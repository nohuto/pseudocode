/*
 * XREFs of ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x180306FFC
 * Callers:
 *     ?GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180302080 (-GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1803021A0 (-GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x18030AAE8 (-_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CPlayMusicCommand::_EnsurePlayMusicMode(CPlayMusicCommand *this, struct IShellItemArray *a2)
{
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  void *v5; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    *((_DWORD *)this + 13) = 1;
    LODWORD(pszStr1) = 0;
    if ( _SelectionContainsItems(a2, (unsigned int *)&pszStr1) )
    {
      if ( (_DWORD)pszStr1 == 1 )
      {
        v5 = 0LL;
        if ( (int)IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v5 + 136LL))(
                 v5,
                 &PKEY_ItemType,
                 &pszStr1) >= 0
            && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory")) )
          {
            *((_DWORD *)this + 13) = 3;
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszStr1);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
      }
      else if ( (unsigned int)pszStr1 > 1 )
      {
        *((_DWORD *)this + 13) = 2;
      }
    }
  }
}
