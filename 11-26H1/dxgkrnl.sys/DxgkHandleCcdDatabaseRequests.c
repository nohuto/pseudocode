/*
 * XREFs of DxgkHandleCcdDatabaseRequests
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_KEY_BASIC_INFORMATION@@$$A6AXPEAU1@@_E$1?FreePoolWithTag@?$pool_helpers@PEAU_KEY_BASIC_INFORMATION@@$0ELGHHIEE@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     AdjustCcdDatabasePermissions
 *     CheckCallerMatchesSid
 *     CreateServiceSid
 *     DxgkInvalidateQdcCacheOnlyDatabase
 */

__int64 __fastcall DxgkHandleCcdDatabaseRequests(int a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  PSID v8; // rbx
  unsigned int v9; // ebx
  struct DXGPROCESS *Current; // rax
  char v12; // cl
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  int v17; // eax
  _DWORD v18[10]; // [rsp+20h] [rbp-28h] BYREF
  PSID Sid; // [rsp+98h] [rbp+50h] BYREF

  v18[0] = 80;
  v18[1] = -123880637;
  v18[2] = 1617898341;
  v18[3] = -1424805804;
  v18[4] = 1466607281;
  v18[5] = 2109097600;
  CreateServiceSid(&Sid, (__int64)v18);
  v8 = Sid;
  if ( !Sid )
  {
    v9 = -1073741670;
    WdLogSingleEntry1(2LL, -1073741670LL);
    WdLogGlobalForLineNumber = 2802;
    return v9;
  }
  Current = DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current || (v12 = 1, (*((_DWORD *)Current + 102) & 4) == 0) )
  {
    v12 = 0;
  }
  v13 = a1 & 0xC0000000;
  if ( (a1 & 0xC0000000) != 0x80000000 )
  {
    if ( v13 != -1073741824 )
    {
      if ( v13 == 0x40000000 && !v12 )
      {
        v9 = -1073741790;
        WdLogSingleEntry1(2LL, -1073741790LL);
        WdLogGlobalForLineNumber = 2813;
LABEL_21:
        __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&Sid);
        return v9;
      }
      goto LABEL_16;
    }
    if ( v12 )
    {
      goto LABEL_16;
    }
  }
  v14 = CheckCallerMatchesSid(v8);
  v15 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry1(2LL, v14);
    WdLogGlobalForLineNumber = 2824;
LABEL_15:
    v9 = v15;
    goto LABEL_21;
  }
LABEL_16:
  if ( a1 == 0x80000000 )
  {
    v16 = AdjustCcdDatabasePermissions(
            0LL,
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
            0,
            v8);
    v15 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2LL, v16);
      WdLogGlobalForLineNumber = 2831;
      goto LABEL_15;
    }
    v17 = AdjustCcdDatabasePermissions(
            0LL,
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
            0,
            v8);
    v9 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      WdLogGlobalForLineNumber = 2832;
      goto LABEL_21;
    }
    goto LABEL_27;
  }
  if ( a1 == -2147483647 )
  {
    DxgkInvalidateQdcCacheOnlyDatabase();
LABEL_27:
    __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&Sid);
    return 0LL;
  }
  if ( a1 == 0x40000000 && a2 >= 0x18 )
  {
    DisplayScenarioSetCCDRetrievalForActivity(a3 + 4, *(unsigned int *)(a3 + 20));
    goto LABEL_27;
  }
  __1__unique_storage_U__resource_policy_PEAU_KEY_BASIC_INFORMATION____A6AXPEAU1___E_1_FreePoolWithTag___pool_helpers_PEAU_KEY_BASIC_INFORMATION___0ELGHHIEE__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAU1_PEAU1__0A___T_details_wil___details_wil__QEAA_XZ(&Sid);
  return 3221225485LL;
}
