/*
 * XREFs of ?GetIcon@CExplorerCommandBase@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CExplorerCommandBase::GetIcon(
        CExplorerCommandBase *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 5) )
  {
    return 2147500033LL;
  }
  result = StringCchPrintfW(v7, 0x104uLL, L"%s,-%u");
  if ( (int)result >= 0 )
  {
    return _AllocString<CTCoAllocPolicy>(v6, v5, v7, a3);
  }
  return result;
}
