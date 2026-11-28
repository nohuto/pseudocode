/*
 * XREFs of ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x18035112C
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z @ 0x180350E84 (-_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIToastNotificationMana.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x1800738C4 (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180279508 (--$As@UIXmlElement@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsof.c)
 *     ??$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180319A54 (--$As@UIXmlNodeSelector@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StoreFrontNotificationHelper::_SetNotificationAction(__int64 a1, __int64 *a2, __int64 a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(_QWORD *, __int64, __int64); // rdi
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(_QWORD *, __int64, __int64); // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD); // rdi
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 (__fastcall *v19)(_QWORD *, __int64, __int64); // rsi
  __int64 v20; // rdi
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-39h] BYREF
  _QWORD *v23; // [rsp+28h] [rbp-31h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-29h] BYREF
  __int64 v25; // [rsp+38h] [rbp-21h] BYREF
  _QWORD *v26; // [rsp+40h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-11h] BYREF
  __int64 v28; // [rsp+60h] [rbp+7h]
  HSTRING_HEADER v29; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+80h] [rbp+27h]

  if ( a3 )
  {
    v25 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlNodeSelector>(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))a2,
           &v25);
    if ( v5 < 0 )
      goto LABEL_15;
    v6 = v25;
    v24 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"/toast", 7u, 6u);
    v5 = v7(v6, v28, &v24);
    if ( v5 >= 0 )
    {
      v23 = 0LL;
      v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
             &v24,
             (__int64 *)&v23);
      if ( v5 >= 0 )
      {
        v8 = v23;
        v9 = *v23;
        v28 = 0LL;
        v10 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v9 + 64);
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"launch", 7u, 6u);
        v5 = v10(v8, v28, a3);
        if ( v5 >= 0 )
        {
          v11 = v23;
          v12 = *v23;
          v28 = 0LL;
          v13 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v12 + 64);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Protocol", 9u, 8u);
          v14 = v28;
          v30 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"activationType", 0xFu, 0xEu);
          v5 = v13(v11, v30, v14);
          if ( v5 >= 0 )
          {
            v15 = v25;
            v22 = 0LL;
            v16 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v25 + 48LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
            v30 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"/toast/visual/binding", 0x16u, 0x15u);
            v5 = v16(v15, v30, &v22);
            if ( v5 >= 0 )
            {
              v26 = 0LL;
              v5 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
                     &v22,
                     (__int64 *)&v26);
              if ( v5 >= 0 )
              {
                v17 = v26;
                v18 = *v26;
                v30 = 0LL;
                v19 = *(__int64 (__fastcall **)(_QWORD *, __int64, __int64))(v18 + 64);
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"ToastGeneric", 0xDu, 0xCu);
                v20 = v30;
                v28 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"template", 9u, 8u);
                v5 = v19(v17, v28, v20);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v24);
    if ( v5 < 0 )
LABEL_15:
      StoreFrontHelperTelemetry::TraceLoggingInfo("_SetNotificationAction failed! with 0x%x", v5);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  else
  {
    v5 = -2147024809;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return (unsigned int)v5;
}
