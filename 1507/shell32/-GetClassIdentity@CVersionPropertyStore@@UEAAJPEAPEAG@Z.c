/*
 * XREFs of ?GetClassIdentity@CVersionPropertyStore@@UEAAJPEAPEAG@Z @ 0x180380110
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CVersionPropertyStore::GetClassIdentity(CVersionPropertyStore *this, char **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"VersionPropStore", 0x10uLL, v3, a2);
}
