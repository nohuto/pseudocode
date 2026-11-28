/*
 * XREFs of NtfsLoadSecurityDescriptor @ 0x1C00DB358
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022954 (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00AF63C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsQuerySecurity @ 0x1C00BCD00 (NtfsQuerySecurity.c)
 *     NtfsCheckFileForDelete @ 0x1C00D87B8 (NtfsCheckFileForDelete.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EDD04 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsModifySecurity @ 0x1C00F5CA0 (NtfsModifySecurity.c)
 *     NtfsAssignSecurity @ 0x1C010131C (NtfsAssignSecurity.c)
 *     NtfsWriteCheck @ 0x1C01048A4 (NtfsWriteCheck.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 *     NtfsNotifyAccessCheck @ 0x1C0197D44 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C0104430 (NtfsSetFcbSecurityFromDescriptor.c)
 */

void __fastcall NtfsLoadSecurityDescriptor(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  int v6; // r8d
  ULONG v7; // r9d
  __int64 v8; // rcx
  int *v9[13]; // [rsp+50h] [rbp-68h] BYREF
  ULONG v10; // [rsp+C8h] [rbp+10h] BYREF
  PSECURITY_DESCRIPTOR v11; // [rsp+D0h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+D8h] [rbp+20h] BYREF

  v4 = *(unsigned int *)(a2 + 248);
  if ( (_DWORD)v4 )
  {
    v5 = *(_QWORD *)(a2 + 88);
    if ( *(_QWORD *)(v5 + 104) )
    {
      *(_QWORD *)(a2 + 192) = NtfsCacheSharedSecurityBySecurityId(a1, v5, v4);
      return;
    }
  }
  Bcb = 0LL;
  memset(v9, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
    goto LABEL_6;
  if ( !*((_BYTE *)v9[0] + 8) )
  {
    if ( v9[0][4] )
      goto LABEL_11;
LABEL_6:
    v6 = (int)SecurityDescriptor;
    v11 = SecurityDescriptor;
    v7 = Length;
    v10 = Length;
    goto LABEL_12;
  }
  if ( !*((_QWORD *)v9[0] + 7) )
    goto LABEL_6;
LABEL_11:
  NtfsMapAttributeValue(a1, a2, &v11, &v10, &Bcb, v9);
  v6 = (int)v11;
  v7 = v10;
LABEL_12:
  NtfsSetFcbSecurityFromDescriptor(a1, a2, v6, v7, 0);
  NtfsCleanupAttributeContext(v8, v9);
  if ( Bcb )
    CcUnpinData(Bcb);
}
