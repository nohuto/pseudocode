/*
 * XREFs of ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z
 * Callers:
 *     ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Length@CComBSTR@ATL@@QEBAIXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COpenSearchContextMenu::_ValidateUrls(
        COpenSearchContextMenu *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  BOOL v6; // eax
  int v8; // [rsp+20h] [rbp-40h] BYREF
  int v9; // [rsp+24h] [rbp-3Ch] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  IUri *v11; // [rsp+30h] [rbp-30h] BYREF
  IUri *ppURI; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR psz1; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+48h] [rbp-18h] BYREF

  v5 = -2147467259;
  ppURI = 0LL;
  if ( CreateUri(a2, 4u, 0LL, &ppURI) >= 0 )
  {
    v11 = 0LL;
    if ( CreateUri(a3, 4u, 0LL, &v11) >= 0 )
    {
      v8 = 0;
      if ( ((int (__fastcall *)(IUri *, IUri *, int *))ppURI->lpVtbl->IsEqual)(ppURI, v11, &v8) >= 0 && !v8 )
      {
        v9 = 0;
        v10 = 0;
        if ( ((int (__fastcall *)(IUri *, int *))ppURI->lpVtbl->GetScheme)(ppURI, &v9) >= 0
          && ((int (__fastcall *)(IUri *, int *))v11->lpVtbl->GetScheme)(v11, &v10) >= 0
          && v9 == v10 )
        {
          v6 = v9 == 2 || v9 == 11;
          *((_DWORD *)this + 20) = v6;
          psz1 = 0LL;
          if ( ((int (__fastcall *)(IUri *, PCWSTR *))ppURI->lpVtbl->GetHost)(ppURI, &psz1) >= 0
            && ATL::CComBSTR::Length((OLECHAR **)&psz1) )
          {
            psz2 = 0LL;
            if ( ((int (__fastcall *)(IUri *, PCWSTR *))v11->lpVtbl->GetHost)(v11, &psz2) >= 0 )
            {
              v5 = UrlCompareW(psz1, psz2, 0) != 0 ? 0x80004005 : 0;
            }
            SysFreeString((BSTR)psz2);
          }
          SysFreeString((BSTR)psz1);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppURI);
  return v5;
}
