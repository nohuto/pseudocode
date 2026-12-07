/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 * Callers:
 *     _lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_::operator()
 * Callees:
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetAppIdFromProgId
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
  __int64 v12; // rcx
  void *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned __int16 *v16; // rbx
  const unsigned __int16 *v17; // rcx
  __int64 v18; // rcx
  void *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned __int16 *v22; // r15
  const WCHAR *v23; // rcx
  int v24; // eax
  ImmersiveAssociationHelpers *v25; // rax
  unsigned __int16 **v26; // r9
  CActionExecutionBroker *v27; // rcx
  int v28; // eax
  void *v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // r9
  unsigned __int16 *v32; // rsi
  int v33; // eax
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v38; // [rsp+48h] [rbp-28h]
  __int64 v39; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v40; // [rsp+58h] [rbp-18h] BYREF
  __int64 v41; // [rsp+60h] [rbp-10h]
  __int64 v42; // [rsp+68h] [rbp-8h]

  phwnd = 0LL;
  v6 = this;
  v8 = a3;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    for ( i = off_1804D4000; i != (wchar_t **)&g_appCrashUIRegisterProc; i += 4 )
    {
      if ( CompareStringOrdinal(*i, -1, StringRawBuffer, -1, 1) == 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v38 = -1LL;
        v39 = -1LL;
        if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) >= 0 )
        {
          v40 = 0LL;
          v41 = 0LL;
          v42 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
          v12 = (__int64)i[1];
          v41 = -1LL;
          v42 = -1LL;
          v13 = pv;
          Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v12, v14, (const WCHAR *)pv, v15, &v40);
          if ( Window >= 0 )
          {
            v16 = v40;
            v40 = 0LL;
            v42 = 0LL;
            v41 = 0LL;
            if ( v13 )
            {
              CoTaskMemFree(v13);
            }
            pv = v16;
            v39 = -1LL;
            v38 = -1LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            Window = GetAppIdFromProgId(v16, &string);
            if ( Window >= 0 )
            {
              Window = CActionExecutionBroker::_ExecuteAction(this, a2, string, v8, a4, a5);
            }
            WindowsDeleteString(string);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
          goto LABEL_39;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v17 = i[1];
        v38 = -1LL;
        v39 = -1LL;
        if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v17, (unsigned __int16 **)&pv) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
          v23 = i[1];
          v38 = -1LL;
          v39 = -1LL;
          v24 = CActionExecutionBroker::s_ShowOpenWith(v23, (__int64)phwnd, 0xCu, (unsigned __int16 **)&pv);
          v19 = pv;
          Window = v24;
        }
        else
        {
          v40 = 0LL;
          v41 = 0LL;
          v42 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
          v18 = (__int64)i[1];
          v41 = -1LL;
          v42 = -1LL;
          v19 = pv;
          Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v18, v20, (const WCHAR *)pv, v21, &v40);
          if ( Window >= 0 )
          {
            v22 = v40;
            v40 = 0LL;
            v42 = 0LL;
            v41 = 0LL;
            if ( v19 )
            {
              CoTaskMemFree(v19);
            }
            pv = v22;
            v19 = v22;
            v39 = -1LL;
            v8 = a3;
            v38 = -1LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
        }
        if ( Window >= 0 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          if ( (int)GetAppIdFromProgId((unsigned __int16 *)v19, &string) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
            v38 = -1LL;
            v39 = -1LL;
            v25 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL);
            if ( (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(v25, StringRawBuffer, &pv, v26) >= 0 )
            {
              v27 = this;
              goto LABEL_36;
            }
          }
          v28 = ((__int64 (__fastcall *)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))i[3])(
                  v8,
                  a4);
LABEL_37:
          Window = v28;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v38 = -1LL;
    v39 = -1LL;
    if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v38 = -1LL;
      v39 = -1LL;
      v33 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, (__int64)phwnd, 0x8Cu, (unsigned __int16 **)&pv);
      v29 = pv;
      Window = v33;
    }
    else
    {
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      v41 = -1LL;
      v42 = -1LL;
      v29 = pv;
      Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(
                 (__int64)StringRawBuffer,
                 v30,
                 (const WCHAR *)pv,
                 v31,
                 &v40);
      if ( Window >= 0 )
      {
        v32 = v40;
        v40 = 0LL;
        v42 = 0LL;
        v41 = 0LL;
        if ( v29 )
        {
          CoTaskMemFree(v29);
        }
        pv = v32;
        v29 = v32;
        v39 = -1LL;
        v6 = this;
        v38 = -1LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
    }
    if ( Window >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Window = GetAppIdFromProgId((unsigned __int16 *)v29, &string);
      if ( Window >= 0 )
      {
        v27 = v6;
LABEL_36:
        v28 = CActionExecutionBroker::_ExecuteAction(v27, a2, string, v8, a4, a5);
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
