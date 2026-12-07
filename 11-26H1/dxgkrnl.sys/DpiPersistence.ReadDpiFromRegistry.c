/*
 * XREFs of ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 * Callers:
 *     DxgkGetDpiOverrideForSource
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?CloseRegistrySubkey@@YAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::ReadDpiFromRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  UNICODE_STRING *v5; // rsi
  __int64 v7; // rdi
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  UNICODE_STRING v14; // xmm0
  const WCHAR *v15; // rdx
  NTSTATUS v16; // eax
  HANDLE v17; // rax
  NTSTATUS v18; // eax
  const wchar_t *v20; // r9
  HANDLE v21; // rax
  NTSTATUS v22; // eax
  const WCHAR *v23; // rdx
  NTSTATUS v24; // eax
  const struct _UNICODE_STRING *v25; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  const unsigned __int16 *Environment; // [rsp+20h] [rbp-E0h]
  HANDLE v36; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v37; // [rsp+58h] [rbp-A8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v40; // [rsp+A0h] [rbp-60h] BYREF
  struct _UNICODE_STRING v41; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int128 v46; // [rsp+110h] [rbp+10h]
  __int128 v47; // [rsp+120h] [rbp+20h]
  int v48; // [rsp+180h] [rbp+80h] BYREF
  HANDLE KeyHandle; // [rsp+188h] [rbp+88h] BYREF

  v48 = 0;
  *(_DWORD *)&a4->Length = 0;
  KeyHandle = 0LL;
  v41 = 0LL;
  v36 = 0LL;
  v5 = 0LL;
  v37 = 0LL;
  v40 = 0LL;
  DestinationString = 0LL;
  LODWORD(v7) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v41, a4);
  if ( (int)v7 >= 0 )
  {
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    v5 = (UNICODE_STRING *)SessionData;
    if ( !SessionData )
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId(v11, v10, v12, v13);
      LODWORD(v7) = -1073741811;
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 828;
      v31 = PsGetCurrentProcessSessionId(v28, v27, v29, v30);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v31,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_12;
    }
    if ( *((_QWORD *)SessionData + 2343) )
    {
      WdLogNewEntry5_WdTrace(v11, v10, v12);
      v14 = v5[1171];
      WdLogGlobalForLineNumber = 860;
      v15 = L"Control Panel\\Desktop\\PerMonitorSettings\\";
      v40 = v14;
    }
    else
    {
      if ( DXGSESSIONDATA::GetUserRegistryPath(SessionData, 0)->Length )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 851;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDxgSessionData->GetUserRegistryPath()->Length == 0",
          851LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      WdLogNewEntry5_WdTrace(v33, v32, v34);
      WdLogGlobalForLineNumber = 852;
      RtlInitUnicodeString(&v40, L"\\Registry\\Machine\\System");
      v15 = L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors";
    }
    RtlInitUnicodeString(&DestinationString, v15);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &v40;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    ObjectAttributes.RootDirectory = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v16 = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
    v7 = v16;
    if ( v16 < 0 )
    {
      WdLogSingleEntry1(2LL, v16);
      v20 = L"Unable to open HKey root handle (Status = 0x%I64x)";
      WdLogGlobalForLineNumber = 877;
LABEL_15:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v20, v7, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_10;
    }
    v17 = KeyHandle;
    if ( !KeyHandle )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 880;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"HKeyRootHandle", 880LL, 0LL, 0LL, 0LL, 0LL);
      v17 = KeyHandle;
    }
    ObjectAttributes.RootDirectory = v17;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v18 = ZwOpenKey(&v36, KEY_ALL_ACCESS, &ObjectAttributes);
    LODWORD(v7) = v18;
    if ( v18 < 0 )
    {
      WdLogSingleEntry1(4LL, v18);
      WdLogGlobalForLineNumber = 892;
      goto LABEL_10;
    }
    v21 = v36;
    if ( !v36 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 896;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"PerMonSettingsKeyHandle", 896LL, 0LL, 0LL, 0LL, 0LL);
      v21 = v36;
    }
    ObjectAttributes.RootDirectory = v21;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &v41;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v22 = ZwOpenKey(&v37, KEY_ALL_ACCESS, &ObjectAttributes);
    LODWORD(v7) = v22;
    if ( v22 >= 0 )
    {
      v23 = (const WCHAR *)v37;
      if ( !v37 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 912;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorIdKeyHandle", 912LL, 0LL, 0LL, 0LL, 0LL);
        v23 = (const WCHAR *)v37;
      }
      QueryTable.QueryRoutine = 0LL;
      QueryTable.Flags = 288;
      QueryTable.Name = (PWSTR)L"DpiValue";
      QueryTable.EntryContext = a4;
      QueryTable.DefaultData = &v48;
      QueryTable.DefaultType = 67108868;
      QueryTable.DefaultLength = 4;
      v43 = 0LL;
      v44 = 0;
      v45 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      v24 = RtlQueryRegistryValuesEx(0x40000000u, v23, &QueryTable, 0LL, 0LL);
      v7 = v24;
      if ( v24 >= 0 )
      {
        goto LABEL_10;
      }
      WdLogSingleEntry1(2LL, v24);
      v20 = L"Unable to read registry values. (Status = 0x%I64x, SubKeyHandle2 = 0x%I64x, QueryTable = 0x%I64x)";
      WdLogGlobalForLineNumber = 934;
      goto LABEL_15;
    }
    WdLogSingleEntry1(4LL, v22);
    WdLogGlobalForLineNumber = 909;
  }
LABEL_10:
  if ( (_DWORD)v7 == -1073741772 )
  {
    LODWORD(v7) = 0;
    *(_DWORD *)&a4->Length = v48;
  }
LABEL_12:
  if ( a3 && (int)v7 >= 0 && v5 && v5[1171].Buffer )
  {
    RtlInitUnicodeString(&v40, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&DestinationString, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(Environment) = *(_DWORD *)&a4->Length;
    DpiPersistence::WriteDwordToParticularRegValue(&v40, &DestinationString, &v41, v25, Environment);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v41.Buffer);
  CloseRegistrySubkey(KeyHandle);
  CloseRegistrySubkey(v36);
  CloseRegistrySubkey(v37);
  return (unsigned int)v7;
}
