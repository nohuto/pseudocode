/*
 * XREFs of ?GetIcon@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18057F170
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerCommandBase::GetIcon(CExplorerCommandBase *this, struct IShellItemArray *a2, char **a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-238h]
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    LODWORD(v6) = *((_DWORD *)this + 12);
    result = StringCchPrintfW(v7, 260LL, L"%s,-%u");
  }
  else
  {
    result = 2147500033LL;
  }
  if ( (int)result >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v7[v5] );
    return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v7, v5, v6, a3);
  }
  return result;
}
