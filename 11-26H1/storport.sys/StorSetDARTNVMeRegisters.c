/*
 * XREFs of StorSetDARTNVMeRegisters
 * Callers:
 *     RaidAdapterStorageInternalSetPropertyIoctl
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RaGetBusData
 *     StorPortGetDeviceBase
 */

__int64 __fastcall StorSetDARTNVMeRegisters(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r13
  unsigned int v5; // r12d
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // r9
  _DWORD *QuadPart; // rsi
  int v10; // ebp
  int v11; // r12d
  unsigned int i; // edx
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r9
  signed __int32 v20[8]; // [rsp+0h] [rbp-C8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-A8h]
  char v22; // [rsp+28h] [rbp-A0h]
  __int64 v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+38h] [rbp-90h]
  int v25[2]; // [rsp+40h] [rbp-88h]
  _BYTE v26[16]; // [rsp+50h] [rbp-78h] BYREF
  int v27; // [rsp+60h] [rbp-68h]
  unsigned int v28; // [rsp+64h] [rbp-64h]

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 24);
  v5 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  *(_QWORD *)v25 = *(_QWORD *)(a1 + 616) + 16LL;
  if ( *(_DWORD *)a1 == 1314275652 )
  {
    v23 = a1 + 180;
    v6 = a1 + 232;
    v24 = a1 + 184;
    v7 = a1 + 228;
  }
  else if ( *(_DWORD *)a1 == 1094997074 )
  {
    v23 = a1 + 388;
    v6 = a1 + 440;
    v24 = a1 + 392;
    v7 = a1 + 436;
  }
  else
  {
    v6 = 56LL;
    v23 = 4LL;
    v24 = 8LL;
    v7 = 52LL;
  }
  memset_0(v26, 0, 0x40uLL);
  QuadPart = 0LL;
  if ( g_InWinPE )
  {
    if ( v5 < 0x14 )
    {
      return (unsigned int)-1073741585;
    }
    v10 = *(_DWORD *)(v3 + 12);
    v11 = *(_DWORD *)(v3 + 16);
    if ( *(_WORD *)(v3 + 8) == 1 && *(_WORD *)(v3 + 10) >= 0xCu )
    {
      RaGetBusData(a1 + 792, 4LL, (__int64)v26, v8, 64);
      if ( *(_DWORD *)v7 )
      {
        for ( i = 0; i < *(_DWORD *)v7; ++i )
        {
          v13 = 2LL * i;
          if ( *(_QWORD *)(*(_QWORD *)v6 + 16LL * i) == (((unsigned __int64)v28 << 32) | v27 & 0xFFFFC000) )
          {
            _mm_lfence();
            v14 = *(_QWORD *)v6;
            v15 = *(_DWORD *)v23;
            v16 = *(unsigned int *)v24;
            v22 = *(_BYTE *)(*(_QWORD *)v6 + 8 * v13 + 12) == 0;
            v17 = *(_DWORD *)(v14 + 8 * v13 + 8);
            v18 = *(_QWORD *)(v14 + 8 * v13);
            LODWORD(NumberOfBytes) = v17;
            QuadPart = (_DWORD *)StorPortGetDeviceBase(*(__int64 *)v25, v16, v15, v18, NumberOfBytes, v22).QuadPart;
            break;
          }
        }
      }
      if ( !v10 )
      {
        QuadPart[5] = v11;
        goto LABEL_23;
      }
      if ( v10 != 1 )
      {
        return v2;
      }
      if ( (QuadPart[1] & 0x10) != 0 )
      {
        QuadPart[8] = v11;
LABEL_23:
        _InterlockedOr(v20, 0);
        return v2;
      }
    }
    return (unsigned int)-1073741811;
  }
  return (unsigned int)-1073741808;
}
