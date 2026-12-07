/*
 * XREFs of EtwpLogFileNameRundown
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     EtwpCheckGuidAccess
 *     WmiTraceRundownNotify
 */

__int64 __fastcall EtwpLogFileNameRundown(__int64 *a1, int a2)
{
  int v4; // r8d

  v4 = EtwpCheckGuidAccess(&FileProvGuid.Data1, 0x80u, 0LL);
  if ( v4 >= 0 )
  {
    v4 = WmiTraceRundownNotify(*a1, a2);
    if ( v4 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v4;
}
