/*
 * XREFs of SmmIommuCreateDomain
 * Callers:
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SmmIommuCreateDomain(char a1, __int64 a2)
{
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, __int64))SmmGlobal.V1.CreateDomain)(
           a1 != 0 ? 3 : 0,
           0LL,
           0LL,
           0LL,
           a2);
}
