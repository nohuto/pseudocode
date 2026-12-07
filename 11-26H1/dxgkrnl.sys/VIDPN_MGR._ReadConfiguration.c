/*
 * XREFs of ?_ReadConfiguration@VIDPN_MGR@@AEAAJXZ
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 * Callees:
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     __security_check_cookie
 *     DpiReadPnpRegistryValue
 *     memset
 */

__int64 __fastcall VIDPN_MGR::_ReadConfiguration(VIDPN_MGR *this)
{
  NTSTATUS RegistryValues; // eax
  NTSTATUS v3; // ebx
  unsigned int v4; // ecx
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DXGADAPTER *v6; // rax
  struct DXGADAPTER *v7; // rax
  struct DXGADAPTER *v8; // rax
  bool v9; // al
  _DWORD *v10; // rdi
  int v11; // eax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+80h] [rbp-80h]
  const wchar_t *v19; // [rsp+88h] [rbp-78h]
  char *v20; // [rsp+90h] [rbp-70h]
  int v21; // [rsp+98h] [rbp-68h]
  char *v22; // [rsp+A0h] [rbp-60h]
  int v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+B8h] [rbp-48h]
  const wchar_t *v26; // [rsp+C0h] [rbp-40h]
  int *v27; // [rsp+C8h] [rbp-38h]
  int v28; // [rsp+D0h] [rbp-30h]
  int *v29; // [rsp+D8h] [rbp-28h]
  int v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  __int128 v34; // [rsp+100h] [rbp+0h]
  __int128 v35; // [rsp+110h] [rbp+10h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable[3]; // [rsp+120h] [rbp+20h] BYREF

  if ( !VIDPN_MGR::_BadMonitorSourceModeDiagnosibility )
  {
    v13 = 2;
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].Flags = 288;
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[0].Name = L"BadMonitorModeDiag";
    QueryTable[1].DefaultType = 0x4000000;
    QueryTable[0].EntryContext = &v13;
    QueryTable[0].DefaultData = 0LL;
    QueryTable[1].Name = L"AssertOnDdiViolation";
    QueryTable[0].DefaultLength = 0;
    QueryTable[1].EntryContext = &g_DmmAssertOnDdiViolation;
    QueryTable[1].QueryRoutine = 0LL;
    QueryTable[1].Flags = 288;
    QueryTable[1].DefaultData = 0LL;
    QueryTable[1].DefaultLength = 0;
    RegistryValues = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\DMM", QueryTable, 0LL, 0LL);
    v3 = RegistryValues;
    if ( RegistryValues >= 0 )
    {
      v4 = v13;
    }
    else
    {
      WdLogSingleEntry1(7LL, RegistryValues);
      WdLogGlobalForLineNumber = 689;
      if ( v3 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 692;
      }
      v4 = 2;
      v13 = 2;
    }
    if ( v4 == 1 || v4 == 2 )
    {
      VIDPN_MGR::_BadMonitorSourceModeDiagnosibility = v4;
    }
    else
    {
      WdLogSingleEntry1(2LL, v4);
      WdLogGlobalForLineNumber = 717;
    }
  }
  v13 = 0;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)ContainingAdapter + 27), L"AllowUnspecifiedVSync", (char *)&v13, 4u, 2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedVSync = v13 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    WdLogGlobalForLineNumber = 738;
  }
  v13 = 0;
  v6 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v6 + 27), L"AllowUnspecifiedHSync", (char *)&v13, 4u, 2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedHSync = v13 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    WdLogGlobalForLineNumber = 761;
  }
  v13 = 0;
  v7 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v7 + 27), L"AllowUnspecifiedPixelRate", (char *)&v13, 4u, 2) >= 0 )
  {
    VIDPN_MGR::_bAllowUnspecifiedPixelRate = v13 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    WdLogGlobalForLineNumber = 784;
  }
  v13 = 0;
  v8 = VIDPN_MGR::GetContainingAdapter(this);
  if ( (int)DpiReadPnpRegistryValue(*((_QWORD *)v8 + 27), L"ForceDualViewBehavior", (char *)&v13, 4u, 2) >= 0 )
  {
    v9 = v13 != 0;
  }
  else
  {
    WdLogSingleEntry0(7LL);
    v9 = 0;
    WdLogGlobalForLineNumber = 808;
  }
  *((_BYTE *)this + 520) = v9;
  v10 = (_DWORD *)((char *)this + 544);
  v14 = 1000;
  v16.DefaultType = 67108868;
  v21 = 67108868;
  v16.Name = L"RapidHPDTime";
  v28 = 67108868;
  v16.EntryContext = &v14;
  *((_DWORD *)this + 136) = 5;
  v16.DefaultData = &v14;
  v15 = 0;
  v19 = L"RapidHPDThresholdCount";
  v16.QueryRoutine = 0LL;
  v26 = L"EnableExperimentalRefreshRates";
  v27 = &v15;
  v29 = &v15;
  v16.Flags = 288;
  v16.DefaultLength = 4;
  v17 = 0LL;
  v18 = 288;
  v20 = (char *)this + 544;
  v22 = (char *)this + 544;
  v23 = 4;
  v24 = 0LL;
  v25 = 288;
  v30 = 4;
  v31 = 0LL;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v16, 0LL, 0LL);
  v11 = v14;
  if ( v14 > 0xEA60 )
  {
    v11 = 60000;
    v14 = 60000;
  }
  *((_DWORD *)this + 135) = 10000 * v11 / KeQueryTimeIncrement();
  if ( *v10 == 1 )
  {
    *v10 = 0;
  }
  else if ( *v10 > 0x20u )
  {
    *v10 = 32;
  }
  return 0LL;
}
