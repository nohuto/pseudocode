/*
 * XREFs of ?get_Description@CChangePassword@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1890
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180021534 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdS @ 0x18002E840 (WPP_SF_sqdS.c)
 *     ?_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DCAF0 (-_GetAccountInfo@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CChangePassword::get_Description(
        SystemSettings::DataModel::CChangePassword *this,
        HSTRING *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  HSTRING *v6; // r8
  wchar_t *v7; // rcx
  unsigned int ResourceStringById; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  const wchar_t *StringRawBuffer; // rax
  DWORD v13; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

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
        0x30u,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
        &asc_180277440[479LL - v5],
        this);
  }
  SystemSettings::DataModel::CUserManagerSingleton::_GetAccountInfo((SystemSettings::DataModel::CUserManagerSingleton *)&SystemSettings::DataModel::g_UserManagerSingleton);
  v7 = L"SystemSettings_Add";
  if ( !byte_180375255 )
    v7 = L"SystemSettings_Change";
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v7, a2, v6);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*a2, 0LL);
    WPP_SF_sqdS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      &WPP_6009780fb67d5c3c0e741b9d58da0e44_Traceguids,
      &asc_180277440[v10],
      (char)this,
      ResourceStringById,
      StringRawBuffer);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return ResourceStringById;
}
