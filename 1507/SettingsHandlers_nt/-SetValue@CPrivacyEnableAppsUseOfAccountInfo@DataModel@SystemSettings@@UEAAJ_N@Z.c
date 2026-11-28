/*
 * XREFs of ?SetValue@CPrivacyEnableAppsUseOfAccountInfo@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800D6FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     SHRegSetBOOLW @ 0x1801F7B0C (SHRegSetBOOLW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo::SetValue(
        SystemSettings::DataModel::CPrivacyEnableAppsUseOfAccountInfo *this,
        unsigned __int8 a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  __int64 v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-40h]
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v15; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v12 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_0585e05679c3760d921aa78b9220ae52_Traceguids,
      &asc_1802E1120[v6],
      this,
      v12,
      -2LL);
  }
  v7 = SHRegSetBOOLW(
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AccountPicture",
         L"AppsReadAccess",
         a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(v11) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_0585e05679c3760d921aa78b9220ae52_Traceguids,
      &asc_1802E1120[v9],
      this,
      v11);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v7;
}
