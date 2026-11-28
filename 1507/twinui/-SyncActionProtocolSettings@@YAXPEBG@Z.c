/*
 * XREFs of ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180104F34
 * Callers:
 *     ?SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z @ 0x180104CF0 (-SyncAssoc@CActionExecutionBroker@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18010582C (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?IsAppointmentActivationId@?A0x2253f00a@@YA_NPEBG@Z @ 0x1801364A8 (-IsAppointmentActivationId@-A0x2253f00a@@YA_NPEBG@Z.c)
 *     ?ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x180137624 (-ProtocolToActionMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1801376B0 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetDefaultAppId@?A0x2253f00a@@YAJPEAUIApplicationAssociationRegistrationInternal@@PEBGPEAPEAG@Z @ 0x1801C6844 (-GetDefaultAppId@-A0x2253f00a@@YAJPEAUIApplicationAssociationRegistrationInternal@@PEBGPEAPEAG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18052DA0C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     ClearUserChoice @ 0x18056A394 (ClearUserChoice.c)
 */

void __fastcall SyncActionProtocolSettings(LPCWCH lpString2)
{
  struct IApplicationAssociationRegistrationInternal *v2; // rsi
  __int64 v3; // rax
  const unsigned __int16 *v4; // rdx
  int AppIdFromProgId; // ebx
  void *v6; // rdi
  HSTRING *v7; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  int v11; // eax
  unsigned __int16 **v12; // r8
  unsigned __int16 **v13; // r8
  void **v14; // r14
  struct IApplicationAssociationRegistrationInternal *v15; // rdx
  unsigned __int16 **v16; // r9
  int DefaultAppId; // eax
  const unsigned __int16 *v18; // rdx
  unsigned __int16 **v19; // r9
  struct IApplicationAssociationRegistrationInternal *v20; // r12
  unsigned __int16 **v21; // r9
  unsigned __int16 **v22; // r9
  int v23; // eax
  struct IApplicationAssociationRegistrationInternal *v24; // r14
  unsigned __int16 **v25; // r9
  __int64 v26; // rcx
  unsigned __int16 **v27; // r9
  int v28; // eax
  unsigned __int16 v29[4]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v30; // [rsp+38h] [rbp-21h]
  __int64 v31; // [rsp+40h] [rbp-19h]
  LPCWCH lpString2a; // [rsp+48h] [rbp-11h] BYREF
  __int64 v33; // [rsp+50h] [rbp-9h]
  __int64 v34; // [rsp+58h] [rbp-1h]
  struct IApplicationAssociationRegistrationInternal *v35; // [rsp+60h] [rbp+7h] BYREF
  __int64 v36; // [rsp+68h] [rbp+Fh]
  __int64 v37; // [rsp+70h] [rbp+17h]
  LPVOID pv; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v39; // [rsp+80h] [rbp+27h]
  __int64 v40; // [rsp+88h] [rbp+2Fh]
  void *ppv; // [rsp+C8h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+D0h] [rbp+77h] BYREF

  ppv = 0LL;
  if ( SHCreateAssociationRegistration(&GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77, &ppv) >= 0 )
  {
    v36 = -1LL;
    v2 = 0LL;
    v37 = -1LL;
    v35 = 0LL;
    v3 = *(_QWORD *)ppv;
    pv = 0LL;
    v39 = -1LL;
    v40 = -1LL;
    AppIdFromProgId = (*(__int64 (__fastcall **)(void *, LPCWCH, __int64, __int64))(v3 + 72))(ppv, lpString2, 1LL, 2LL);
    if ( AppIdFromProgId >= 0 )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      AppIdFromProgId = ImmersiveAssociationHelpers::GetAppIdFromProgId(
                          (ImmersiveAssociationHelpers *)pv,
                          (const unsigned __int16 *)&string,
                          v7);
      if ( AppIdFromProgId >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v10 = -1LL;
        do
          ++v10;
        while ( StringRawBuffer[v10] );
        v11 = _AllocStringWorker<CTCoAllocPolicy>(
                (__int64)&v35,
                v9,
                StringRawBuffer,
                v10,
                (__int64)&pv,
                (unsigned __int16 **)&v35);
        v2 = v35;
        AppIdFromProgId = v11;
      }
      WindowsDeleteString(string);
      string = 0LL;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( AppIdFromProgId >= 0 )
    {
      if ( `anonymous namespace'::IsAppointmentActivationId(lpString2, v4) )
      {
        v14 = (void **)off_1805EFCD8;
        do
        {
          lpString2a = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          v15 = (struct IApplicationAssociationRegistrationInternal *)*v14;
          v33 = -1LL;
          v34 = -1LL;
          DefaultAppId = `anonymous namespace'::GetDefaultAppId(
                           (_anonymous_namespace_ *)ppv,
                           v15,
                           (const unsigned __int16 *)&lpString2a,
                           v16);
          if ( DefaultAppId == -2147023741
            || DefaultAppId >= 0 && CompareStringOrdinal((LPCWCH)v2, -1, lpString2a, -1, 0) != 2 )
          {
            *(_QWORD *)v29 = 0LL;
            v30 = 0LL;
            v31 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
            v18 = (const unsigned __int16 *)*v14;
            v30 = -1LL;
            v31 = -1LL;
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(v2, v18, v29, v19) >= 0 )
              (*(void (__fastcall **)(void *, _QWORD, void *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                *(_QWORD *)v29,
                *v14,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          ++v14;
        }
        while ( v14 != &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable' );
      }
      else
      {
        pv = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v39 = -1LL;
        v40 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    lpString2,
                    (const unsigned __int16 *)&pv,
                    v12) >= 0 )
        {
          *(_QWORD *)v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
          v30 = -1LL;
          v31 = -1LL;
          v20 = (struct IApplicationAssociationRegistrationInternal *)pv;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(v2, (const unsigned __int16 *)pv, v29, v21) >= 0 )
          {
            lpString2a = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            v33 = -1LL;
            v34 = -1LL;
            v23 = `anonymous namespace'::GetDefaultAppId(
                    (_anonymous_namespace_ *)ppv,
                    v20,
                    (const unsigned __int16 *)&lpString2a,
                    v22);
            if ( v23 == -2147023741 || v23 >= 0 && CompareStringOrdinal((LPCWCH)v2, -1, lpString2a, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, _QWORD, struct IApplicationAssociationRegistrationInternal *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                *(_QWORD *)v29,
                v20,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        }
        v35 = 0LL;
        v36 = 0LL;
        v37 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        v36 = -1LL;
        v37 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ProtocolToActionMapping(
                    lpString2,
                    (const unsigned __int16 *)&v35,
                    v13) >= 0 )
        {
          *(_QWORD *)v29 = 0LL;
          v30 = 0LL;
          v31 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
          v24 = v35;
          v30 = -1LL;
          v31 = -1LL;
          if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(v2, (const unsigned __int16 *)v35, v29, v25) < 0 )
          {
            ClearUserChoice(v26, v24);
          }
          else
          {
            lpString2a = 0LL;
            v33 = 0LL;
            v34 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
            v33 = -1LL;
            v34 = -1LL;
            v28 = `anonymous namespace'::GetDefaultAppId(
                    (_anonymous_namespace_ *)ppv,
                    v24,
                    (const unsigned __int16 *)&lpString2a,
                    v27);
            if ( v28 == -2147023741 || v28 >= 0 && CompareStringOrdinal((LPCWCH)v2, -1, lpString2a, -1, 0) != 2 )
              (*(void (__fastcall **)(void *, _QWORD, struct IApplicationAssociationRegistrationInternal *, __int64))(*(_QWORD *)ppv + 32LL))(
                ppv,
                *(_QWORD *)v29,
                v24,
                1LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2a);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      }
    }
    if ( v2 )
      CoTaskMemFree(v2);
  }
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
