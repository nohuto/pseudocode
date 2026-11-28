/*
 * XREFs of ?CanLauncherRejectCallWhileBusy@CImmersiveLauncherWrapper@@UEAAHAEBU_GUID@@I@Z @ 0x18028BBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherWrapper::CanLauncherRejectCallWhileBusy(
        CImmersiveLauncherWrapper *this,
        const struct _GUID *a2,
        unsigned int a3)
{
  __int64 result; // rax
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  result = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9.Data4;
  if ( !v4 )
  {
    if ( a3 < 3 )
      return result;
    if ( a3 <= 4 )
      return 1LL;
    if ( a3 <= 5 )
      return result;
    if ( a3 <= 8 )
      return 1LL;
    if ( a3 <= 9 )
      return result;
    if ( a3 <= 0xC )
      return 1LL;
    if ( a3 <= 0x10 )
      return result;
    if ( a3 <= 0x14 )
      return 1LL;
    v5 = a3 == 22;
LABEL_23:
    if ( !v5 )
      return result;
    return 1LL;
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4;
  if ( !v6 )
    goto LABEL_22;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4;
  if ( !v7 )
    goto LABEL_22;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_78c8b458_dd5a_4f32_9d8b_d45a19ae9e1f.Data4;
  if ( !v8 )
  {
LABEL_22:
    v5 = a3 == 3;
    goto LABEL_23;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_c3e6d4aa_776c_49ee_a7df_24feb52ea8f0.Data4;
  if ( !v9 && a3 - 3 <= 1 )
    return 1LL;
  return result;
}
