/*
 * XREFs of EQoSHiveLoadNotifyRegister
 * Callers:
 *     EQoSStartModules
 * Callees:
 *     __security_check_cookie
 *     EQoSHiveLoadTryPolicyChange
 *     WPP_SF_d
 */

__int64 EQoSHiveLoadNotifyRegister()
{
  __int64 result; // rax
  _QWORD v1[2]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v2[2]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v3[22]; // [rsp+50h] [rbp-28h]

  v1[0] = 3538996LL;
  v1[1] = v2;
  v2[0] = *(_OWORD *)L"\\Registry\\Machine\\Software";
  v2[1] = *(_OWORD *)L"y\\Machine\\Software";
  *(_OWORD *)v3 = *(_OWORD *)L"e\\Software";
  *(_QWORD *)&v3[14] = *(_QWORD *)L"are";
  result = EQoSHiveLoadTryPolicyChange();
  if ( (_DWORD)result )
  {
    result = CmRegisterMachineHiveLoadedNotification(
               (__int64)EQoSHiveLoadCallback,
               0LL,
               (__int64)v1,
               (__int64)&qword_1402309B8);
    if ( (_DWORD)result )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
      {
        return WPP_SF_d(
                 WPP_GLOBAL_Control->Logger,
                 0x19u,
                 (__int64)&WPP_ac6ac8075c54330b91caa815a7f3d563_Traceguids,
                 result);
      }
    }
  }
  return result;
}
