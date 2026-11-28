/*
 * XREFs of ?SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z @ 0x18038CA50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18038B230 (--$As@UITfSource@@@-$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITfSourc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLinguisticAlternativeGenerator::SetEditContext(
        CLinguisticAlternativeGenerator *this,
        struct IUnknown *a2,
        HWND a3)
{
  __int64 *v4; // r15
  int Instance; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, char *); // rdi
  __int64 (__fastcall *v7)(_QWORD, GUID *, char *); // rbx
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF

  *((_QWORD *)this + 29) = a3;
  v4 = (__int64 *)((char *)this + 72);
  if ( a2 )
  {
    if ( *v4 )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
                   a2,
                   &GUID_aa80e7fd_2021_11d2_93e0_0060b067b86e,
                   (char *)this + 72);
      if ( Instance >= 0 )
      {
        if ( *((_QWORD *)this + 4)
          || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4),
              Instance = CoCreateInstance(
                           &CLSID_TF_ThreadMgr,
                           0LL,
                           1u,
                           &GUID_aa80e801_2021_11d2_93e0_0060b067b86e,
                           (LPVOID *)this + 4),
              Instance >= 0) )
        {
          if ( *((_QWORD *)this + 5)
            || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5),
                Instance = CoCreateInstance(
                             &CLSID_TF_CategoryMgr,
                             0LL,
                             1u,
                             &GUID_c3acefb5_f69d_4905_938f_fcadcf4be830,
                             (LPVOID *)this + 5),
                Instance >= 0) )
          {
            if ( *((_QWORD *)this + 6)
              || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6),
                  Instance = CoCreateInstance(
                               &CLSID_TF_DisplayAttributeMgr,
                               0LL,
                               1u,
                               &GUID_8ded7393_5db1_475c_9e71_a39111b0ff67,
                               (LPVOID *)this + 6),
                  Instance >= 0) )
            {
              if ( *((_QWORD *)this + 7)
                || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7),
                    Instance = CoCreateInstance(
                                 &CLSID_TF_InputProcessorProfiles,
                                 0LL,
                                 1u,
                                 &GUID_1f02b6c5_7842_4ee6_8a0b_9a24183a95ca,
                                 (LPVOID *)this + 7),
                    Instance >= 0) )
              {
                if ( *((_QWORD *)this + 8)
                  || (v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 7),
                      v7 = **v6,
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8),
                      Instance = v7(v6, &GUID_71c6e74c_0f28_11d8_a82a_00065b84435c, (char *)this + 64),
                      Instance >= 0) )
                {
                  v9 = 0LL;
                  Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(
                               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v4,
                               &v9);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v9 + 24LL))(
                                 v9,
                                 &IID_ITfTextEditSink,
                                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                                 (char *)this + 92);
                    if ( Instance >= 0 )
                    {
                      v10 = 0LL;
                      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(
                                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
                                   &v10);
                      if ( Instance >= 0 )
                        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, unsigned __int64, char *))(*(_QWORD *)v10 + 24LL))(
                                     v10,
                                     &IID_ITfActiveLanguageProfileNotifySink,
                                     ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                                     (char *)this + 96);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
                    }
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    Instance = 0;
    if ( *v4 )
    {
      if ( *((_DWORD *)this + 23) != -1 )
      {
        v9 = 0LL;
        Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9,
                     &v9);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       *((unsigned int *)this + 23));
        *((_DWORD *)this + 23) = -1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 24) != -1 )
      {
        v9 = 0LL;
        Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4,
                     &v9);
        if ( Instance >= 0 )
          Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       *((unsigned int *)this + 24));
        *((_DWORD *)this + 24) = -1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    }
  }
  return (unsigned int)Instance;
}
