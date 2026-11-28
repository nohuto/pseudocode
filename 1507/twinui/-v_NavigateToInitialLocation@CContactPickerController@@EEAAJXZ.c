/*
 * XREFs of ?v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ @ 0x18043F310
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180025A90 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z @ 0x18041CF60 (-_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavigateToBarricadePage@CPickerController@@IEAAJXZ @ 0x18041D4F0 (-_NavigateToBarricadePage@CPickerController@@IEAAJXZ.c)
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18053E634 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CContactPickerController::v_NavigateToInitialLocation(CContactPickerController *this)
{
  __int64 *v2; // rdi
  IUnknown **v3; // rbx
  int Instance; // ebx
  unsigned int v5; // r14d
  struct IObjectArray *v6; // rdi
  unsigned int v8; // [rsp+20h] [rbp-50h] BYREF
  struct IObjectArray *v9; // [rsp+28h] [rbp-48h] BYREF
  struct IAppListItem *v10; // [rsp+30h] [rbp-40h] BYREF
  struct IExtensionList *v11[2]; // [rsp+38h] [rbp-38h] BYREF
  struct SORTCOLUMN v12; // [rsp+48h] [rbp-28h] BYREF

  v11[1] = (struct IExtensionList *)-2LL;
  *((_BYTE *)this + 388) = 1;
  v2 = (__int64 *)((char *)this + 264);
  if ( !*((_QWORD *)this + 33)
    || (v3 = (IUnknown **)((char *)this + 648),
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 81, (__int64 *)this + 33),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2),
        Instance = CPickerController::_NavigateTo(this, *v3),
        Instance < 0) )
  {
    v11[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    Instance = CExtensionList::CreateInstance(
                 L"Windows.ContactPicker",
                 0LL,
                 &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
                 (void **)v11);
    if ( Instance >= 0 )
    {
      v12.propkey = PKEY_ItemNameDisplay;
      v12.direction = 1;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v9);
      Instance = MapExtensionsToAppItemsSorted(v11[0], &v12, 1u, &v9);
      if ( Instance >= 0 )
      {
        v8 = 0;
        if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v9->lpVtbl->GetCount)(v9, &v8) >= 0 && v8 )
        {
          v10 = 0LL;
          Instance = -2147467259;
          v5 = 0;
          do
          {
            if ( v5 >= v8 )
              break;
            v6 = v9;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
            Instance = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, struct IAppListItem **))v6->lpVtbl->GetAt)(
                         v6,
                         v5,
                         &GUID_b705ff87_550f_46e9_9b40_df628c8fb926,
                         &v10);
            if ( Instance >= 0 )
              Instance = CPickerController::_NavigateTo(this, v10);
            ++v5;
          }
          while ( Instance < 0 );
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        }
        else
        {
          Instance = -2147467259;
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v11);
    if ( Instance < 0 )
      Instance = CPickerController::_NavigateToBarricadePage(this);
  }
  *((_BYTE *)this + 388) = 0;
  return (unsigned int)Instance;
}
