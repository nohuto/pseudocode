/*
 * XREFs of KeQueryCpuSetInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     KiGetCpuSetData
 *     RtlBeginReadTickLock
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlTryEndReadTickLock
 */

__int64 __fastcall KeQueryCpuSetInformation(char *Destination, __int64 a2, __int64 a3, __int64 a4)
{
  char PreviousMode; // r12
  _QWORD *v7; // rbx
  unsigned int v8; // ecx
  _DWORD *v9; // r8
  unsigned int v10; // edx
  __int64 v12; // rsi
  unsigned int v13; // r14d
  unsigned __int64 v14; // r15
  unsigned __int64 v15; // r8
  __int64 CpuSetData; // r11
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r8
  char v20; // dl
  char *v21; // rcx
  unsigned int v22; // [rsp+20h] [rbp-78h]
  ULONGLONG TickLock; // [rsp+30h] [rbp-68h]
  _QWORD Source[12]; // [rsp+38h] [rbp-60h] BYREF

  memset(Source, 0, 32);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a4 )
  {
    v7 = (_QWORD *)(a4 + 1736);
    if ( (*(_DWORD *)(a4 + 1532) & 0x80u) != 0 )
    {
      v7 = (_QWORD *)*v7;
    }
  }
  else
  {
    v7 = 0LL;
  }
  do
  {
    TickLock = RtlBeginReadTickLock(&KiCpuSetSequence);
    v22 = KiTotalCpuSetCount;
    v8 = 32 * KiTotalCpuSetCount;
    *v9 = 32 * KiTotalCpuSetCount;
    if ( v10 < v8 )
    {
      return 3221225507LL;
    }
    if ( PreviousMode )
    {
      RtlSetUserMemory(Destination, 0, v8);
    }
    else
    {
      RtlSetVolatileMemory(Destination, 0, v8);
    }
    v12 = 0LL;
    v13 = 0;
    v14 = KiGroupBlock[0];
    do
    {
      if ( v14 )
      {
        _BitScanForward64(&v15, v14);
        _bittestandreset64((__int64 *)&v14, (unsigned int)v15);
        CpuSetData = KiGetCpuSetData(v12, v15);
        memset((char *)&Source[1] + 6, 0, 18);
        Source[0] = 32LL;
        LODWORD(Source[1]) = v17 | ((_DWORD)v12 << 16) | 0x100;
        WORD2(Source[1]) = v12;
        *(_DWORD *)((char *)&Source[1] + 6) = *(_DWORD *)(CpuSetData + 1);
        BYTE2(Source[2]) = *(_BYTE *)(CpuSetData + 5);
        BYTE4(Source[2]) = *(_BYTE *)(CpuSetData + 6);
        v18 = 1LL << v17;
        v19 = KiNonParkedCpuSets[v12] & (1LL << v17);
        BYTE3(Source[2]) = v19 == 0;
        v20 = v19 == 0;
        if ( (v18 & KiSystemAllowedCpuSets[2 * (unsigned int)v12]) != 0 )
        {
          if ( a4 && (*(_DWORD *)(a4 + 496) & 0x8000000) != 0 )
          {
            v20 = 11 - (v19 != 0);
          }
        }
        else
        {
          if ( v7 && (v18 & v7[v12]) != 0 )
          {
            v20 = 5 - (v19 != 0);
          }
          v20 |= 0xAu;
        }
        BYTE3(Source[2]) = v20;
        Source[3] = *(_QWORD *)(CpuSetData + 8);
        v21 = &Destination[32 * v13];
        if ( PreviousMode )
        {
          RtlCopyToUser(v21, Source, 0x20uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v21, Source, 0x20uLL);
        }
        ++v13;
      }
      else
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (unsigned int)v12 >= (unsigned __int16)KiActiveGroups )
        {
          break;
        }
        v14 = KiGroupBlock[4 * (unsigned int)v12];
      }
    }
    while ( v13 < v22 );
  }
  while ( !RtlTryEndReadTickLock(&KiCpuSetSequence, TickLock) );
  return 0LL;
}
