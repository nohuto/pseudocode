/*
 * XREFs of ?GetCustomProperty@CObservableItem@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180378A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@PEBGPEAUIInspectable@@AEAIPEAVCObservableItem@@@Details@WRL@Microsoft@@YAJPEAPEAUICustomProperty@Data@Xaml@UI@Windows@@$$QEAPEBG$$QEAPEAUIInspectable@@AEAI$$QEAPEAVCObservableItem@@@Z @ 0x1802A7120 (--$MakeAndInitialize@VCObservableProperty@@UICustomProperty@Data@Xaml@UI@Windows@@P_ea_1802A7120.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyNamespace@@YA?AW4PropertyNamespace@@PEAUHSTRING__@@@Z @ 0x18037926C (-GetPropertyNamespace@@YA-AW4PropertyNamespace@@PEAUHSTRING__@@@Z.c)
 *     ?_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x18037CE64 (-_CacheProperty@CObservableItem@@AEAAXPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z.c)
 *     ?_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x18037E440 (-_GetPropertyFromCache@CObservableItem@@AEAAJPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::GetCustomProperty(
        CObservableItem *this,
        HSTRING a2,
        struct Windows::UI::Xaml::Data::ICustomProperty **a3)
{
  CObservableItem *v6; // rbp
  int v7; // eax
  const struct _GUID *v8; // r8
  int PropertyFromCache; // ebx
  __int64 (__fastcall *v10)(char *, HSTRING, struct IInspectable **); // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  CObservableItem *v14; // [rsp+30h] [rbp-58h] BYREF
  struct IInspectable *v15; // [rsp+38h] [rbp-50h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-48h] BYREF
  struct IInspectable *v17; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = (CObservableItem *)((char *)this - 32);
  v7 = GetPropertyNamespace(a2) - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(v6, a2, v8, (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v11 = *((_QWORD *)this + 20);
        if ( v11 )
        {
          PropertyFromCache = (*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v11 + 48LL))(
                                v11,
                                a2,
                                a3);
          if ( PropertyFromCache < 0 )
            return (unsigned int)PropertyFromCache;
        }
        else
        {
          PropertyFromCache = 0;
        }
        if ( *a3 )
          CObservableItem::_CacheProperty(v6, *a3);
      }
    }
    else
    {
      PropertyFromCache = CObservableItem::_GetPropertyFromCache(v6, a2, v8, (void **)a3);
      if ( PropertyFromCache < 0 )
      {
        v17 = 0LL;
        v10 = *(__int64 (__fastcall **)(char *, HSTRING, struct IInspectable **))(*((_QWORD *)this + 2) + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        PropertyFromCache = v10((char *)this + 16, a2, &v17);
        if ( PropertyFromCache >= 0 )
        {
          v14 = v6;
          v15 = v17;
          StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
          PropertyFromCache = Microsoft::WRL::Details::MakeAndInitialize<CObservableProperty,Windows::UI::Xaml::Data::ICustomProperty,unsigned short const *,IInspectable *,unsigned int &,CObservableItem *>(
                                a3,
                                &StringRawBuffer,
                                &v15,
                                (unsigned int *)this + 45,
                                &v14);
          if ( PropertyFromCache >= 0 )
            CObservableItem::_CacheProperty(v6, *a3);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      }
    }
  }
  else
  {
    v12 = *((_QWORD *)this + 19);
    if ( v12 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, HSTRING, struct Windows::UI::Xaml::Data::ICustomProperty **))(*(_QWORD *)v12 + 48LL))(
                             v12,
                             a2,
                             a3);
    else
      return 0;
  }
  return (unsigned int)PropertyFromCache;
}
