/*
 * XREFs of NtfsProcessTreeForRename @ 0x14018806C
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsCheckScbForLinkRemoval @ 0x140188124 (NtfsCheckScbForLinkRemoval.c)
 */

__int64 __fastcall NtfsProcessTreeForRename(_DWORD *Context, _IRP *Irp, __int64 a3, __int64 a4, CLFS_LSN *a5)
{
  unsigned __int32 v8; // ebx
  unsigned __int64 v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0;
  v8 = NtfsCheckScbForLinkRemoval((int)Context, a3, 0, (int)&v13, (__int64)&v14, a5);
  if ( v8 != 259 )
    return v8;
  v10 = *((_QWORD *)Irp + 7);
  if ( v10 && v14 >= v10 )
  {
    if ( (!Context || (Context[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(a3 + 184), &fileinfo_c21096, KeGetCurrentThread());
    }
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      v11 = 1004151;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
    }
  }
  else
  {
    v12 = v13;
    *((_QWORD *)Irp + 7) = v14;
    v8 = FsRtlCheckOplock((POPLOCK)(v12 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    if ( !v8 )
      NtfsRaiseStatusInternal((__int64)Context, 3221225688LL, 0LL, 0LL, 1004176LL);
    if ( NtfsStatusDebugFlags
      && (((v8 - 294) & 0xFFFFFFFA) != 0 || v8 == 295)
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      v11 = 1004180;
      goto LABEL_23;
    }
  }
  return v8;
}
