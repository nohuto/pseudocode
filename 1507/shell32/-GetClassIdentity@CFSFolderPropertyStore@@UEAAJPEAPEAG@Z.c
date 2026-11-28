/*
 * XREFs of ?GetClassIdentity@CFSFolderPropertyStore@@UEAAJPEAPEAG@Z @ 0x180479710
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolderPropertyStore::GetClassIdentity(CFSFolderPropertyStore *this, char **a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"FSFolderPropStore", 0x11uLL, v3, a2);
}
