/*
 * XREFs of EtwpPsProvProcessEnumCallback
 * Callers:
 *     EtwpPsProvCaptureState
 * Callees:
 *     __security_check_cookie
 *     EtwpIsProcessZombie
 *     EtwpPsProvTraceProcess
 *     EtwpQueryProcessOtherInfo
 *     EtwpQueryTokenPackageInfo
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     PsSetProcessTelemetryAppState
 */

__int64 __fastcall EtwpPsProvProcessEnumCallback(_KPROCESS *BugCheckParameter1, _BYTE *a2)
{
  struct _KPROCESS *v4; // rcx
  char v6; // si
  bool v7; // zf
  void *v8; // r14
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v11[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int PackageSize[168]; // [rsp+70h] [rbp-90h] BYREF

  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  memset_0(PackageSize, 0, sizeof(PackageSize));
  if ( !EtwpIsProcessZombie((__int64)BugCheckParameter1) )
  {
    if ( a2[9] )
    {
      if ( (*a2 & 1) != 0
        && BugCheckParameter1 != PsIdleProcess
        && (BugCheckParameter1[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) == 0 )
      {
        PsSetProcessTelemetryAppState(v4, 5);
      }
    }
    else
    {
      v6 = 0;
      v7 = BugCheckParameter1 == PsIdleProcess;
      a2[8] = 0;
      if ( !v7
        && KeGetCurrentThread()->ApcState.Process != BugCheckParameter1
        && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)&BugCheckParameter1[1].ProfileListHead.Blink) )
      {
        KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v11);
        v6 = 1;
        a2[8] = 1;
      }
      if ( (*a2 & 0x10) != 0 )
      {
        v9 = 0;
        v8 = (void *)PsReferencePrimaryTokenWithTag((__int64)BugCheckParameter1, 0x746C6644u);
        EtwpQueryTokenPackageInfo(v8, (WCHAR *)PackageSize, &v9);
        if ( a2[8] )
        {
          EtwpQueryProcessOtherInfo((__int64)BugCheckParameter1, (__int64)&v10);
        }
        else
        {
          v10 = 0LL;
        }
        ObFastDereferenceObject((signed __int64 *)&BugCheckParameter1[1].ActiveProcessors, (ULONG_PTR)v8, 0x746C6644u);
        EtwpPsProvTraceProcess((__int64)BugCheckParameter1, v9, PackageSize, (int *)&v10, 771);
      }
      if ( v6 )
      {
        KiUnstackDetachProcess((__int64)v11, 0);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&BugCheckParameter1[1].ProfileListHead.Blink);
      }
    }
  }
  return 0LL;
}
