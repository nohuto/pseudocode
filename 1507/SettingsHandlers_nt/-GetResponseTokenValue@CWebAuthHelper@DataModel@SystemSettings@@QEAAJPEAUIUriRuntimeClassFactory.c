/*
 * XREFs of ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x180175034
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801711D8 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  struct Windows::Foundation::IUriRuntimeClassFactory **Value; // rbx
  unsigned int v7; // ecx
  int v8; // esi
  const wchar_t *StringRawBuffer; // rdi
  wchar_t *v10; // rax
  const wchar_t *v11; // r14
  wchar_t *v12; // rax
  size_t *v13; // rdi
  wchar_t *v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int16 *v16; // rax
  unsigned int v17; // edx
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+38h] [rbp-30h]
  struct Windows::Foundation::IUriRuntimeClassFactory **v21; // [rsp+40h] [rbp-28h]
  unsigned __int16 *v22; // [rsp+48h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-18h]
  __int64 v24; // [rsp+58h] [rbp-10h]
  DWORD v25; // [rsp+B0h] [rbp+48h] BYREF
  struct Windows::Foundation::IUriRuntimeClassFactory *TlsValue; // [rsp+B8h] [rbp+50h] BYREF
  const unsigned __int16 *length; // [rsp+C0h] [rbp+58h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+60h]

  length = a3;
  TlsValue = a2;
  v20 = -2LL;
  Value = (struct Windows::Foundation::IUriRuntimeClassFactory **)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v25 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v21 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        &asc_1802F6FC0[479LL - v7],
        this);
  }
  v19 = 0LL;
  *a4 = 0LL;
  v8 = -2147023728;
  if ( !*((_DWORD *)this + 2) )
  {
    string = 0LL;
    v8 = 0;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)this, (UINT32 *)&length);
    if ( StringRawBuffer )
    {
      while ( *StringRawBuffer )
      {
        v10 = wcschr(StringRawBuffer, 0x3Du);
        v11 = v10;
        if ( !v10 )
          break;
        if ( !_wcsnicmp(StringRawBuffer, L"wresult", v10 - StringRawBuffer) )
        {
          v13 = (size_t *)(v11 + 1);
          v14 = wcschr(v11 + 1, 0x26u);
          v22 = 0LL;
          v23 = 0LL;
          v24 = 0LL;
          if ( v14 )
            v15 = ((char *)v14 - (char *)v13) >> 1;
          else
            v15 = -1LL;
          v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)&v22,
                 v13,
                 v15);
          if ( v8 >= 0 )
          {
            v16 = v22;
            v22 = 0LL;
            v24 = 0LL;
            v23 = 0LL;
            *a4 = v16;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
          break;
        }
        v12 = wcschr(v11, 0x26u);
        if ( v12 )
        {
          StringRawBuffer = v12 + 1;
          if ( v12 != (wchar_t *)-2LL )
            continue;
        }
        break;
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *(_DWORD *)Value;
    if ( v17 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        v8,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_417fdbc87165f2ab802a6f1aa7778cce_Traceguids,
        &asc_1802F6FC0[479LL - v17],
        this,
        v8,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)v8;
}
