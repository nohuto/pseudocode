/*
 * XREFs of ?SetEditContextFromFocus@CImeEventHelper@@UEAAJPEAUIImeEventHelperClient@@@Z @ 0x180567D10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCiceroObjectsCreated@CImeEventHelper@@AEAAJXZ @ 0x1805686C0 (-_EnsureCiceroObjectsCreated@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::SetEditContextFromFocus(CImeEventHelper *this, struct IImeEventHelperClient *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( a2 )
  {
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 18, (__int64)a2);
    v4 = CImeEventHelper::_EnsureCiceroObjectsCreated(this);
    if ( v4 >= 0 )
    {
      v9 = 0LL;
      v5 = *((_QWORD *)this + 8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v9);
      if ( v4 )
      {
        if ( v4 == 1 )
          v4 = -2147467259;
      }
      else
      {
        v8 = 0LL;
        v6 = v9;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v8);
        if ( v4 >= 0 )
          v4 = (*(__int64 (__fastcall **)(CImeEventHelper *, __int64, struct IImeEventHelperClient *))(*(_QWORD *)this + 24LL))(
                 this,
                 v8,
                 a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CImeEventHelper *, _QWORD, _QWORD))(*(_QWORD *)this + 24LL))(
                           this,
                           0LL,
                           0LL);
  }
  return (unsigned int)v4;
}
