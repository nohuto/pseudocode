/*
 * XREFs of NtfsLoadSecurityDescriptor
 * Callers:
 *     NtfsAccessCheck
 *     NtfsAssignSecurity
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCheckFileForDelete
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsInitializeDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsModifySecurity
 *     NtfsNotifyAccessCheck
 *     NtfsQuerySecurity
 *     NtfsRepairPerFileQuota
 *     NtfsSetLinkInfo
 *     NtfsUpgradeFileSecurity
 *     NtfsWriteCheck
 *     TxfAccessCheck
 * Callees:
 *     memset
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsSetFcbSecurityFromDescriptor
 */

void __fastcall NtfsLoadSecurityDescriptor(_QWORD *a1, __int64 a2)
{
  int v4; // r8d
  __int64 v5; // rdx
  BOOL v6; // ecx
  PSECURITY_DESCRIPTOR v7; // r8
  ULONG v8; // r9d
  __int64 v9; // rcx
  _QWORD v10[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v11; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v12; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a2 + 280);
  if ( v4 )
  {
    v5 = *(_QWORD *)(a2 + 96);
    if ( *(_QWORD *)(v5 + 104) )
    {
      *(_QWORD *)(a2 + 208) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
      return;
    }
  }
  Bcb = 0LL;
  v12 = 0LL;
  v11 = 0;
  memset(v10, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 80LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
  {
    goto LABEL_12;
  }
  if ( *(_BYTE *)(v10[0] + 8LL) )
  {
    if ( !*(_QWORD *)(v10[0] + 56LL) )
    {
      goto LABEL_12;
    }
    v6 = 0;
  }
  else
  {
    v6 = *(_DWORD *)(v10[0] + 16LL) == 0;
  }
  if ( !v6 )
  {
    NtfsMapAttributeValue((__int64)a1, a2, &v12, &v11, &Bcb, (LARGE_INTEGER)v10);
    v7 = v12;
    v8 = v11;
    goto LABEL_13;
  }
LABEL_12:
  v7 = SecurityDescriptor;
  v12 = SecurityDescriptor;
  v8 = Length;
  v11 = Length;
LABEL_13:
  NtfsSetFcbSecurityFromDescriptor((__int64)a1, a2, v7, v8, 0, 0);
  NtfsCleanupAttributeContext(v9, v10);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
