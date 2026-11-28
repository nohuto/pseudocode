/*
 * XREFs of ?GetState@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180479970
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180145FE8 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 */

__int64 __fastcall CColumnListCommand<CAddColumnCommand>::GetState(__int64 a1, __int64 a2, __int64 a3, BOOL *a4)
{
  struct IUnknown *v4; // rcx
  __int64 result; // rax
  BOOL v7; // ecx
  enum FOLDERVIEWMODE v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(struct IUnknown **)(a1 - 8);
  v8 = 0;
  result = _GetViewModeAndIconSizeFromSite(v4, &v8, 0LL);
  v7 = (int)result < 0 || v8 != FVM_DETAILS;
  *a4 = v7;
  return result;
}
