/*
 * XREFs of ?CreateBehavior@PickerBehaviorFactory@@UEAAJPEBGPEAPEAUIDuiBehavior@@@Z @ 0x180414100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     wcscmp_0 @ 0x18014A28E (wcscmp_0.c)
 *     ??$Make@VActionButtonPropertyChangedETWFirer@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VActionButtonPropertyChangedETWFirer@@@12@XZ @ 0x18040F698 (--$Make@VActionButtonPropertyChangedETWFirer@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VActionButto.c)
 *     ??$Make@VDesiredSizeWithLimiter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VDesiredSizeWithLimiter@@@12@XZ @ 0x18040F7B8 (--$Make@VDesiredSizeWithLimiter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VDesiredSizeWithLimiter@@.c)
 *     ??$Make@VRestrictAutoCompleteBounds@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRestrictAutoCompleteBounds@@@12@XZ @ 0x18040F814 (--$Make@VRestrictAutoCompleteBounds@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VRestrictAutoComplete.c)
 */

__int64 __fastcall PickerBehaviorFactory::CreateBehavior(
        PickerBehaviorFactory *this,
        const unsigned __int16 *a2,
        struct IDuiBehavior **a3)
{
  unsigned int v5; // esi
  WrlIDuiBehaviorImpl *v6; // rbx
  WrlIDuiBehaviorImpl *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = -2147023728;
  if ( !wcscmp_0(a2, L"ActionButtonPropertyChangedETWFirer") )
  {
    Microsoft::WRL::Details::Make<ActionButtonPropertyChangedETWFirer>(&v8);
    v6 = v8;
    if ( v8 )
      goto LABEL_12;
    return (unsigned int)-2147024882;
  }
  if ( !wcscmp_0(a2, L"DesiredSizeWithLimiter") )
  {
    Microsoft::WRL::Details::Make<DesiredSizeWithLimiter>(&v8);
    if ( v8 )
      v5 = (**(__int64 (__fastcall ***)(WrlIDuiBehaviorImpl *, GUID *, struct IDuiBehavior **))v8)(
             v8,
             &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
             a3);
    else
      v5 = -2147024882;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  else if ( !wcscmp_0(a2, L"RestrictAutoCompleteBounds") )
  {
    Microsoft::WRL::Details::Make<RestrictAutoCompleteBounds>(&v8);
    v6 = v8;
    if ( v8 )
    {
LABEL_12:
      v5 = (**(__int64 (__fastcall ***)(WrlIDuiBehaviorImpl *, GUID *, struct IDuiBehavior **))v8)(
             v8,
             &GUID_70650a6d_8987_4d93_9b1d_aceb9d92f485,
             a3);
      (*(void (__fastcall **)(WrlIDuiBehaviorImpl *))(*(_QWORD *)v6 + 16LL))(v6);
      return v5;
    }
    return (unsigned int)-2147024882;
  }
  return v5;
}
