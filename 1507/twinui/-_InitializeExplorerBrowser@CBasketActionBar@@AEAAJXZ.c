/*
 * XREFs of ?_InitializeExplorerBrowser@CBasketActionBar@@AEAAJXZ @ 0x180436624
 * Callers:
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040F944 (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ConnectToDefViewEventsSink@CBasketActionBar@@AEAAJ_N@Z @ 0x180434744 (-_ConnectToDefViewEventsSink@CBasketActionBar@@AEAAJ_N@Z.c)
 */

int __fastcall CBasketActionBar::_InitializeExplorerBrowser(CBasketActionBar *this)
{
  IUnknown *v2; // rcx
  int result; // eax
  __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // rsi

  v2 = (IUnknown *)*((_QWORD *)this + 101);
  if ( !v2 )
    return -2147467259;
  result = IUnknown_SetSite(v2, (IUnknown *)this + 67);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 101) + 120LL))(
               *((_QWORD *)this + 101),
               0LL,
               512LL);
    if ( result >= 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(**((_QWORD **)this + 101) + 56LL))(
                 *((_QWORD *)this + 101),
                 &pszStr1);
      if ( result >= 0 )
      {
        v4 = *((_QWORD *)this + 101);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 103);
        result = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v4 + 136LL))(
                   v4,
                   &GUID_88e39e80_3578_11cf_ae69_08002b2e1262,
                   (char *)this + 824);
        if ( result >= 0 )
        {
          result = CBasketActionBar::_ConnectToDefViewEventsSink(this, 1);
          if ( result >= 0 )
          {
            v5 = *((_QWORD *)this + 101);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 102);
            result = (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v5 + 136LL))(
                       v5,
                       &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                       (char *)this + 816);
            if ( result >= 0 )
            {
              v6 = *((_QWORD *)this + 102);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 104);
              return (*(__int64 (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v6 + 40LL))(
                       v6,
                       &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
                       (char *)this + 832);
            }
          }
        }
      }
    }
  }
  return result;
}
