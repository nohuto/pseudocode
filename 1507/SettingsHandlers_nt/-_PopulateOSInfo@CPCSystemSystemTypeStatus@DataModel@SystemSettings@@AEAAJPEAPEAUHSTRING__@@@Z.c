/*
 * XREFs of ?_PopulateOSInfo@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18018CC18
 * Callers:
 *     ?GetValueString@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18018BFD0 (-GetValueString@CPCSystemSystemTypeStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemSystemTypeStatus::_PopulateOSInfo(
        SystemSettings::DataModel::CPCSystemSystemTypeStatus *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  BOOL v6; // eax
  HSTRING *v7; // r8
  wchar_t *v8; // rcx
  unsigned int ResourceStringById; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  DWORD v13; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
        &asc_1802F96F0[479LL - v5],
        this);
  }
  v6 = IsOS(0x28u);
  v8 = L"SystemSettings_PCSystem_OSType64BitX64";
  if ( !v6 )
    v8 = L"SystemSettings_PCSystem_OSType32BitX86";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v8, a2, v7);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_88366c34ec3ece59d23c691e8547f743_Traceguids,
      &asc_1802F96F0[v11],
      this,
      ResourceStringById,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return ResourceStringById;
}
