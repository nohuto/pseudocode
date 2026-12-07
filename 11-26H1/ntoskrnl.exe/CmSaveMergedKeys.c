/*
 * XREFs of CmSaveMergedKeys
 * Callers:
 *     NtSaveMergedKeys
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmLockHiveSecurityShared
 *     CmpBlockTwoHiveWrites
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateTemporaryHive
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnSubtree
 *     CmpIsKeyDeletedForKeyBody
 *     CmpLockRegistry
 *     CmpLockTwoKcbsShared
 *     CmpLogUnsupportedOperation
 *     CmpMergeKeyValues
 *     CmpUnlockRegistry
 *     CmpUnlockTwoKcbs
 *     CmpUuidCreate
 *     CmUnlockHiveSecurity
 *     HvLockHiveFlusherExclusive
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherExclusive
 *     HvWriteExternal
 */

__int64 __fastcall CmSaveMergedKeys(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  ULONG_PTR TemporaryHive; // rdi
  __int64 v6; // rcx
  ULONG_PTR v8; // r15
  unsigned int v9; // r12d
  ULONG_PTR v10; // rsi
  unsigned int v11; // eax
  int v12; // ebx
  char v13; // r14
  unsigned int v14; // r13d
  ULONG v15; // r9d
  _BYTE *v16; // r12
  unsigned __int64 CellFlat; // rax
  _DWORD *v18; // rbx
  __int64 CellPaged; // rax
  __int64 v20; // rdx
  __int64 v21; // r13
  unsigned int v23; // [rsp+28h] [rbp-81h]
  unsigned int v25; // [rsp+44h] [rbp-65h]
  __int64 v26; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v27[2]; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v28[2]; // [rsp+58h] [rbp-51h] BYREF
  char *v29; // [rsp+60h] [rbp-49h]
  char *v30; // [rsp+68h] [rbp-41h]
  __int64 v31; // [rsp+70h] [rbp-39h] BYREF
  UUID v32; // [rsp+78h] [rbp-31h] BYREF
  UUID Uuid; // [rsp+88h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+98h] [rbp-11h] BYREF
  __int64 *v35; // [rsp+B8h] [rbp+Fh]
  __int64 v36; // [rsp+C0h] [rbp+17h]

  v30 = *(char **)(a2 + 8);
  v28[0] = -1;
  TemporaryHive = 0LL;
  v27[0] = -1;
  v6 = *(_QWORD *)(a1 + 8);
  Uuid = 0LL;
  v29 = (char *)v6;
  v32 = 0LL;
  v8 = *(_QWORD *)(v6 + 32);
  v9 = *(_DWORD *)(v6 + 40);
  v10 = *((_QWORD *)v30 + 4);
  v11 = *((_DWORD *)v30 + 10);
  v31 = a3;
  LODWORD(v26) = 0;
  v28[1] = 0;
  v27[1] = 0;
  v25 = v11;
  v12 = CmpUuidCreate(&Uuid);
  if ( v12 >= 0 )
  {
    v12 = CmpUuidCreate(&v32);
    if ( v12 >= 0 )
    {
      if ( v10 != CmpMasterHive && v8 != CmpMasterHive )
      {
        if ( v10 == v8 )
        {
          return (unsigned int)-1073741811;
        }
        CmpLockRegistry();
        CmpLockTwoKcbsShared((__int64)v29, (unsigned __int64)v30);
        if ( *((_WORD *)v29 + 33) || *((_WORD *)v30 + 33) )
        {
          CmpLogUnsupportedOperation(0x13u);
          v12 = -1073741822;
          goto LABEL_56;
        }
        if ( CmpIsKeyDeletedForKeyBody(a1, 0LL) || CmpIsKeyDeletedForKeyBody(a2, 0LL) )
        {
          v12 = -1073741444;
          goto LABEL_56;
        }
        if ( (*(_DWORD *)(v8 + 160) & 2) != 0 && *(_DWORD *)(v8 + 104)
          || (*(_DWORD *)(v10 + 160) & 2) != 0 && *(_DWORD *)(v10 + 104) )
        {
          v12 = -1073741811;
          goto LABEL_56;
        }
        TemporaryHive = CmpCreateTemporaryHive((__int64)&Uuid, (__int64)&v32);
        if ( !TemporaryHive )
        {
          v12 = -1073741670;
          goto LABEL_56;
        }
        v12 = CmpBlockTwoHiveWrites(v10, v8, 0);
        if ( v12 < 0 )
        {
LABEL_56:
          CmpUnlockTwoKcbs(v29, v30);
          CmpUnlockRegistry();
          if ( !TemporaryHive )
          {
            return (unsigned int)v12;
          }
LABEL_57:
          CmpDestroyHive((char *)TemporaryHive);
          return (unsigned int)v12;
        }
        v13 = 6;
        CmLockHiveSecurityShared(v8);
        v12 = CmpDoAccessCheckOnSubtree(v8, v9, a4, 0x20019u, 3);
        CmUnlockHiveSecurity(v8);
        if ( v12 >= 0 )
        {
          CmLockHiveSecurityShared(v10);
          v12 = CmpDoAccessCheckOnSubtree(v10, v25, a4, 0x20019u, 3);
          CmUnlockHiveSecurity(v10);
          if ( v12 >= 0 )
          {
            HvLockHiveFlusherExclusive(TemporaryHive);
            v13 = 7;
            v12 = CmpCopyKeyPartial(v8, v9, TemporaryHive, 0xFFFFFFFF, 6, v23, 0, (unsigned int *)&v26);
            if ( v12 >= 0 )
            {
              v14 = v26;
              v15 = v26;
              *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 36LL) = v26;
              v12 = CmpCopySyncTree(v8, v9, TemporaryHive, v15, 2, 0);
              if ( v12 >= 0 )
              {
                HvUnlockHiveFlusherExclusive(v8);
                v16 = (_BYTE *)(v10 + 140);
                v13 = 5;
                if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
                {
                  CellFlat = HvpGetCellFlat(v10, v25, v27);
                }
                else
                {
                  CellFlat = HvpGetCellPaged(v10, v25, v27);
                }
                v18 = (_DWORD *)CellFlat;
                if ( CellFlat )
                {
                  if ( (*(_BYTE *)(TemporaryHive + 140) & 1) != 0 )
                  {
                    CellPaged = HvpGetCellFlat(TemporaryHive, v14, v28);
                  }
                  else
                  {
                    CellPaged = HvpGetCellPaged(TemporaryHive, v14, v28);
                  }
                  v21 = CellPaged;
                  if ( CellPaged )
                  {
                    v12 = CmpMergeKeyValues(v10, v20, v18, TemporaryHive, v26, CellPaged);
                    if ( v12 >= 0 )
                    {
                      if ( (*v16 & 1) != 0 )
                      {
                        HvpReleaseCellFlat(v10, (__int64)v27);
                      }
                      else
                      {
                        HvpReleaseCellPaged(v10, v27);
                      }
                      if ( (*(_BYTE *)(TemporaryHive + 140) & 1) != 0 )
                      {
                        HvpReleaseCellFlat(TemporaryHive, (__int64)v28);
                      }
                      else
                      {
                        HvpReleaseCellPaged(TemporaryHive, v28);
                      }
                      v12 = CmpCopySyncTree(v10, v25, TemporaryHive, v26, 2, 2);
                      if ( v12 >= 0 )
                      {
                        HvUnlockHiveFlusherExclusive(v10);
                        HvUnlockHiveFlusherExclusive(TemporaryHive);
                        CmpUnlockTwoKcbs(v29, v30);
                        CmpUnlockRegistry();
                        *(_QWORD *)(TemporaryHive + 1560) = v31;
                        v12 = HvWriteExternal(TemporaryHive);
                        *(_QWORD *)(TemporaryHive + 1560) = 0LL;
                        goto LABEL_57;
                      }
                      goto LABEL_28;
                    }
                  }
                  else
                  {
                    v12 = -1073741670;
                  }
                  if ( (*v16 & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v10, (__int64)v27);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v10, v27);
                  }
                  if ( v21 )
                  {
                    if ( (*(_BYTE *)(TemporaryHive + 140) & 1) != 0 )
                    {
                      HvpReleaseCellFlat(TemporaryHive, (__int64)v28);
                    }
                    else
                    {
                      HvpReleaseCellPaged(TemporaryHive, v28);
                    }
                  }
                }
                else
                {
                  v12 = -1073741670;
                }
              }
            }
          }
        }
LABEL_28:
        HvUnlockHiveFlusherExclusive(v10);
        if ( (v13 & 2) != 0 )
        {
          HvUnlockHiveFlusherExclusive(v8);
        }
        if ( (v13 & 1) != 0 )
        {
          HvUnlockHiveFlusherExclusive(TemporaryHive);
        }
        goto LABEL_56;
      }
      if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
      {
        v31 = 0x1000000LL;
        v35 = &v31;
        v36 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)byte_140058A3B,
          0LL,
          0LL,
          3u,
          &v34);
      }
      return (unsigned int)-1073741790;
    }
  }
  return (unsigned int)v12;
}
