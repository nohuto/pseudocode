/*
 * XREFs of ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801073D8
 * Callers:
 *     ?_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z @ 0x18010B5B4 (-_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x180026BF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CreateSubKeyForAppContainer(unsigned __int16 *a1, HKEY *a2)
{
  int *Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int v6; // edi
  DWORD v7; // edi
  ACL *v8; // rax
  ACL *v9; // rsi
  DWORD LastError; // eax
  unsigned int v11; // edx
  __int64 v12; // r14
  DWORD dwOptions[2]; // [rsp+20h] [rbp-60h]
  int TlsValue; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h]
  int *v17; // [rsp+70h] [rbp-10h]
  PSID pSid; // [rsp+C0h] [rbp+40h] BYREF
  DWORD v19; // [rsp+D0h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+D8h] [rbp+58h] BYREF

  pSid = a1;
  v16 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x14u,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v5],
      (const wchar_t *)L"Software\\Microsoft\\InputMethod\\Settings\\CHS");
  }
  hKey = 0LL;
  v6 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
         0,
         0LL,
         0,
         3u,
         0LL,
         &hKey,
         0LL);
  if ( v6 )
    goto LABEL_26;
  pSid = 0LL;
  if ( AllocateAndInitializeSid(&stru_18036E8F0, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &pSid) )
  {
    v7 = 2 * GetLengthSid(pSid) + 32;
    v8 = (ACL *)LocalAlloc(0x40u, v7);
    v9 = v8;
    if ( v8 )
    {
      if ( InitializeAcl(v8, v7, 2u)
        && AddAccessAllowedAceEx(v9, 2u, 0xAu, 0x80000000, pSid)
        && AddAccessAllowedAceEx(v9, 2u, 0, 0x20019u, pSid) )
      {
        LastError = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v9, 0LL);
      }
      else
      {
        LastError = GetLastError();
      }
      v6 = LastError;
      LocalFree(v9);
    }
    else
    {
      v6 = 14;
    }
    if ( pSid )
      FreeSid(pSid);
  }
  else
  {
    v6 = GetLastError();
  }
  if ( v6 )
  {
LABEL_26:
    if ( hKey )
    {
      RegCloseKey(hKey);
      RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\InputMethod\\Settings\\CHS", 0, 0);
    }
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
  }
  else
  {
    *a2 = hKey;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    dwOptions[0] = v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v12],
      *(_QWORD *)dwOptions);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return (unsigned int)v6;
}
