/*
 * XREFs of CmpCreateHiveRootCell
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpCopyName
 *     CmpGenerateAppHiveSecurityDescriptor
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpNameSize
 *     CmpRecordParseFailure
 *     CmUnlockHiveSecurity
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     memset_0
 *     SeAssignSecurity
 *     SeDeassignSecurity
 */

__int64 __fastcall CmpCreateHiveRootCell(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        unsigned int *a5)
{
  void *v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  unsigned int v12; // r12d
  int v13; // eax
  char *v14; // rsi
  int SecurityDescriptorNode; // ebx
  int v16; // edx
  int v17; // r8d
  unsigned int v18; // r15d
  unsigned __int16 v19; // ax
  int v20; // edx
  PSECURITY_DESCRIPTOR v21; // r12
  __int64 v22; // r14
  void *v23; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+40h] [rbp-28h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h] BYREF
  void *v27; // [rsp+50h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+B0h] [rbp+48h] BYREF

  LODWORD(BugCheckParameter3) = -1;
  v26 = 0LL;
  v27 = 0LL;
  HvpGetCellContextInitialize((__int64)&v26);
  NewDescriptor = v9;
  HvLockHiveFlusherShared(BugCheckParameter2, (__int64)v9, v10, v11);
  v12 = (unsigned __int16)CmpNameSize(a3) + 76;
  v13 = HvAllocateCell(BugCheckParameter2, v12, 0, (unsigned int *)&BugCheckParameter3, &v27, (__int64)&v26);
  v14 = (char *)v27;
  SecurityDescriptorNode = v13;
  if ( v13 < 0 )
  {
    v16 = 196864;
LABEL_3:
    v17 = v13;
LABEL_4:
    CmpRecordParseFailure(a4, v16, v17);
    v18 = BugCheckParameter3;
    goto LABEL_18;
  }
  memset_0(v27, 0, v12);
  *(_DWORD *)v14 = 813934;
  *(_QWORD *)(v14 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *((_DWORD *)v14 + 4) = -1;
  *((_DWORD *)v14 + 7) = -1;
  *((_DWORD *)v14 + 8) = -1;
  *((_DWORD *)v14 + 10) = -1;
  *((_DWORD *)v14 + 11) = -1;
  *((_DWORD *)v14 + 12) = -1;
  v19 = CmpCopyName(v14 + 76, (const void **)a3);
  *((_WORD *)v14 + 36) = v19;
  if ( v19 < *a3 )
  {
    *((_WORD *)v14 + 1) |= 0x20u;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 4120) & 0x20) != 0 )
  {
    NewDescriptor = CmpGenerateAppHiveSecurityDescriptor(a2 + 32, a2 + 32);
    if ( !NewDescriptor )
    {
      SecurityDescriptorNode = -1073741670;
      v16 = 197120;
      v17 = -1073741670;
      goto LABEL_4;
    }
  }
  else
  {
    v13 = SeAssignSecurity(
            0LL,
            *(PSECURITY_DESCRIPTOR *)(a2 + 64),
            &NewDescriptor,
            1u,
            (PSECURITY_SUBJECT_CONTEXT)(a2 + 32),
            (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
            *((POOL_TYPE *)CmKeyObjectType + 25));
    SecurityDescriptorNode = v13;
    if ( v13 < 0 )
    {
      v16 = 197376;
      goto LABEL_3;
    }
  }
  CmLockHiveSecurityExclusive(BugCheckParameter2);
  v18 = BugCheckParameter3;
  SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                             BugCheckParameter2,
                             BugCheckParameter3,
                             (__int64)v14,
                             (unsigned int)BugCheckParameter3 >> 31,
                             NewDescriptor,
                             0,
                             (unsigned int *)v14 + 11);
  CmUnlockHiveSecurity(BugCheckParameter2);
  if ( SecurityDescriptorNode < 0 )
  {
    v20 = 197632;
LABEL_14:
    CmpRecordParseFailure(a4, v20, SecurityDescriptorNode);
    goto LABEL_18;
  }
  HvLockHiveWriter(*(_QWORD *)(a4 + 48));
  HvMarkBaseBlockDirty(*(_QWORD *)(a4 + 48));
  SecurityDescriptorNode = HvCheckAndUpdateHiveBackupTimeStamp(*(_QWORD *)(a4 + 48));
  HvUnlockHiveWriter(*(_QWORD *)(a4 + 48));
  if ( SecurityDescriptorNode < 0 )
  {
    v20 = 197888;
    goto LABEL_14;
  }
  SecurityDescriptorNode = 0;
  *(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 36LL) = v18;
  *a5 = v18;
  v18 = -1;
LABEL_18:
  v21 = NewDescriptor;
  if ( NewDescriptor )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 4120) & 0x20) != 0 )
    {
      ExFreePoolWithTag(NewDescriptor, 0);
    }
    else if ( (*(_DWORD *)a4 & 1) != 0 && (*(_DWORD *)(a4 + 24) & 4) != 0 )
    {
      SeDeassignSecurity(&NewDescriptor);
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 72);
      if ( (*(_DWORD *)(a2 + 12) & 0x4000000) == 0 )
      {
        v23 = *(void **)(v22 + 48);
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 0);
        }
      }
      *(_DWORD *)(a2 + 12) &= ~0x4000000u;
      *(_QWORD *)(v22 + 48) = v21;
    }
  }
  if ( v14 )
  {
    if ( (*(_BYTE *)(BugCheckParameter2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter2, (__int64)&v26);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter2, (unsigned int *)&v26);
    }
  }
  if ( v18 != -1 )
  {
    HvFreeCell(BugCheckParameter2, v18);
  }
  HvUnlockHiveFlusherShared(BugCheckParameter2);
  return (unsigned int)SecurityDescriptorNode;
}
