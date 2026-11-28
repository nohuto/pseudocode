/*
 * XREFs of ?_EnumerateAppsByPackageManager@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18023A7DC
 * Callers:
 *     ?GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@DataModel@3@PEAPEAU?$IVectorView@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@Z @ 0x1802321C0 (-GeneratePackageList@CAppPackageList@StorageSenseHandlers@SystemSettings@@UEAAJW4AppFilterFlags@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x1801DA81C (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x18022C2B4 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022C3F0 (--$ActivateInstance@V-$ComPtr@UIPackageManager@Deployment@Management@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022D8EC (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18022D928 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUHSTRING__@@0PEAPEAV123@@Z @ 0x180230210 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUHSTRING__@@0PEAPEAV123@@Z.c)
 *     ?_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@PEAE@Z @ 0x18023B0E4 (-_EvaluateAllFilters@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@P.c)
 *     ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18023B30C (-_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByPackageManager(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this)
{
  int *Value; // r14
  unsigned int v3; // ecx
  __int64 *v4; // rax
  int inserted; // esi
  __int64 v6; // rax
  const unsigned __int16 *v7; // rdx
  __int64 *v8; // rax
  int v9; // esi
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // r15d
  char v14; // cl
  int v15; // ebx
  PCWSTR *v16; // rdi
  const WCHAR *StringRawBuffer; // rax
  int v18; // eax
  __int64 v19; // rdi
  __int64 v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 *v23; // rdi
  __int64 v24; // rdi
  char v26; // [rsp+38h] [rbp-79h] BYREF
  char v27; // [rsp+39h] [rbp-78h] BYREF
  unsigned __int8 v28[6]; // [rsp+3Ah] [rbp-77h] BYREF
  __int64 v29; // [rsp+40h] [rbp-71h] BYREF
  struct SystemSettings::StorageSenseHandlers::CAppInfo *v30; // [rsp+48h] [rbp-69h] BYREF
  __int64 v31; // [rsp+50h] [rbp-61h] BYREF
  __int64 v32; // [rsp+58h] [rbp-59h] BYREF
  __int64 v33; // [rsp+60h] [rbp-51h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-49h] BYREF
  DWORD v35; // [rsp+70h] [rbp-41h] BYREF
  unsigned int v36; // [rsp+74h] [rbp-3Dh] BYREF
  __int64 v37; // [rsp+78h] [rbp-39h] BYREF
  __int64 v38; // [rsp+80h] [rbp-31h] BYREF
  __int64 v39; // [rsp+88h] [rbp-29h] BYREF
  __int64 v40; // [rsp+90h] [rbp-21h] BYREF
  HSTRING v41; // [rsp+98h] [rbp-19h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-11h] BYREF
  int TlsValue; // [rsp+A8h] [rbp-9h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-1h] BYREF
  HSTRING v45[4]; // [rsp+B8h] [rbp+7h] BYREF

  v35 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v35 = __g_tracingTlsSlot;
    Value = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v3],
        this);
  }
  v42 = 0LL;
  v40 = 0LL;
  v34 = 0LL;
  v27 = 0;
  v4 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    v45,
                    L"Windows.Management.Deployment.PackageManager");
  inserted = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::IPackageManager>>(
               *v4,
               &v42);
  if ( inserted >= 0 )
  {
    inserted = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v42 + 96LL))(v42, 0LL, &v40);
    if ( inserted >= 0 )
    {
      inserted = (*(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v40 + 48LL))(v40, &v34);
      if ( inserted >= 0 )
      {
        (*(void (__fastcall **)(__int64 *, char *))(*v34 + 56))(v34, &v27);
        while ( 1 )
        {
          if ( !v27 )
            goto LABEL_52;
          v29 = 0LL;
          v32 = 0LL;
          v38 = 0LL;
          v37 = 0LL;
          v31 = 0LL;
          v33 = 0LL;
          v39 = 0LL;
          v41 = 0LL;
          v26 = 1;
          v36 = 0;
          v6 = *v34;
          v30 = 0LL;
          inserted = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 48))(v34, &v29);
          if ( inserted < 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
            v21 = v32;
            if ( v32 )
            {
              v32 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            v22 = v29;
            if ( v29 )
            {
              v29 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            goto LABEL_52;
          }
          inserted = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 64LL))(v29, &v26);
          if ( inserted < 0 || v26 )
            break;
          v26 = 1;
          inserted = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 48LL))(v29, &v32);
          if ( inserted >= 0 )
          {
            inserted = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 96LL))(v32, &v41);
            if ( inserted >= 0 )
            {
              v8 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                v45,
                                (const unsigned __int16 (*)[41])v7);
              v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                     *v8,
                     &v38);
              v10 = (__int64 *)Windows::Internal::StringReference::StringReference(
                                 v45,
                                 L"Windows.Internal.StateRepository.Application");
              inserted = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                           *v10,
                           &v37) | v9;
              if ( inserted >= 0 )
              {
                v11 = v38;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
                inserted = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v11 + 400LL))(
                             v11,
                             0LL,
                             v41,
                             &v31);
                if ( inserted >= 0 )
                {
                  inserted = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v31 + 208LL))(v31, &v26);
                  if ( inserted >= 0 )
                  {
                    if ( v26 )
                      break;
                    v12 = v37;
                    v26 = 1;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
                    inserted = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v12 + 240LL))(
                                 v12,
                                 0LL,
                                 v31,
                                 &v33);
                    if ( inserted >= 0
                      && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v33 + 56LL))(v33, &v36) >= 0 )
                    {
                      v13 = 0;
                      if ( v26 )
                      {
                        do
                        {
                          if ( v13 >= v36 )
                            break;
                          inserted = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v33 + 48LL))(
                                       v33,
                                       v13,
                                       &v39);
                          if ( inserted >= 0 )
                          {
                            inserted = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v39 + 160LL))(
                                         v39,
                                         &string);
                            if ( inserted >= 0 )
                            {
                              v14 = v26;
                              v15 = 0;
                              if ( !v26 )
                                goto LABEL_37;
                              v16 = (PCWSTR *)off_1803111C0;
                              do
                              {
                                if ( (unsigned __int64)v15 >= 0x16 )
                                  break;
                                StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
                                v18 = StrCmpW(*v16, StringRawBuffer);
                                ++v15;
                                v14 = v18 != 0 ? v26 : 0;
                                ++v16;
                                v26 = v14;
                              }
                              while ( v14 );
                              if ( !v14 )
                                goto LABEL_37;
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
                              inserted = SystemSettings::StorageSenseHandlers::CAppInfo::Create(
                                           string,
                                           v41,
                                           (HSTRING **)&v30);
                              if ( inserted >= 0 )
                              {
                                v28[0] = 0;
                                inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_EvaluateAllFilters(
                                             this,
                                             v30,
                                             v28);
                                if ( inserted >= 0 )
                                {
                                  if ( v28[0] )
                                    inserted = SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
                                                 this,
                                                 v30);
                                }
                              }
                            }
                          }
                          v14 = v26;
LABEL_37:
                          ++v13;
                        }
                        while ( v14 );
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_40:
          (*(void (__fastcall **)(__int64 *, char *))(*v34 + 64))(v34, &v27);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v38);
          v19 = v32;
          if ( v32 )
          {
            v32 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v20 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        }
        v26 = 0;
        goto LABEL_40;
      }
    }
  }
LABEL_52:
  v23 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(__int64 *))(*v23 + 16))(v23);
  }
  v24 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v35);
  return (unsigned int)inserted;
}
