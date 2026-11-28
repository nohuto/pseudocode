/*
 * XREFs of ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053408
 * Callers:
 *     ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053750 (-_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(
        CCompatibilityPolicyManager *this,
        struct IImmersiveApplication *a2,
        enum APPLICATION_VIEW_COMPATIBILITY_POLICY *a3)
{
  __int64 v4; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v7; // edi
  int v8; // r14d
  unsigned int v9; // eax
  __int64 v10; // rsi
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+28h] [rbp-38h] BYREF
  int nDenominator; // [rsp+2Ch] [rbp-34h] BYREF
  _BYTE v16[8]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v18[4]; // [rsp+40h] [rbp-20h] BYREF
  int v19; // [rsp+44h] [rbp-1Ch]
  int v20; // [rsp+4Ch] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *(_DWORD *)a3 = 0;
  v4 = *(_QWORD *)a2;
  v13 = 0LL;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(v4 + 232))(a2, &v13);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 293LL;
    goto LABEL_25;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v13 + 88LL))(v13, v18);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 296LL;
    goto LABEL_25;
  }
  v8 = v20 - v19;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, _BYTE *, int *))(*(_QWORD *)v13 + 112LL))(
                            v13,
                            v16,
                            &nDenominator);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 301LL;
    goto LABEL_25;
  }
  v9 = MulDiv(v8, 96, nDenominator);
  if ( *((_DWORD *)this + 57) )
  {
    if ( v9 < 0x300 )
      *(_DWORD *)a3 = 2;
  }
  else
  {
    if ( v9 < 0x28A )
    {
      *(_DWORD *)a3 = 3;
      goto LABEL_13;
    }
    if ( v9 < 0x384 )
      *(_DWORD *)a3 = 1;
  }
  if ( *(_DWORD *)a3 )
  {
LABEL_13:
    v7 = 0;
    goto LABEL_14;
  }
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v17);
  v7 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v12 = 329LL;
  }
  else
  {
    ScaleFactorForMonitor = GetScaleFactorForMonitor(v17, &v14);
    v7 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
    {
      if ( v14 >= 225 )
        *(_DWORD *)a3 = 4;
      goto LABEL_13;
    }
    v12 = 332LL;
  }
LABEL_25:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    (const char *)(unsigned int)ScaleFactorForMonitor,
    v13);
LABEL_14:
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
