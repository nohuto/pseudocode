/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011AB54
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator() @ 0x180119D90 (_lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011A9FC (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18011B1FC (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18011B2CC (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18011B3C8 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x18011B4D8 (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x180380718 (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 *     GetAppIdFromProgId @ 0x180380BFC (GetAppIdFromProgId.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        IUnknown *a4,
        HSTRING a5)
{
  CActionExecutionBroker *v6; // rsi
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v8; // r15
  int Window; // ebx
  const WCHAR *StringRawBuffer; // r14
  wchar_t **i; // rdi
  wchar_t *v12; // rcx
  void *v13; // rsi
  __int64 v14; // rdx
  unsigned __int16 *v15; // rbx
  const unsigned __int16 *v16; // rcx
  wchar_t *v17; // rcx
  void *v18; // rsi
  __int64 v19; // rdx
  unsigned __int16 *v20; // r15
  wchar_t *v21; // rcx
  int v22; // eax
  ImmersiveAssociationHelpers *v23; // rax
  unsigned __int16 **v24; // r9
  CActionExecutionBroker *v25; // rcx
  int v26; // eax
  void *v27; // rdi
  __int64 v28; // rdx
  unsigned __int16 *v29; // rsi
  int v30; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v35; // [rsp+48h] [rbp-28h]
  __int64 v36; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v37; // [rsp+58h] [rbp-18h] BYREF
  __int64 v38; // [rsp+60h] [rbp-10h]
  __int64 v39; // [rsp+68h] [rbp-8h]

  phwnd = 0LL;
  v6 = this;
  v8 = a3;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    for ( i = off_1804D4000; i != (wchar_t **)&g_appCrashUIRegisterProc; i += 4 )
    {
      if ( CompareStringOrdinal((LPCWCH)*i, -1, StringRawBuffer, -1, 1) == 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v35 = -1LL;
        v36 = -1LL;
        if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) >= 0 )
        {
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          v12 = i[1];
          v38 = -1LL;
          v39 = -1LL;
          v13 = pv;
          Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v12, v14, pv);
          if ( Window >= 0 )
          {
            v15 = v37;
            v37 = 0LL;
            v39 = 0LL;
            v38 = 0LL;
            if ( v13 )
              CoTaskMemFree(v13);
            pv = v15;
            v36 = -1LL;
            v35 = -1LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            Window = GetAppIdFromProgId(v15, (HSTRING)&string);
            if ( Window >= 0 )
              Window = CActionExecutionBroker::_ExecuteAction(this, a2, string, v8, a4, a5);
            WindowsDeleteString(string);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          goto LABEL_39;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v16 = i[1];
        v35 = -1LL;
        v36 = -1LL;
        if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v16, (unsigned __int16 **)&pv) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
          v21 = i[1];
          v35 = -1LL;
          v36 = -1LL;
          v22 = CActionExecutionBroker::s_ShowOpenWith(v21, phwnd, 12LL, &pv);
          v18 = pv;
          Window = v22;
        }
        else
        {
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
          v17 = i[1];
          v38 = -1LL;
          v39 = -1LL;
          v18 = pv;
          Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v17, v19, pv);
          if ( Window >= 0 )
          {
            v20 = v37;
            v37 = 0LL;
            v39 = 0LL;
            v38 = 0LL;
            if ( v18 )
              CoTaskMemFree(v18);
            pv = v20;
            v18 = v20;
            v36 = -1LL;
            v8 = a3;
            v35 = -1LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
        }
        if ( Window >= 0 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          if ( (int)GetAppIdFromProgId((unsigned __int16 *)v18, (HSTRING)&string) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
            v35 = -1LL;
            v36 = -1LL;
            v23 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL);
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                        v23,
                        (const unsigned __int16 *)StringRawBuffer,
                        &pv,
                        v24) >= 0 )
            {
              v25 = this;
              goto LABEL_36;
            }
          }
          v26 = ((__int64 (__fastcall *)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))i[3])(
                  v8,
                  a4);
LABEL_37:
          Window = v26;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v35 = -1LL;
    v36 = -1LL;
    if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(
                (const unsigned __int16 *)StringRawBuffer,
                (unsigned __int16 **)&pv) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v35 = -1LL;
      v36 = -1LL;
      v30 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, phwnd, 140LL, &pv);
      v27 = pv;
      Window = v30;
    }
    else
    {
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      v38 = -1LL;
      v39 = -1LL;
      v27 = pv;
      Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(StringRawBuffer, v28, pv);
      if ( Window >= 0 )
      {
        v29 = v37;
        v37 = 0LL;
        v39 = 0LL;
        v38 = 0LL;
        if ( v27 )
          CoTaskMemFree(v27);
        pv = v29;
        v27 = v29;
        v36 = -1LL;
        v6 = this;
        v35 = -1LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
    }
    if ( Window >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Window = GetAppIdFromProgId((unsigned __int16 *)v27, (HSTRING)&string);
      if ( Window >= 0 )
      {
        v25 = v6;
LABEL_36:
        v26 = CActionExecutionBroker::_ExecuteAction(v25, a2, string, v8, a4, a5);
        goto LABEL_37;
      }
LABEL_38:
      WindowsDeleteString(string);
    }
LABEL_39:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
  }
  return (unsigned int)Window;
}
