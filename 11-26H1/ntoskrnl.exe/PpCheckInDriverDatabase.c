/*
 * XREFs of PpCheckInDriverDatabase
 * Callers:
 *     PnpPrepareDriverLoading
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopBuildFullDriverPath
 *     KeLeaveCriticalRegion
 *     McTemplateK0j_EtwWriteTransfer
 *     PiLookupInDDB
 *     PiLookupInDDBCache
 *     PnpLogEvent
 *     RtlInitUnicodeString
 */

__int64 __fastcall PpCheckInDriverDatabase(
        UNICODE_STRING *a1,
        void *a2,
        void *a3,
        unsigned int a4,
        int a5,
        __int128 *a6)
{
  int v8; // ebx
  __int64 v9; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v11; // r8
  int v12; // eax
  PVOID P[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)P = 0LL;
  if ( InitIsWinPEMode || !BYTE1(NlsMbCodePageTag) )
  {
    return 0LL;
  }
  v8 = IopBuildFullDriverPath(a1, a2, (UNICODE_STRING *)P);
  if ( v8 < 0 )
  {
    if ( (PiLoggedErrorEventsMask & 8) == 0 )
    {
      PiLoggedErrorEventsMask |= 8u;
      *(_OWORD *)P = 0LL;
      RtlInitUnicodeString((PUNICODE_STRING)P, L"BUILD DRIVER PATH FAILED");
      PnpLogEvent((const void **)P, 0LL, -1073740947, 0LL, 0);
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(&PiDDBLock, 1u);
    v8 = PiLookupInDDBCache((__int64)P, a3, v11, a6);
    if ( v8 == -1073741823 )
    {
      v8 = PiLookupInDDB((__int64)P, a3, a4, a6);
    }
    if ( v8 == -1073740948 )
    {
      if ( !a5 )
      {
        v8 = -1073740949;
      }
    }
    else
    {
      v12 = v8;
      if ( v8 != -1073740949 || (v8 = -1073740948, !a5) )
      {
        v8 = v12;
      }
    }
    ExReleaseResourceLite(&PiDDBLock);
    KeLeaveCriticalRegion();
    ExFreePoolWithTag(P[1], 0);
  }
  if ( (unsigned int)(v8 + 1073740949) <= 1 )
  {
    if ( (byte_140EF466A & 4) != 0 )
    {
      McTemplateK0j_EtwWriteTransfer(
        MS_KernelPnP_Provider_Context,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_Driver_Blocked,
        v9,
        (__int64)a6);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v8;
}
