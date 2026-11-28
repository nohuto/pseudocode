/*
 * XREFs of ?GetValueString@CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x180184230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18003EA30 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  unsigned int String; // esi
  HSTRING *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v11; // [rsp+28h] [rbp-270h]
  __int64 v12; // [rsp+30h] [rbp-268h] BYREF
  int TlsValue; // [rsp+38h] [rbp-260h] BYREF
  __int64 v14; // [rsp+40h] [rbp-258h]
  int *v15; // [rsp+48h] [rbp-250h]
  _WORD v16[264]; // [rsp+50h] [rbp-248h] BYREF

  v14 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_f152fbaf784049d9c9b0a1fdfae37c56_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_f152fbaf784049d9c9b0a1fdfae37c56_Traceguids,
        &asc_1802F8880[479LL - v5],
        this);
  }
  String = -2147467259;
  v16[0] = 0;
  if ( (unsigned int)BrandingLoadString(L"Basebrd", 12LL, v16, 260LL) )
    String = SystemSettings::DataModel::WindowsCreateString(
               (SystemSettings::DataModel *)v16,
               (unsigned __int16 *)a2,
               v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479 - v8;
    v11 = String;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_f152fbaf784049d9c9b0a1fdfae37c56_Traceguids,
      &asc_1802F8880[v9],
      this,
      v11,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return String;
}
