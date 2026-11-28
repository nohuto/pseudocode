/*
 * XREFs of ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x180121A50
 * Callers:
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180121858 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJXZ @ 0x180121C5C (-ReadKeyboardLayoutFromRegister@CKeyboardLayoutData@@AEAAJXZ.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18020EDAC (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     LUAIsUserUACAdmin @ 0x180256184 (LUAIsUserUACAdmin.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLayoutData::Initialize(CKeyboardLayoutData *this, size_t *a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  int v6; // r14d
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+30h] [rbp-D8h]
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v12; // [rsp+3Ch] [rbp-CCh] BYREF
  _QWORD TlsValue[3]; // [rsp+40h] [rbp-C8h] BYREF
  size_t v14[64]; // [rsp+58h] [rbp-B0h] BYREF

  TlsValue[2] = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_7a1a4a6425de16b1e51b1076e2712122_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_7a1a4a6425de16b1e51b1076e2712122_Traceguids,
        &asc_1802E8070[479LL - v5],
        this);
  }
  *((_BYTE *)this + 52) = 0;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    GetLangDBStringProperty(Bcp47GetIsoLanguageCode, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)v14);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 24,
           v14,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v6 >= 0 )
    {
      if ( (int)CKeyboardLayoutData::ReadKeyboardLayoutFromRegister(this) < 0 )
        *((_DWORD *)this + 12) = 1;
      v11 = 1;
      LUAIsUserUACAdmin(&v11);
      *((_BYTE *)this + 52) = v11 == 1;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_7a1a4a6425de16b1e51b1076e2712122_Traceguids,
      &asc_1802E8070[v8],
      this,
      v10);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v6;
}
