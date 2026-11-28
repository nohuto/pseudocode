/*
 * XREFs of ?NotifyDefaultAppForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x18003473C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180034670 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x1800AF014 (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForProtocol(
        CApplicationPreLaunchNotifications *this,
        unsigned __int16 *a2,
        bool a3)
{
  HRESULT ActivationFactory; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, _QWORD, __int64 *); // rdi
  __int64 v9; // rax
  unsigned int v10; // esi
  __int64 v11; // rbx
  int v12; // r14d
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v17; // rcx
  signed __int64 v18; // rax
  int v19; // r8d
  int v20; // edx
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64 *); // rdi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, __int64 *); // rdi
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, HSTRING *); // rdi
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, __int64 *); // rdi
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v31; // rbx
  const unsigned __int16 *v32; // rax
  CApplicationPreLaunchNotifications *v33; // rcx
  unsigned int v34; // eax
  unsigned int v36; // [rsp+30h] [rbp-59h] BYREF
  __int64 v37; // [rsp+38h] [rbp-51h] BYREF
  __int64 v38; // [rsp+40h] [rbp-49h] BYREF
  __int64 v39; // [rsp+48h] [rbp-41h] BYREF
  HSTRING string; // [rsp+50h] [rbp-39h] BYREF
  __int64 v41; // [rsp+58h] [rbp-31h] BYREF
  __int64 v42; // [rsp+60h] [rbp-29h] BYREF
  __int64 v43; // [rsp+68h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-19h] BYREF
  HSTRING v45; // [rsp+78h] [rbp-11h] BYREF
  HSTRING v46; // [rsp+80h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp+7h] BYREF
  __int64 v49; // [rsp+A8h] [rbp+1Fh]

  string = (HSTRING)a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ActivationFactory = CoCreateInstance(
                        &GUID_591209c7_767b_42b2_9fba_44ee4615f2c7,
                        0LL,
                        3u,
                        &GUID_4e530b0a_e611_4c77_a3ac_9031d022281b,
                        &ppv);
  if ( ActivationFactory >= 0 )
  {
    pv = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 24LL))(
                          ppv,
                          a2,
                          1LL);
    if ( ActivationFactory >= 0 )
    {
      v43 = 0LL;
      v49 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.StateRepository.Protocol",
        0x2Au,
        0x29u);
      v6 = v49;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
      ActivationFactory = RoGetActivationFactory(v6, &GUID_0f2f217e_7957_4262_a74c_df03d9e9e9c1, &v43);
      if ( ActivationFactory >= 0 )
      {
        v7 = v43;
        v39 = 0LL;
        v8 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v43 + 200LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
        v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &string);
        ActivationFactory = v8(v7, 0LL, *(_QWORD *)(v9 + 24), &v39);
        if ( ActivationFactory >= 0 )
        {
          v36 = 0;
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v39 + 56LL))(v39, &v36);
          if ( ActivationFactory >= 0 )
          {
            if ( v36 )
            {
              v10 = 0;
              while ( 1 )
              {
                v11 = v39;
                v37 = 0LL;
                v12 = 0;
                v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v39 + 48LL);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                ActivationFactory = v13(v11, v10, &v37);
                if ( ActivationFactory < 0 )
                  break;
                v14 = v37;
                v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v37 + 112LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                ActivationFactory = v15(v14, &string);
                if ( ActivationFactory >= 0 )
                {
                  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                  v17 = (unsigned __int16 *)pv;
                  v18 = (char *)StringRawBuffer - (_BYTE *)pv;
                  do
                  {
                    v19 = *(unsigned __int16 *)((char *)v17 + v18);
                    v20 = *v17 - v19;
                    if ( v20 )
                      break;
                    ++v17;
                  }
                  while ( v19 );
                  if ( !v20 )
                  {
                    v21 = v37;
                    v42 = 0LL;
                    v22 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v37 + 88LL);
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                    ActivationFactory = v22(v21, &v42);
                    if ( ActivationFactory >= 0 )
                    {
                      v23 = v42;
                      v38 = 0LL;
                      v24 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v42 + 72LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
                      ActivationFactory = v24(v23, &v38);
                      if ( ActivationFactory >= 0 )
                      {
                        v25 = v38;
                        v26 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 232LL);
                        WindowsDeleteString(0LL);
                        v46 = 0LL;
                        ActivationFactory = v26(v25, &v46);
                        if ( ActivationFactory >= 0 )
                        {
                          v27 = v38;
                          v41 = 0LL;
                          v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 72LL);
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                          ActivationFactory = v28(v27, &v41);
                          if ( ActivationFactory >= 0 )
                          {
                            v29 = v41;
                            v30 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v41 + 112LL);
                            WindowsDeleteString(0LL);
                            v45 = 0LL;
                            ActivationFactory = v30(v29, &v45);
                            if ( ActivationFactory >= 0 )
                            {
                              v31 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v45, 0LL);
                              v32 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v46, 0LL);
                              CApplicationPreLaunchNotifications::NotifyDefaultApp(v33, v32, v31, a3);
                              v12 = 1;
                            }
                            WindowsDeleteString(v45);
                          }
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
                        }
                        WindowsDeleteString(v46);
                      }
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
                    }
                    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
                  }
                }
                WindowsDeleteString(string);
                if ( ActivationFactory < 0 || v12 )
                  break;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
                v34 = v36;
                if ( ++v10 >= v36 )
                  goto LABEL_30;
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v37);
              v34 = v36;
LABEL_30:
              if ( v10 == v34 )
                ActivationFactory = -2147024846;
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v39);
      }
      CoTaskMemFree(pv);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ActivationFactory;
}
