/*
 * XREFs of ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C3168
 * Callers:
 *     _lambda_55b5e3cf73729c91708ae99187737269_::operator() @ 0x1801C2778 (_lambda_55b5e3cf73729c91708ae99187737269_--operator().c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18010582C (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801C300C (-_ExecuteAction@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@.c)
 *     ?s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801C374C (-s_EnsureUserChosenAssociation@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@0W4IMMERSIVE_OPENWITH_.c)
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1801C3854 (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x1801C3940 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z @ 0x1801C3A3C (-s_ShowOpenWith@CActionExecutionBroker@@CAJPEBGPEAUHWND__@@W4IMMERSIVE_OPENWITH_FLAGS@@PEAPEAG@Z.c)
 *     ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x1801C67D8 (-GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z.c)
 *     ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x18052DA0C (-GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z.c)
 */

__int64 __fastcall CActionExecutionBroker::_ExecuteDefault(
        CActionExecutionBroker *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Activation::IActivatedEventArgs *a3,
        IUnknown *a4,
        HSTRING a5)
{
  struct Windows::ApplicationModel::Activation::IActivatedEventArgs *v7; // r13
  int Window; // edi
  const WCHAR *StringRawBuffer; // r15
  const struct ActionCastMapping *ActionCast; // r14
  const WCHAR *v11; // rcx
  __int64 v12; // r9
  const WCHAR *v13; // rcx
  void *v14; // rsi
  __int64 v15; // rcx
  void *v16; // r13
  __int64 v17; // rcx
  int v18; // eax
  HSTRING *v19; // r8
  ImmersiveAssociationHelpers *v20; // rax
  unsigned __int16 **v21; // r9
  int v22; // eax
  void *v23; // rsi
  void *v24; // r14
  int v25; // eax
  HSTRING *v26; // r8
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v31; // [rsp+48h] [rbp-28h]
  __int64 v32; // [rsp+50h] [rbp-20h]
  void *v33; // [rsp+58h] [rbp-18h] BYREF
  __int64 v34; // [rsp+60h] [rbp-10h]
  __int64 v35; // [rsp+68h] [rbp-8h]

  v7 = a3;
  Window = IUnknown_GetWindow(a4, &phwnd);
  if ( Window >= 0 )
  {
    pv = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    ActionCast = GetActionCast(StringRawBuffer);
    if ( ActionCast )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v31 = -1LL;
      v32 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromRegistration(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v13 = (const WCHAR *)*((_QWORD *)ActionCast + 1);
        v31 = -1LL;
        v32 = -1LL;
        if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(v13, (unsigned __int16 **)&pv) < 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
          v17 = *((_QWORD *)ActionCast + 1);
          v31 = -1LL;
          v32 = -1LL;
          v18 = CActionExecutionBroker::s_ShowOpenWith(v17, phwnd, 12LL, &pv);
          v14 = pv;
          Window = v18;
        }
        else
        {
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          v14 = pv;
          v15 = *((_QWORD *)ActionCast + 1);
          v34 = -1LL;
          v35 = -1LL;
          Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v15, phwnd, pv, 12LL, &v33);
          if ( Window >= 0 )
          {
            v16 = v33;
            v33 = 0LL;
            v35 = 0LL;
            v34 = 0LL;
            if ( v14 )
              CoTaskMemFree(v14);
            v14 = v16;
            pv = v16;
            v7 = a3;
            v32 = -1LL;
            v31 = -1LL;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        }
        if ( Window < 0 )
          goto LABEL_29;
        WindowsDeleteString(0LL);
        string = 0LL;
        if ( (int)ImmersiveAssociationHelpers::GetAppIdFromProgId(
                    (ImmersiveAssociationHelpers *)v14,
                    (unsigned __int16 *)&string,
                    v19) < 0
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv),
              v31 = -1LL,
              v32 = -1LL,
              v20 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(string, 0LL),
              (int)ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
                     v20,
                     (const unsigned __int16 *)StringRawBuffer,
                     (const unsigned __int16 *)&pv,
                     v21) < 0) )
        {
          v22 = (*((__int64 (__fastcall **)(struct Windows::ApplicationModel::Activation::IActivatedEventArgs *, IUnknown *))ActionCast
                 + 3))(
                  v7,
                  a4);
LABEL_27:
          Window = v22;
          goto LABEL_28;
        }
LABEL_26:
        v22 = CActionExecutionBroker::_ExecuteAction(this, a2, string, v7, a4, a5);
        goto LABEL_27;
      }
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v11 = (const WCHAR *)*((_QWORD *)ActionCast + 1);
      v12 = 4LL;
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      v31 = -1LL;
      v32 = -1LL;
      if ( (int)CActionExecutionBroker::s_GetProgIdFromAssoc(StringRawBuffer, (unsigned __int16 **)&pv) < 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
        v31 = -1LL;
        v32 = -1LL;
        v25 = CActionExecutionBroker::s_ShowOpenWith(StringRawBuffer, phwnd, 140LL, &pv);
        v23 = pv;
        Window = v25;
        goto LABEL_24;
      }
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v12 = 140LL;
      v11 = StringRawBuffer;
    }
    v23 = pv;
    v34 = -1LL;
    v35 = -1LL;
    Window = CActionExecutionBroker::s_EnsureUserChosenAssociation(v11, phwnd, pv, v12, &v33);
    if ( Window >= 0 )
    {
      v24 = v33;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      if ( v23 )
        CoTaskMemFree(v23);
      v23 = v24;
      pv = v24;
      v32 = -1LL;
      v31 = -1LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
LABEL_24:
    if ( Window < 0 )
    {
LABEL_29:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
      return (unsigned int)Window;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    Window = ImmersiveAssociationHelpers::GetAppIdFromProgId(
               (ImmersiveAssociationHelpers *)v23,
               (unsigned __int16 *)&string,
               v26);
    if ( Window < 0 )
    {
LABEL_28:
      WindowsDeleteString(string);
      goto LABEL_29;
    }
    goto LABEL_26;
  }
  return (unsigned int)Window;
}
