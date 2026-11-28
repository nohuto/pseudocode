/*
 * XREFs of ?GetClassIdentity@CBriefcasePropertyStore@@UEAAJPEAPEAG@Z @ 0x1802C8640
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CBriefcasePropertyStore::GetClassIdentity(CBriefcasePropertyStore *this, char **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"BriefcasePropStore", 0x12uLL, v3, a2);
}
