/*
 * XREFs of EQoSpReadAndEstablishPolicyTable @ 0x1C01E913C
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C014FC40 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     EQoSCleanupPolicyTable @ 0x1C00B01B0 (EQoSCleanupPolicyTable.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     EQoSpMergePolicyTableList @ 0x1C014F388 (EQoSpMergePolicyTableList.c)
 *     WPP_SF__sid_d @ 0x1C0150E38 (WPP_SF__sid_d.c)
 *     EQoSOpenMachinePolicyRootKey @ 0x1C01E9F0C (EQoSOpenMachinePolicyRootKey.c)
 *     EQoSOpenUserPolicyRootKey @ 0x1C01E9F84 (EQoSOpenUserPolicyRootKey.c)
 *     EQoSProcessQoSPolicies @ 0x1C01EA758 (EQoSProcessQoSPolicies.c)
 */

__int64 __fastcall EQoSpReadAndEstablishPolicyTable(PSID Sid1)
{
  int v2; // ebx
  __int64 v4[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v5; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+38h] BYREF

  Handle = 0LL;
  v5 = 0LL;
  v4[1] = (__int64)v4;
  v4[0] = (__int64)v4;
  if ( Sid1 )
  {
    v2 = EQoSOpenUserPolicyRootKey(Sid1, L"\\Registry\\User\\%s\\SOFTWARE\\Policies\\Microsoft\\Windows\\QoS", &Handle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF__sid_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids,
          Sid1,
          v2);
      }
      goto LABEL_12;
    }
  }
  else
  {
    v2 = EQoSOpenMachinePolicyRootKey(&Handle);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x14u,
          (__int64)&WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids,
          v2);
      }
LABEL_12:
      EQoSpMergePolicyTableList(Sid1, 0LL, (unsigned int *)&v5);
      if ( v2 == -1073741772 || v2 == -1073741766 )
        v2 = 0;
      goto LABEL_21;
    }
  }
  v2 = EQoSProcessQoSPolicies(Handle, (__int64)v4, (__int64)&v5);
  if ( v2 >= 0 )
  {
    EQoSpMergePolicyTableList(Sid1, (__int64)v4, (unsigned int *)&v5);
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x16u, (__int64)&WPP_6f9f76f645b7d7a7c35af4a5f7e837f1_Traceguids, v2);
  }
LABEL_21:
  if ( Handle )
    ZwClose(Handle);
  while ( (__int64 *)v4[0] != v4 )
    EQoSCleanupPolicyTable((__int64 *)v4[0], (__int64)&v5);
  return (unsigned int)v2;
}
