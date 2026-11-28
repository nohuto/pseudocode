/*
 * XREFs of ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x1400650A0
 * Callers:
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAXPEAPEAU21@PEAK@Z @ 0x140063464 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400970B8 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 * Callees:
 *     ?RtlULongLongSub@@YAJ_K0PEA_K@Z @ 0x140064C30 (-RtlULongLongSub@@YAJ_K0PEA_K@Z.c)
 */

void __fastcall CGlobalStore::UpdateProfileBufferInternalPointers(
        struct _MSV1_0_INTERACTIVE_PROFILE *a1,
        unsigned __int64 a2)
{
  struct _MSV1_0_INTERACTIVE_PROFILE *v2; // r9
  WCHAR *v3; // r10
  unsigned __int64 v4; // r11
  WCHAR *v5; // rcx
  WCHAR *v6; // r10
  unsigned __int64 v7; // r11
  WCHAR *v8; // rcx
  WCHAR *v9; // r10
  unsigned __int64 v10; // r11
  WCHAR *v11; // rcx
  WCHAR *v12; // r10
  unsigned __int64 v13; // r11
  WCHAR *v14; // rcx
  WCHAR *v15; // r10
  unsigned __int64 v16; // r11
  WCHAR *v17; // rcx
  unsigned __int64 v18; // r9
  __int64 v19; // r10
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // [rsp+30h] [rbp+10h] BYREF

  if ( a1 )
  {
    v21 = 0LL;
    v2 = a1;
    if ( a1->LogonScript.Length )
    {
      RtlULongLongSub((unsigned __int64)a1->LogonScript.Buffer, a2, &v21);
      if ( v21 < v4 )
      {
        v5 = v3;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v2 + v21) >= v2 )
          v5 = (WCHAR *)((char *)v2 + v21);
        v2->LogonScript.Buffer = v5;
      }
    }
    if ( v2->HomeDirectory.Length )
    {
      RtlULongLongSub((unsigned __int64)v2->HomeDirectory.Buffer, a2, &v21);
      if ( v21 < v7 )
      {
        v8 = v6;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v2 + v21) >= v2 )
          v8 = (WCHAR *)((char *)v2 + v21);
        v2->HomeDirectory.Buffer = v8;
      }
    }
    if ( v2->FullName.Length )
    {
      RtlULongLongSub((unsigned __int64)v2->FullName.Buffer, a2, &v21);
      if ( v21 < v10 )
      {
        v11 = v9;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v2 + v21) >= v2 )
          v11 = (WCHAR *)((char *)v2 + v21);
        v2->FullName.Buffer = v11;
      }
    }
    if ( v2->ProfilePath.Length )
    {
      RtlULongLongSub((unsigned __int64)v2->ProfilePath.Buffer, a2, &v21);
      if ( v21 < v13 )
      {
        v14 = v12;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v2 + v21) >= v2 )
          v14 = (WCHAR *)((char *)v2 + v21);
        v2->ProfilePath.Buffer = v14;
      }
    }
    if ( v2->HomeDirectoryDrive.Length )
    {
      RtlULongLongSub((unsigned __int64)v2->HomeDirectoryDrive.Buffer, a2, &v21);
      if ( v21 < v16 )
      {
        v17 = v15;
        if ( (struct _MSV1_0_INTERACTIVE_PROFILE *)((char *)v2 + v21) >= v2 )
          v17 = (WCHAR *)((char *)v2 + v21);
        v2->HomeDirectoryDrive.Buffer = v17;
      }
    }
    if ( v2->LogonServer.Length )
    {
      RtlULongLongSub((unsigned __int64)v2->LogonServer.Buffer, a2, &v21);
      if ( v21 < v20 )
      {
        if ( v18 + v21 >= v18 )
          v19 = v18 + v21;
        *(_QWORD *)(v18 + 144) = v19;
      }
    }
  }
}
