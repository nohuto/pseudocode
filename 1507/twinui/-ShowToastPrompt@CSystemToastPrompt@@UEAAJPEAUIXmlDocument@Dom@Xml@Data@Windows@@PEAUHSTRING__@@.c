/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1803AC940
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x1803AC840 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18000E79C (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x1801CF078 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABA88 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803ABAC4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x1803ACD78 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  int Error; // edi
  HANDLE EventW; // rbx
  __int64 v10; // rdi
  __int64 v11; // rdi
  IUnknown *v12; // rsi
  IAgileReference *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdi
  IUnknown *v16; // rsi
  IAgileReference *v17; // rsi
  HWND v18; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-69h] BYREF
  IUnknown *v21; // [rsp+28h] [rbp-61h] BYREF
  __int64 v22; // [rsp+30h] [rbp-59h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-51h] BYREF
  __int64 v24; // [rsp+40h] [rbp-49h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+48h] [rbp-41h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+50h] [rbp-39h] BYREF
  HSTRING string; // [rsp+58h] [rbp-31h] BYREF
  HSTRING v28; // [rsp+78h] [rbp-11h] BYREF

  v26 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128)));
  if ( v26 )
  {
    v24 = 0LL;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              (__int64)string,
              &v24);
    if ( Error >= 0 )
    {
      pUnk = 0LL;
      v21 = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 5);
      *((_QWORD *)this + 5) = EventW;
      if ( EventW )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 88, (__int64)&v25);
      if ( Error >= 0 )
      {
        if ( *((_BYTE *)this + 80) )
        {
          Error = -2147467260;
        }
        else
        {
          v10 = v24;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          Error = (*(__int64 (__fastcall **)(__int64, HSTRING, IUnknown **))(*(_QWORD *)v10 + 56LL))(v10, a3, &pUnk);
          if ( Error >= 0 )
          {
            v11 = *((_QWORD *)this + 22);
            v12 = pUnk;
            if ( v11 )
            {
              *((_QWORD *)this + 22) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            Error = 0;
            if ( v12 )
            {
              ppAgileReference = 0LL;
              Error = RoGetAgileReference(
                        AGILEREFERENCE_DEFAULT,
                        &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                        v12,
                        &ppAgileReference);
              if ( Error < 0 )
              {
                v13 = ppAgileReference;
              }
              else
              {
                v13 = (IAgileReference *)*((_QWORD *)this + 22);
                *((_QWORD *)this + 22) = ppAgileReference;
              }
              if ( v13 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v13->Release)(v13);
              }
            }
            if ( Error >= 0 )
            {
              v22 = 0LL;
              Windows::Internal::StringReference::StringReference(&v28, L"Windows.UI.Notifications.ToastNotification");
              Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        (__int64)v28,
                        &v22);
              if ( Error >= 0 )
              {
                v14 = v22;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
                Error = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, IUnknown **))(*(_QWORD *)v14 + 48LL))(
                          v14,
                          a2,
                          &v21);
                if ( Error >= 0 )
                {
                  v15 = *((_QWORD *)this + 21);
                  v16 = v21;
                  if ( v15 )
                  {
                    *((_QWORD *)this + 21) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                  Error = 0;
                  if ( v16 )
                  {
                    ppAgileReference = 0LL;
                    Error = RoGetAgileReference(
                              AGILEREFERENCE_DEFAULT,
                              &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                              v16,
                              &ppAgileReference);
                    if ( Error < 0 )
                    {
                      v17 = ppAgileReference;
                    }
                    else
                    {
                      v17 = (IAgileReference *)*((_QWORD *)this + 21);
                      *((_QWORD *)this + 21) = ppAgileReference;
                    }
                    if ( v17 )
                    {
                      ppAgileReference = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                    }
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(IUnknown *, char *, __int64 *))v21->__vftable[3].Release)(
                          v21,
                          (char *)this + 8,
                          &v22);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(IUnknown *, char *, __int64 *))v21->__vftable[3].QueryInterface)(
                            v21,
                            (char *)this + 16,
                            &v22);
                  if ( Error >= 0 )
                  {
                    Error = ((__int64 (__fastcall *)(IUnknown *, char *, __int64 *))v21->__vftable[4].AddRef)(
                              v21,
                              (char *)this + 24,
                              &v22);
                    if ( Error >= 0 )
                    {
                      Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                      if ( Error >= 0 )
                      {
                        Error = ((__int64 (__fastcall *)(IUnknown *, IUnknown *))pUnk->__vftable[2].QueryInterface)(
                                  pUnk,
                                  v21);
                        Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v25);
                        if ( Error >= 0 )
                        {
                          if ( SHProcessMessagesUntilEvent(v18, *((void **)this + 5), 0xFFFFFFFF) )
                            Error = ResultFromKnownLastError();
                          else
                            Error = *((_DWORD *)this + 12);
                          if ( Error >= 0 )
                            *(_DWORD *)a4 = *((_DWORD *)this + 17);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  else
  {
    Error = -2147418113;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v26);
  return (unsigned int)Error;
}
