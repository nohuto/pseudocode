/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x140193964
 * Callers:
 *     NtfsRepairPerFileQuota @ 0x1400E7820 (NtfsRepairPerFileQuota.c)
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400E9498 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 *     NtfsQuerySecurity @ 0x140122220 (NtfsQuerySecurity.c)
 *     NtfsInitializeDirectory @ 0x14017115C (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsModifySecurity @ 0x1401817E8 (NtfsModifySecurity.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140191BE0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsWriteCheck @ 0x140191EA0 (NtfsWriteCheck.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     TxfAccessCheck @ 0x1401939C0 (TxfAccessCheck.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x140193DB0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     NtfsAssignSecurity @ 0x14022784C (NtfsAssignSecurity.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140194440 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x14026A9E8 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  BOOL v6; // ecx
  int v7; // r8d
  ULONG v8; // r9d
  __int64 v9; // rcx
  _QWORD v10[15]; // [rsp+50h] [rbp-78h] BYREF
  ULONG v11; // [rsp+D8h] [rbp+10h] BYREF
  PVOID v12; // [rsp+E0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+E8h] [rbp+20h] BYREF

  v4 = *(unsigned int *)(a2 + 280);
  if ( (_DWORD)v4 )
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
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v10) )
    goto LABEL_12;
  if ( *(_BYTE *)(v10[0] + 8LL) )
  {
    if ( !*(_QWORD *)(v10[0] + 56LL) )
      goto LABEL_12;
    v6 = 0;
  }
  else
  {
    v6 = *(_DWORD *)(v10[0] + 16LL) == 0;
  }
  if ( !v6 )
  {
    NtfsMapAttributeValue(a1, a2, &v12, &v11, &Bcb, (LARGE_INTEGER)v10);
    v7 = (int)v12;
    v8 = v11;
    goto LABEL_13;
  }
LABEL_12:
  v7 = (int)SecurityDescriptor;
  v12 = SecurityDescriptor;
  v8 = Length;
  v11 = Length;
LABEL_13:
  NtfsSetFcbSecurityFromDescriptor(a1, a2, v7, v8, 0, 0);
  NtfsCleanupAttributeContext(v9, v10);
  if ( Bcb )
    CcUnpinData(Bcb);
}
