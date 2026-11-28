/*
 * XREFs of NtfsReallocateReservedCompressionBuffers @ 0x14004672C
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x14002F940 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x140030A64 (McTemplateU0q_EtwWriteTransfer.c)
 *     NtfsAcquireReservedBufferThread @ 0x1400313F4 (NtfsAcquireReservedBufferThread.c)
 *     NtfsDeleteReservedBuffer @ 0x140039558 (NtfsDeleteReservedBuffer.c)
 *     NtfsInitializeReservedBuffer @ 0x140039684 (NtfsInitializeReservedBuffer.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140043524 (McTemplateU0dd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsReallocateReservedCompressionBuffers(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  char v4; // r13
  char v5; // r15
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  int v9; // ebx
  unsigned int v10; // r8d
  int i; // edx
  _QWORD *v12; // r14
  unsigned int v14; // [rsp+20h] [rbp-88h]
  __int128 v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v17[3]; // [rsp+58h] [rbp-50h] BYREF
  char v18[32]; // [rsp+70h] [rbp-38h] BYREF

  v3 = *(_DWORD *)(a2 + 356);
  v16 = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000) != 0 )
  {
    v14 = v3;
    McTemplateU0ppd_EtwWriteTransfer(a1, &deviosup_c19285, a1, a2, v14);
  }
  v7 = NtfsInitializeReservedBuffer((__int64)v17, v3);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v6 = 1LL;
    v9 = NtfsInitializeReservedBuffer((__int64)v18, v3 + 4096);
    if ( v9 >= 0 )
    {
      v6 = 2LL;
      ExAcquireResourceExclusiveLite(&stru_140099AC8, 1u);
      v4 = 1;
      while ( !NtfsAcquireReservedBufferThread((__int64)&unk_140099AB8) )
        KeDelayExecutionThread(0, 0, &NtfsShortDelay);
      v5 = 1;
      if ( v3 > dword_140099B88 )
      {
        for ( i = 0; i < 2; ++i )
        {
          v8 = 3LL * i;
          v15 = *(_OWORD *)&NtfsData[6 * i + 406];
          _InterlockedExchange((volatile __int32 *)&v16, NtfsData[6 * i + 410]);
          *(_QWORD *)&NtfsData[2 * v8 + 406] = v17[3 * i];
          *(_QWORD *)&NtfsData[2 * v8 + 408] = v17[3 * i + 1];
          _InterlockedExchange(&NtfsData[6 * i + 410], v17[3 * i + 2]);
          v17[v8] = v15;
          v17[v8 + 1] = *((_QWORD *)&v15 + 1);
          _InterlockedExchange((volatile __int32 *)&v17[3 * i + 2], v16);
        }
      }
      else if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
             && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000) != 0 )
      {
        McTemplateU0dd_EtwWriteTransfer(v8, &deviosup_c19353, v3, dword_140099B88);
      }
    }
    else if ( NtfsStatusDebugFlags
           && (unsigned int)v9 < 0xFFFFFFED
           && v9 != -1073741802
           && (unsigned int)(v9 + 2147483643) > 1
           && v9 != -1073741807
           && v9 != -1073741608 )
    {
      v10 = 805750;
      goto LABEL_13;
    }
  }
  else
  {
    LOBYTE(v8) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741802
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != -1073741807
      && v7 != -1073741608 )
    {
      v10 = 805739;
LABEL_13:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
  }
  if ( v5 )
    _InterlockedExchange64(&qword_140099AC0, 0LL);
  if ( v4 )
    ExReleaseResourceLite(&stru_140099AC8);
  if ( (int)v6 > 0 )
  {
    v12 = v17;
    do
    {
      NtfsDeleteReservedBuffer((__int64)v12);
      v12 += 3;
      --v6;
    }
    while ( v6 );
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(v8, &deviosup_c19394, v9);
  }
  return (unsigned int)v9;
}
