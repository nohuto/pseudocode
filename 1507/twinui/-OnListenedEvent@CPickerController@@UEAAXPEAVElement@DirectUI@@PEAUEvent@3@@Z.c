/*
 * XREFs of ?OnListenedEvent@CPickerController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180416190
 * Callers:
 *     <none>
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsHighContrast @ 0x1800F1CE0 (IsHighContrast.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerController::OnListenedEvent(
        CPickerController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi
  unsigned int Color; // eax
  __int64 v10; // rsi
  DirectUI::Element *v11; // rcx
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a3 + 5) )
  {
    v4 = *((_QWORD *)a3 + 1);
    if ( v4 == UIPicker::DismissKeyboardEvent )
    {
      *((_BYTE *)a3 + 16) = 1;
      *(_BYTE *)(*((_QWORD *)this + 68) + 456LL) = 0;
      v12 = 0LL;
      v5 = *((_QWORD *)this + 81);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v5 + 136LL))(
             v5,
             &GUID_000214e3_0000_0000_c000_000000000046,
             &v12) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 56LL))(v12, 2LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    else if ( v4 == UIPicker::RefreshTreeEvent )
    {
      *((_BYTE *)a3 + 16) = 1;
      v6 = *((_QWORD *)this + 96);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)v6 + 56LL))(*((_QWORD *)this + 96), a2);
      v7 = *((_QWORD *)this + 98);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)v7 + 64LL))(*((_QWORD *)this + 98), a2);
      v8 = *((_QWORD *)this + 29);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(*(_QWORD *)v8 + 96LL))(*((_QWORD *)this + 29), a2);
      if ( !*((_DWORD *)this + 313) || (unsigned int)IsHighContrast() )
      {
        *((_DWORD *)this + 313) = 0;
        Color = CImmersiveColor::GetColor(0x408u);
        *((_DWORD *)this + 312) = Color;
        DirectUI::Element::SetBackgroundColor(*((DirectUI::Element **)this + 68), Color);
        v10 = *((_QWORD *)this + 94);
        if ( v10 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
            *((_QWORD *)this + 94),
            *((unsigned int *)this + 312),
            *((unsigned int *)this + 313));
      }
    }
    else if ( v4 == UIPicker::SelectAllEvent && !*((_BYTE *)this + 1114) )
    {
      v11 = (DirectUI::Element *)*((_QWORD *)this + 89);
      if ( v11 )
      {
        if ( DirectUI::Element::GetKeyWithin(v11) )
          (*(void (__fastcall **)(char *))(*((_QWORD *)this + 9) + 64LL))((char *)this + 72);
      }
    }
  }
}
