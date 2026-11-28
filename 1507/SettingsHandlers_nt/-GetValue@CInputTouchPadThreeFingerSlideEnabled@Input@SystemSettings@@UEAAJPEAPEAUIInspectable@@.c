/*
 * XREFs of ?GetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18017DAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18001F91C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ @ 0x180181868 (-_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::GetValue(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this,
        struct IInspectable **a2)
{
  _DWORD *Value; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // ecx
  int inited; // esi
  int DWORDW; // eax
  unsigned int v9; // r12d
  struct IInspectable *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v14; // [rsp+28h] [rbp-18h]
  _DWORD TlsValue[4]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF
  DWORD v17; // [rsp+90h] [rbp+50h] BYREF
  struct IInspectable *v18; // [rsp+98h] [rbp+58h] BYREF

  Value = TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  v5 = Value;
  if ( !Value )
  {
    TlsValue[0] = 0;
    v5 = TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*v5;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *v5;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Eu,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        &asc_180276150[479LL - v6],
        this);
  }
  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    DWORDW = SHRegGetDWORDW(
               -2147483647LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
               L"ThreeFingerSlideEnabled",
               &v16);
    v9 = v16;
    if ( DWORDW < 0 )
      v9 = 1;
    v16 = v9;
    if ( v9 < 2 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      if ( (int)SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 3 * v9 + 27), &v18) >= 0 )
      {
        v10 = v18;
        v18 = 0LL;
        *a2 = v10;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *v5;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x4Fu,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180276150[v12],
      this,
      v14);
  }
  --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)inited;
}
