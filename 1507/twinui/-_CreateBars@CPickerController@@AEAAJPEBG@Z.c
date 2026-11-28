/*
 * XREFs of ?_CreateBars@CPickerController@@AEAAJPEBG@Z @ 0x180419810
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@W4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIBasketActionBar@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAW4BASKET_ITEM_TYPE@@AEBW4PICKER_SELECTION_MODE_FLAGS@@AEAPEBG@Z @ 0x18040FB5C (--$MakeAndInitialize@VCBasketActionBar@@UIBasketActionBar@@AEAPEAUHWND__@@AEAV-$CSa_ea_18040FB5C.c)
 *     ??$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@@Z @ 0x18040FBD0 (--$MakeAndInitialize@VCFileUpdateActionBar@@UIActionBar@@AEAPEAUHWND__@@AEAV-$CSafeElementListen.c)
 *     ??$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@PEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISaveActionBar@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEAV?$CSafeElementListenerPtr@VUIPicker@@@@AEBW4PICKER_TYPE@@$$QEAPEAU?$IVectorView@PEAUIPickerFileType@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@AEA_NAEAPEBG@Z @ 0x180410014 (--$MakeAndInitialize@VCSaveActionBar@@UISaveActionBar@@AEAPEAUHWND__@@AEAV-$CSafeEl_ea_180410014.c)
 *     ?Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@PEAPEAUINavigationBar@@@Z @ 0x18044117C (-Create@CNavigationBar@@SAJPEAVElement@DirectUI@@W4PICKER_TYPE@@W4PICKER_SELECTION_MODE_FLAGS@@P.c)
 */

__int64 __fastcall CPickerController::_CreateBars(CPickerController *this, unsigned __int16 *a2)
{
  char *v2; // rbx
  int v4; // edx
  _DWORD *v5; // r9
  char *v6; // rsi
  int updated; // eax
  int v8; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  v2 = (char *)this + 736;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 92);
  v4 = CNavigationBar::Create(
         *((_QWORD *)this + 70),
         **((unsigned int **)this + 47),
         *(unsigned int *)(*((_QWORD *)this + 47) + 12LL),
         v2);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = (_DWORD *)*((_QWORD *)this + 47);
  switch ( *v5 )
  {
    case 0:
      goto LABEL_8;
    case 1:
      v6 = (char *)this + 408;
      v10 = *((_QWORD *)this + 87);
      updated = Microsoft::WRL::Details::MakeAndInitialize<CSaveActionBar,ISaveActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &,enum PICKER_TYPE const &,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::IPickerFileType *> *,bool &,unsigned short const * &>(
                  (__int64 *)this + 51,
                  (HWND *)this + 86,
                  (__int64)this + 552,
                  (__int64)v5,
                  &v10,
                  (char *)this + 386,
                  &v11);
      goto LABEL_12;
    case 2:
LABEL_8:
      v8 = 1;
      if ( v5[1] != 1 )
      {
        v8 = 0;
        if ( *v5 == 2 )
          v8 = 2;
      }
      LODWORD(v10) = v8;
      v6 = (char *)this + 248;
      updated = Microsoft::WRL::Details::MakeAndInitialize<CBasketActionBar,IBasketActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &,enum PICKER_TYPE const &,enum BASKET_ITEM_TYPE,enum PICKER_SELECTION_MODE_FLAGS const &,unsigned short const * &>(
                  (__int64 *)this + 31,
                  (HWND *)this + 86,
                  (__int64)this + 552,
                  v5,
                  (int *)&v10,
                  v5 + 3,
                  (const unsigned __int16 **)&v11);
      goto LABEL_12;
    case 3:
      v6 = (char *)this + 744;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 93);
      updated = Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateActionBar,IActionBar,HWND__ * &,CSafeElementListenerPtr<UIPicker> &>(
                  (_QWORD *)this + 93,
                  (HWND *)this + 86,
                  (__int64)this + 552);
LABEL_12:
      v4 = updated;
      if ( updated < 0 )
        return (unsigned int)v4;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 94);
      v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, char *))v6)(
             *(_QWORD *)v6,
             &GUID_61ee0f93_bceb_4d84_bd86_b8afec08b2f4,
             (char *)this + 752);
      break;
  }
  if ( v4 >= 0 )
  {
    if ( **((_DWORD **)this + 47) != 3 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 97);
      v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 94))(
             *((_QWORD *)this + 94),
             &GUID_4c03f593_6936_48ca_8382_3ccde5736751,
             (char *)this + 776);
    }
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 96);
      return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 94))(
                             *((_QWORD *)this + 94),
                             &GUID_448d6771_0559_4734_87ba_1994a37dab0c,
                             (char *)this + 768);
    }
  }
  return (unsigned int)v4;
}
