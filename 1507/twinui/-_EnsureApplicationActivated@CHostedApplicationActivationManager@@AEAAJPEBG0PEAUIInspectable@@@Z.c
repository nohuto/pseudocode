/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x180013494
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x1800139D0 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18000E79C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18001287C (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18004D4FC (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801CC908 (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        CallerIdentity *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  void **v8; // r14
  HANDLE Event; // rbx
  HRESULT Instance; // ebx
  LPVOID v11; // rdi
  HWND v12; // rcx
  struct IInspectable *v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  bool v17; // [rsp+80h] [rbp+30h] BYREF

  ppv[1] = (LPVOID)-2LL;
  v8 = (void **)((char *)this + 168);
  if ( *((_QWORD *)this + 21) )
  {
    return 0;
  }
  else
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v8);
    *v8 = Event;
    if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
      Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
      if ( Instance < 0 )
        goto LABEL_18;
      v15 = 0LL;
      v11 = ppv[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   &GUID_49683281_058e_4e62_9c5e_8ac37b14a11d,
                   &GUID_49683281_058e_4e62_9c5e_8ac37b14a11d,
                   &v15);
      if ( Instance >= 0 )
      {
        Instance = IsLegacyApp(a2, &v17);
        if ( Instance >= 0 )
        {
          v14 = 0LL;
          if ( v17 )
          {
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
            Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v14);
          }
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, CallerIdentity *, const unsigned __int16 *, struct IInspectable *, char *, struct IInspectable *))(*(_QWORD *)v15 + 24LL))(
                         v15,
                         a2,
                         a3,
                         a4,
                         (char *)this + 40,
                         v14);
          Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      if ( Instance < 0 )
LABEL_18:
        CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
      if ( Instance >= 0 )
        return SHProcessMessagesUntilEvent(v12, *v8, 0x3E8u);
    }
  }
  return (unsigned int)Instance;
}
