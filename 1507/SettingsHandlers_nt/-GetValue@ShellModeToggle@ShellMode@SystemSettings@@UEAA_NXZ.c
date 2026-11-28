/*
 * XREFs of ?GetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAA_NXZ @ 0x180002850
 * Callers:
 *     ?GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800026B0 (-GetNamedValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180002C00 (-GetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::GetValue(
        SystemSettings::ShellMode::ShellModeToggle *this)
{
  char v1; // r12
  DWORD v2; // edi
  _DWORD *Value; // rsi
  bool v4; // r15
  HRESULT v5; // ebp
  LPVOID v6; // r14
  __int64 v7; // r14
  unsigned __int8 v8; // bl
  unsigned int v10; // edx
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // r13
  _DWORD TlsValue[18]; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+88h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp+18h] BYREF
  __int64 v17; // [rsp+98h] [rbp+20h] BYREF

  v1 = (char)this;
  v2 = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v2 = __g_tracingTlsSlot;
    TlsValue[0] = 0;
    Value = TlsValue;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      22,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_1802D5750[v11],
      v1);
  }
  v17 = 0LL;
  ppv = 0LL;
  v4 = 0;
  v5 = CoCreateInstance(
         &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
         0LL,
         0x404u,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &ppv);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &v17);
  v6 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 >= 0 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v15) >= 0 )
    v4 = v15 == 1;
  v7 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      23,
      (unsigned int)&WPP_59acf6330ad8cc30e70b7eec804f731e_Traceguids,
      (unsigned int)&asc_1802D5750[v13],
      v1,
      v8);
  }
  --*Value;
  if ( v2 != -1 && TlsGetValue(v2) )
    TlsSetValue(v2, 0LL);
  return v8;
}
