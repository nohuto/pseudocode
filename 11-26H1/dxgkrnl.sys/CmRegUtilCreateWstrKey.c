/*
 * XREFs of CmRegUtilCreateWstrKey
 * Callers:
 *     PiRegStateOpenClassKey
 *     PpRegStateUpdateStackCreationSettings
 * Callees:
 *     CmRegUtilCreateUcKey
 *     WdmlibRtlInitUnicodeStringEx
 */

NTSTATUS __fastcall CmRegUtilCreateWstrKey(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        ULONG *a6,
        _QWORD *a7)
{
  NTSTATUS result; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // r10
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  result = WdmlibRtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    return CmRegUtilCreateUcKey(v10, &DestinationString, v8, v9, a5, a6, a7);
  }
  return result;
}
