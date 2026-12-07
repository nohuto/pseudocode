/*
 * XREFs of PoEnergyContextStart
 * Callers:
 *     PopEtInit
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PopEtGetProcessAppId
 */

__int64 __fastcall PoEnergyContextStart(__int64 BugCheckParameter1)
{
  char v2; // si
  __int64 v3; // r14
  int ProcessAppId; // ebx
  _OWORD v6[3]; // [rsp+20h] [rbp-68h] BYREF

  memset(v6, 0, sizeof(v6));
  if ( !PopEtGlobals )
  {
    return 0;
  }
  v2 = 0;
  v3 = *(_QWORD *)(BugCheckParameter1 + 1640);
  if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)BugCheckParameter1 )
  {
    if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488)) )
    {
      return (unsigned int)-1073741558;
    }
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v6);
    v2 = 1;
  }
  ProcessAppId = PopEtGetProcessAppId(BugCheckParameter1, (_QWORD *)(v3 + 456));
  if ( ProcessAppId < 0 )
  {
    *(_QWORD *)(v3 + 456) = PopEtGlobals + 880;
  }
  else
  {
    ProcessAppId = 0;
  }
  if ( v2 )
  {
    KiUnstackDetachProcess((__int64)v6, 0);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
  }
  return (unsigned int)ProcessAppId;
}
