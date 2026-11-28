/*
 * XREFs of GetSearchFolderName @ 0x180516504
 * Callers:
 *     ?_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800052D4 (-_CreateViewItemsArray@CAssociationLaunchExecuteCommand@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801E03D4 (-_GetAutoListInitOnNonSearchFolderAndView@CAssociationLaunchExecuteCommand@@AEAAJPEBU_ITEMIDLIST.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     ?_IsScopeSearchHome@@YAHPEAUIScope@@@Z @ 0x180516260 (-_IsScopeSearchHome@@YAHPEAUIScope@@@Z.c)
 *     SHDisplayNameFromScopeAndSubQueries @ 0x180516874 (SHDisplayNameFromScopeAndSubQueries.c)
 */

__int64 __fastcall GetSearchFolderName(
        HINSTANCE hInstance,
        __int64 a2,
        struct IScope *a3,
        int a4,
        unsigned __int16 **a5)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  unsigned __int64 v11; // r9
  int v13; // [rsp+20h] [rbp-678h]
  __int64 v14; // [rsp+20h] [rbp-678h]
  LPVOID pv; // [rsp+30h] [rbp-668h] BYREF
  WCHAR Buffer[264]; // [rsp+40h] [rbp-658h] BYREF
  wchar_t v17[520]; // [rsp+250h] [rbp-448h] BYREF

  *a5 = 0LL;
  v7 = SHDisplayNameFromScopeAndSubQueries((int)a3, a4, (int)a3, a4, v13, (LPWSTR *)&pv);
  if ( v7 >= 0 )
  {
    if ( (unsigned int)_IsScopeSearchHome(a3) )
    {
      v10 = (const unsigned __int16 *)pv;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)pv + v11) );
    }
    else
    {
      if ( !LoadStringW(hInstance, 0x28A9u, Buffer, 260) )
      {
        v7 = -2147467259;
LABEL_12:
        CoTaskMemFree_0(pv);
        return (unsigned int)v7;
      }
      StringCchPrintfW(v17, 520LL, (const unsigned __int16 *)Buffer, pv);
      v11 = -1LL;
      do
        ++v11;
      while ( v17[v11] );
      v10 = v17;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v11, v14, a5);
    goto LABEL_12;
  }
  return (unsigned int)v7;
}
