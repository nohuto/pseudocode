/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801EA1E0
 * Callers:
 *     ?_SetDialogButtons@CAssociationWarning@@AEAAJXZ @ 0x1801EABAC (-_SetDialogButtons@CAssociationWarning@@AEAAJXZ.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037AF00 (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x1804BB284 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801EA96C (-_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMessageDialogHelper::AddButton(__int64 a1, unsigned int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v8; // rdi
  int Button; // ebx
  unsigned int v10; // esi
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::UI::Popups::IUICommand *v13[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+30h] BYREF

  v13[1] = (struct Windows::UI::Popups::IUICommand *)-2LL;
  v12 = 0LL;
  v8 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  Button = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v12);
  if ( Button >= 0 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
    Button = CMessageDialogHelper::_CreateButton((CMessageDialogHelper *)a1, a2, a3, v13);
    if ( Button >= 0 )
    {
      Button = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Popups::IUICommand *))(*(_QWORD *)v12 + 104LL))(
                 v12,
                 v13[0]);
      if ( Button >= 0 )
      {
        if ( a4 )
        {
          Button = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v14);
          if ( Button >= 0 )
          {
            v10 = --v14;
            if ( (a4 & 1) != 0 )
            {
              Button = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 80LL))(
                         *(_QWORD *)(a1 + 32),
                         v10);
              v10 = v14;
            }
            if ( Button >= 0 && (a4 & 2) != 0 )
            {
              Button = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 96LL))(
                         *(_QWORD *)(a1 + 32),
                         v10);
              if ( Button >= 0 )
                *(_DWORD *)(a1 + 44) = v14;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)Button;
}
