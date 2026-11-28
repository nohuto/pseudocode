/*
 * XREFs of ?SetEditContext@CLinguisticAlternativeGenerator@@UEAAJPEAUIUnknown@@PEAUHWND__@@@Z @ 0x1803C70F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803C56D0 (--$As@UITfSource@@@-$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITfSourc.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::SetEditContext(
        CLinguisticAlternativeGenerator *this,
        struct IUnknown *a2,
        HWND a3)
{
  __int64 *v3; // rsi
  int Instance; // ebx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF

  *((_QWORD *)this + 29) = a3;
  v3 = (__int64 *)((char *)this + 72);
  Instance = 0;
  if ( a2 )
  {
    if ( *v3 )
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
        if ( !*((_QWORD *)this + 4) )
        {
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 4);
          Instance = CoCreateInstance(
                       &CLSID_TF_ThreadMgr,
                       0LL,
                       1u,
                       &GUID_aa80e801_2021_11d2_93e0_0060b067b86e,
                       (LPVOID *)this + 4);
        }
        if ( Instance >= 0 )
        {
          if ( !*((_QWORD *)this + 5) )
          {
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 5);
            Instance = CoCreateInstance(
                         &CLSID_TF_CategoryMgr,
                         0LL,
                         1u,
                         &GUID_c3acefb5_f69d_4905_938f_fcadcf4be830,
                         (LPVOID *)this + 5);
          }
          if ( Instance >= 0 )
          {
            if ( !*((_QWORD *)this + 6) )
            {
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 6);
              Instance = CoCreateInstance(
                           &CLSID_TF_DisplayAttributeMgr,
                           0LL,
                           1u,
                           &GUID_8ded7393_5db1_475c_9e71_a39111b0ff67,
                           (LPVOID *)this + 6);
            }
            if ( Instance >= 0 )
            {
              if ( !*((_QWORD *)this + 7) )
              {
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 7);
                Instance = CoCreateInstance(
                             &CLSID_TF_InputProcessorProfiles,
                             0LL,
                             1u,
                             &GUID_1f02b6c5_7842_4ee6_8a0b_9a24183a95ca,
                             (LPVOID *)this + 7);
              }
              if ( Instance >= 0 )
              {
                if ( !*((_QWORD *)this + 8) )
                {
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 8);
                  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char *))this + 7))(
                               *((_QWORD *)this + 7),
                               &GUID_71c6e74c_0f28_11d8_a82a_00065b84435c,
                               (char *)this + 64);
                }
                if ( Instance >= 0 )
                {
                  v7 = 0LL;
                  Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(v3, &v7);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v7 + 24LL))(
                                 v7,
                                 &IID_ITfTextEditSink,
                                 (char *)this + 8,
                                 (char *)this + 92);
                    if ( Instance >= 0 )
                    {
                      v8 = 0LL;
                      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_QWORD *)this + 4, &v8);
                      if ( Instance >= 0 )
                        Instance = (*(__int64 (__fastcall **)(__int64, GUID *, char *, char *))(*(_QWORD *)v8 + 24LL))(
                                     v8,
                                     &IID_ITfActiveLanguageProfileNotifySink,
                                     (char *)this + 16,
                                     (char *)this + 96);
                      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v8);
                    }
                  }
                  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
                }
              }
            }
          }
        }
      }
    }
  }
  else if ( *v3 )
  {
    if ( *((_DWORD *)this + 23) != -1 )
    {
      v7 = 0LL;
      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_QWORD *)this + 9, &v7);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 23));
      *((_DWORD *)this + 23) = -1;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    }
    if ( *((_QWORD *)this + 4) && *((_DWORD *)this + 24) != -1 )
    {
      v7 = 0LL;
      Instance = Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>((_QWORD *)this + 4, &v7);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, *((unsigned int *)this + 24));
      *((_DWORD *)this + 24) = -1;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v3);
  }
  return (unsigned int)Instance;
}
