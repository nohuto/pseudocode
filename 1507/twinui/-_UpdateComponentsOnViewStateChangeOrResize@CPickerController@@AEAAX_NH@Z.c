/*
 * XREFs of ?_UpdateComponentsOnViewStateChangeOrResize@CPickerController@@AEAAX_NH@Z @ 0x18041F420
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 *     ?v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420CA0 (-v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerController::_UpdateComponentsOnViewStateChangeOrResize(
        CPickerController *this,
        char a2,
        unsigned int a3)
{
  __int64 v6; // rdi
  DirectUI::Element *v7; // rcx
  _BYTE v8[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-20h]
  unsigned int v11; // [rsp+4Ch] [rbp-1Ch]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 100) && a2 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 100))(
           *((_QWORD *)this + 100),
           &GUID_293f0870_043a_4ca9_90a5_d0ec8626f386,
           &v12) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *((unsigned int *)this + 318));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  v6 = *((_QWORD *)this + 96);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 56LL))(
      *((_QWORD *)this + 96),
      *((unsigned int *)this + 318),
      a3);
  v7 = (DirectUI::Element *)*((_QWORD *)this + 70);
  if ( v7 )
  {
    if ( a2 )
    {
      v9 = PickerViewStateChangeEventType;
      v10 = *((_DWORD *)this + 318);
      v11 = a3;
      DirectUI::Element::BroadcastEvent(v7, (struct DirectUI::Event *)v8);
    }
  }
}
