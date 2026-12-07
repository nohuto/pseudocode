/*
 * XREFs of CmpLoadHiveVolatile
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireHiveLoadUnloadRundown
 *     CmpAddToHiveFileList
 *     CmpAllocatePool
 *     CmpConstructNameWithStatus
 *     CmpCopyCompressedName
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateHive
 *     CmpDestroyHive
 *     CmpFreeTransientPoolWithTag
 *     CmpLinkHiveToMaster
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseHiveLoadUnloadRundown
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpUuidCreate
 *     CmSiFreeMemory
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpLoadHiveVolatile(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  UNICODE_STRING *v5; // rsi
  BOOLEAN UnloadRundown; // r13
  int v7; // ebx
  __int64 v8; // rdi
  unsigned int v9; // edi
  ULONG v10; // r9d
  unsigned __int64 CellFlat; // rax
  __int64 v12; // r8
  unsigned __int64 v13; // rdi
  int v14; // eax
  __int16 v15; // dx
  unsigned __int16 v16; // bx
  unsigned __int16 v17; // cx
  __int16 v18; // cx
  ULONG_PTR *v19; // rcx
  ULONG_PTR v20; // rax
  unsigned int v22; // [rsp+28h] [rbp-D8h]
  ULONG_PTR BugCheckParameter3; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR v27; // [rsp+98h] [rbp-68h] BYREF
  PCUNICODE_STRING SourceString; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING Source; // [rsp+A8h] [rbp-58h] BYREF
  UUID v30[2]; // [rsp+B8h] [rbp-48h] BYREF
  UUID v31; // [rsp+D8h] [rbp-28h] BYREF
  UUID Uuid; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v33[27]; // [rsp+100h] [rbp+0h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v24 = 0LL;
  v27 = 0LL;
  LODWORD(v26) = 0;
  SourceString = 0LL;
  v5 = 0LL;
  Source = 0LL;
  DestinationString = 0LL;
  Uuid = 0LL;
  v31 = 0LL;
  memset(v30, 0, sizeof(v30));
  memset_0(v33, 0, sizeof(v33));
  BugCheckParameter3 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  HvpGetCellContextInitialize((__int64)&v24);
  v27 = 0LL;
  UnloadRundown = CmpAcquireHiveLoadUnloadRundown();
  if ( !UnloadRundown )
  {
    v7 = -1073741431;
    goto LABEL_41;
  }
  v7 = CmpUuidCreate(&Uuid);
  if ( v7 >= 0 )
  {
    v7 = CmpUuidCreate(&v31);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(v2 + 32);
      if ( v8 != CmpMasterHive )
      {
        v7 = -1073741811;
        goto LABEL_41;
      }
      *(_QWORD *)&v30[0].Data1 = a2;
      memset(v30[0].Data4, 0, 24);
      v7 = CmpCreateHive(
             &v27,
             (HANDLE)2,
             0x8000LL,
             0,
             0LL,
             (__int64)v30,
             0LL,
             18415617,
             0LL,
             0LL,
             0LL,
             0LL,
             (__int64)v33);
      if ( v7 >= 0 )
      {
        v7 = CmpCreateHive(
               &BugCheckParameter3,
               0LL,
               1LL,
               0,
               0LL,
               0LL,
               0LL,
               17956864,
               (__int64)&Uuid,
               (__int64)&v31,
               0LL,
               0LL,
               (__int64)v33);
        if ( v7 >= 0 )
        {
          CmpLockRegistryExclusive();
          v7 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
          if ( v7 >= 0 )
          {
            if ( *(_BYTE *)(v8 + 2952) == 1 )
            {
              v7 = -1073741431;
            }
            else
            {
              v7 = CmpCopyKeyPartial(
                     v27,
                     *(_DWORD *)(*(_QWORD *)(v27 + 64) + 36LL),
                     BugCheckParameter3,
                     0xFFFFFFFF,
                     2,
                     v22,
                     1,
                     (unsigned int *)&v26);
              if ( v7 >= 0 )
              {
                v9 = v26;
                v10 = v26;
                *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL) = v26;
                v7 = CmpCopySyncTree(v27, *(_DWORD *)(*(_QWORD *)(v27 + 64) + 36LL), BugCheckParameter3, v10, 2, 0);
                if ( v7 >= 0 )
                {
                  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                  {
                    CellFlat = HvpGetCellFlat(BugCheckParameter3, v9, (unsigned int *)&v24);
                  }
                  else
                  {
                    CellFlat = HvpGetCellPaged(BugCheckParameter3, v9, &v24);
                  }
                  v13 = CellFlat;
                  v14 = CmpConstructNameWithStatus(v2, &SourceString, v12);
                  v5 = (UNICODE_STRING *)SourceString;
                  v7 = v14;
                  if ( v14 >= 0 )
                  {
                    v15 = 2 * *(_WORD *)(v13 + 72);
                    if ( (*(_BYTE *)(v13 + 2) & 0x20) == 0 )
                    {
                      v15 = *(_WORD *)(v13 + 72);
                    }
                    v16 = SourceString->Length + v15 + 2;
                    DestinationString.Buffer = (wchar_t *)CmpAllocatePool(POOL_FLAG_PAGED, v16, 0x20204D43u);
                    if ( DestinationString.Buffer )
                    {
                      DestinationString.MaximumLength = v16;
                      DestinationString.Length = v16;
                      RtlCopyUnicodeString(&DestinationString, v5);
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                      v17 = *(_WORD *)(v13 + 72);
                      if ( (*(_BYTE *)(v13 + 2) & 0x20) != 0 )
                      {
                        CmpCopyCompressedName(
                          (unsigned __int64)&DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1],
                          DestinationString.MaximumLength - DestinationString.Length,
                          v13 + 76,
                          (unsigned __int16)(2 * v17));
                        v18 = 2 * *(_WORD *)(v13 + 72);
                        if ( (*(_BYTE *)(v13 + 2) & 0x20) == 0 )
                        {
                          v18 = *(_WORD *)(v13 + 72);
                        }
                        DestinationString.Length += v18;
                      }
                      else
                      {
                        Source.MaximumLength = *(_WORD *)(v13 + 72);
                        Source.Length = v17;
                        Source.Buffer = (wchar_t *)(v13 + 76);
                        RtlAppendUnicodeStringToString(&DestinationString, &Source);
                      }
                      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v24);
                      }
                      else
                      {
                        HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v24);
                      }
                      v7 = CmpLinkHiveToMaster(
                             &DestinationString.Length,
                             0LL,
                             BugCheckParameter3,
                             0,
                             0x200u,
                             0,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             1,
                             v33);
                      if ( v7 >= 0 )
                      {
                        CmpAddToHiveFileList(BugCheckParameter3);
                        CmpLockHiveListExclusive();
                        v19 = (ULONG_PTR *)qword_140FD8D50;
                        if ( *(__int64 **)qword_140FD8D50 != &CmpHiveListHead )
                        {
                          __fastfail(3u);
                        }
                        v20 = BugCheckParameter3 + 1608;
                        *(_QWORD *)(BugCheckParameter3 + 1608) = &CmpHiveListHead;
                        *(_QWORD *)(v20 + 8) = v19;
                        *v19 = v20;
                        qword_140FD8D50 = v20;
                        CmpUnlockHiveList();
                        if ( !CmpProfileLoaded )
                        {
                          CmpGlobalQuotaAllowed = CmpGlobalQuota;
                          CmpProfileLoaded = 1;
                        }
                        BugCheckParameter3 = 0LL;
                        v7 = 0;
                      }
                      goto LABEL_40;
                    }
                    v7 = -1073741670;
                  }
                  if ( v13 )
                  {
                    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v24);
                    }
                    else
                    {
                      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v24);
                    }
                  }
                }
              }
            }
          }
LABEL_40:
          CmpUnlockRegistry();
        }
      }
    }
  }
LABEL_41:
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive((char *)BugCheckParameter3);
  }
  if ( v27 )
  {
    CmpDestroyHive((char *)v27);
  }
  if ( UnloadRundown )
  {
    CmpReleaseHiveLoadUnloadRundown();
  }
  if ( DestinationString.Buffer )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)DestinationString.Buffer);
  }
  if ( v5 )
  {
    CmpFreeTransientPoolWithTag(v5, 0x624E4D43u);
  }
  return (unsigned int)v7;
}
