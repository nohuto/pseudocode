/*
 * XREFs of ?GetAppUserModelId@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1802D4910
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayHandler::GetAppUserModelId(CAutoplayHandler *this, char **a2)
{
  const WCHAR *v2; // r8
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]

  v2 = (const WCHAR *)*((_QWORD *)this + 16);
  v3 = -1LL;
  do
    ++v3;
  while ( v2[v3] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, v3, v5, a2);
}
