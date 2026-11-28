/*
 * XREFs of NtfsReallocateReservedUsaBuffer @ 0x140046A40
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

__int64 __fastcall NtfsReallocateReservedUsaBuffer(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // r14d
  char v5; // r12
  char v6; // r13
  signed int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // r9d
  char v11; // r14
  unsigned __int32 v13; // [rsp+20h] [rbp-68h]
  char v14; // [rsp+31h] [rbp-57h]
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+48h] [rbp-40h]
  __int128 v17; // [rsp+50h] [rbp-38h] BYREF
  __int32 v18[4]; // [rsp+60h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a2 + 356);
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  *(_QWORD *)v18 = 0LL;
  v5 = 0;
  v14 = 0;
  v6 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000) != 0 )
  {
    v13 = v4;
    McTemplateU0ppd_EtwWriteTransfer(a1, &deviosup_c19441, a1, a2, v13);
  }
  v7 = NtfsInitializeReservedBuffer((__int64)&v15, v4);
  v9 = v7;
  if ( v7 >= 0 )
  {
    v5 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 5512) + 16LL), 1u);
    v14 = 1;
    while ( !NtfsAcquireReservedBufferThread(*(_QWORD *)(a2 + 5512)) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    v6 = 1;
    v8 = *(_QWORD *)(a2 + 5512);
    v10 = *(_DWORD *)(v8 + 144);
    if ( v4 > v10 )
    {
      v17 = *(_OWORD *)(v8 + 128);
      _InterlockedExchange(v18, *(_DWORD *)(v8 + 144));
      *(_OWORD *)(*(_QWORD *)(a2 + 5512) + 128LL) = v15;
      v8 = *(_QWORD *)(a2 + 5512);
      _InterlockedExchange((volatile __int32 *)(v8 + 144), v16);
      v11 = 1;
      v5 = 0;
      goto LABEL_23;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000) != 0 )
    {
      McTemplateU0dd_EtwWriteTransfer(v8, &deviosup_c19499, v4, v10);
    }
  }
  else
  {
    LOBYTE(v8) = NtfsStatusDebugFlags;
    if ( NtfsStatusDebugFlags )
    {
      if ( (unsigned int)v7 < 0xFFFFFFED && v7 != -1073741802 )
      {
        v8 = (unsigned int)(v7 + 2147483643);
        if ( (unsigned int)v8 > 1 && v7 != -1073741807 && v7 != -1073741608 )
          NtfsStatusTraceAndDebugInternal(0LL, v7, 0xC4C0Au);
      }
    }
  }
  v11 = 0;
LABEL_23:
  if ( v6 )
  {
    v8 = *(_QWORD *)(a2 + 5512);
    _InterlockedExchange64((volatile __int64 *)(v8 + 8), 0LL);
  }
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 5512) + 16LL));
  if ( v5 )
    NtfsDeleteReservedBuffer((__int64)&v15);
  if ( v11 )
    NtfsDeleteReservedBuffer((__int64)&v17);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x800000) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(v8, &deviosup_c19538, v9);
  }
  return v9;
}
