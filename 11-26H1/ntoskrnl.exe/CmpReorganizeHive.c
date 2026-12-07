/*
 * XREFs of CmpReorganizeHive
 * Callers:
 *     CmpCreateHive
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckRegistry
 *     CmpAcquireShutdownRundown
 *     CmpAllocatePool
 *     CmpClearKeyAccessBits
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateEmptyHiveClone
 *     CmpDestroyHive
 *     CmpLockRegistry
 *     CmpLogReorganizeEvent
 *     CmpReleaseShutdownRundown
 *     CmpSwapHiveStorage
 *     CmpUnlockRegistry
 *     CmpUpdateReorganizeRegistryValues
 *     CmSiFreeMemory
 *     CmSiQuerySystemTime
 *     ExIsSoftBoot
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

__int64 __fastcall CmpReorganizeHive(ULONG_PTR BugCheckParameter3, unsigned __int16 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // ebx
  __int64 v6; // rcx
  unsigned __int16 *v7; // r13
  int v8; // eax
  struct _PRIVILEGE_SET *v9; // r15
  __int64 v10; // r8
  int v11; // r14d
  unsigned __int64 v12; // rdx
  int v13; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  unsigned __int16 v18; // cx
  ULONG v19; // r14d
  int EmptyHiveClone; // eax
  PVOID v21; // rsi
  ULONG v22; // ebx
  struct _PRIVILEGE_SET *Pool; // rax
  int LowPart_low; // edx
  int LowPart_high; // r9d
  int v26; // r10d
  __int64 v27; // rdx
  __int64 v28; // r8
  struct _KLOCK_ENTRIES *v29; // r9
  int v30; // r8d
  int v31; // r9d
  __int64 v32; // r10
  __int64 v33; // rdx
  __int64 v34; // r8
  struct _KLOCK_ENTRIES *v35; // r9
  unsigned int v36; // r12d
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  struct _KLOCK_ENTRIES *v41; // r9
  unsigned int v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v44; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v47; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int128 v50; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v51[2]; // [rsp+80h] [rbp-80h] BYREF
  PVOID *p_P; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 *v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 *v56; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  __int64 *v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  struct _EVENT_DATA_DESCRIPTOR v60; // [rsp+E0h] [rbp-20h] BYREF
  PVOID *v61; // [rsp+100h] [rbp+0h]
  __int64 v62; // [rsp+108h] [rbp+8h]
  __int16 *v63; // [rsp+110h] [rbp+10h]
  __int64 v64; // [rsp+118h] [rbp+18h]
  __int16 *v65; // [rsp+120h] [rbp+20h]
  __int64 v66; // [rsp+128h] [rbp+28h]
  __int64 *v67; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  LUID_AND_ATTRIBUTES *Privilege; // [rsp+140h] [rbp+40h]
  __int64 v70; // [rsp+148h] [rbp+48h]
  LONG *p_HighPart; // [rsp+150h] [rbp+50h]
  int v72; // [rsp+158h] [rbp+58h]
  int v73; // [rsp+15Ch] [rbp+5Ch]
  char *v74; // [rsp+160h] [rbp+60h]
  __int64 v75; // [rsp+168h] [rbp+68h]
  LUID_AND_ATTRIBUTES *v76; // [rsp+170h] [rbp+70h]
  int v77; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+17Ch] [rbp+7Ch]
  char *v79; // [rsp+180h] [rbp+80h]
  __int64 v80; // [rsp+188h] [rbp+88h]
  ULONG *p_Attributes; // [rsp+190h] [rbp+90h]
  int v82; // [rsp+198h] [rbp+98h]
  int v83; // [rsp+19Ch] [rbp+9Ch]
  __int64 *v84; // [rsp+1A0h] [rbp+A0h]
  __int64 v85; // [rsp+1A8h] [rbp+A8h]

  v3 = *(_QWORD *)(BugCheckParameter3 + 64);
  LODWORD(v43) = 0;
  v44 = 0LL;
  v5 = a3;
  P = 0LL;
  v6 = *(unsigned int *)(v3 + 144);
  v7 = a2;
  v50 = 0LL;
  if ( (v6 & 1) != 0 )
  {
    return 0;
  }
  v8 = *(_DWORD *)(BugCheckParameter3 + 160);
  if ( (v8 & 0x10) == 0 && !*(_QWORD *)(BugCheckParameter3 + 1544) )
  {
    return 0;
  }
  if ( (v8 & 0x8001) != 0 || !*(_DWORD *)(BugCheckParameter3 + 168) )
  {
    return 0;
  }
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v6, a2, a3) )
  {
    v13 = -1073741431;
LABEL_59:
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
    {
      LODWORD(P) = v13;
      p_P = &P;
      v53 = 4LL;
      v54 = &v49;
      v49 = 0x1000000LL;
      v55 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)&dword_140059A1C,
        0LL,
        0LL,
        4u,
        v51);
    }
    return (unsigned int)v13;
  }
  v9 = 0LL;
  if ( (v5 & 0x400000) != 0
    && ExIsSoftBoot()
    && (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) - 1LL) > 1 )
  {
    goto LABEL_10;
  }
  CmSiQuerySystemTime(&v44);
  v10 = *(_QWORD *)(BugCheckParameter3 + 64);
  v11 = v44 & 0xFFFFFFFC;
  LODWORD(v44) = v44 & 0xFFFFFFFC;
  v12 = *(_QWORD *)(v10 + 168);
  if ( v12 <= v44 && v44 - v12 < 864000000000LL * (unsigned __int64)(unsigned int)CmpReorganizeDelayDays )
  {
    goto LABEL_10;
  }
  if ( !v7 )
  {
    v18 = 0;
    *((_QWORD *)&v50 + 1) = v10 + 48;
    do
    {
      if ( !*(_WORD *)(v10 + 48 + 2LL * v18) )
      {
        break;
      }
      ++v18;
    }
    while ( v18 < 0x1Fu );
    v7 = (unsigned __int16 *)&v50;
    LOWORD(v50) = 2 * v18;
  }
  if ( v12 == 2 || v12 != 1 && (*(_DWORD *)(BugCheckParameter3 + 4120) & 0x400) == 0 )
  {
    LODWORD(v44) = v11 | 2;
    CmpClearKeyAccessBits(BugCheckParameter3, v7);
    CmpLockRegistry();
    HvLockHiveFlusherShared(BugCheckParameter3, v15, v16, v17);
    HvLockHiveWriter(BugCheckParameter3);
    HvMarkBaseBlockDirty(BugCheckParameter3);
    *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v44;
    HvUnlockHiveWriter(BugCheckParameter3);
    HvUnlockHiveFlusherShared(BugCheckParameter3);
    CmpUnlockRegistry();
    goto LABEL_10;
  }
  if ( *(_DWORD *)(v10 + 36) == -1 )
  {
LABEL_10:
    v13 = 0;
    goto LABEL_11;
  }
  v19 = v11 | 1;
  LODWORD(v44) = v19;
  EmptyHiveClone = CmpCreateEmptyHiveClone((__int64 *)&P, BugCheckParameter3);
  v21 = P;
  v13 = EmptyHiveClone;
  if ( EmptyHiveClone >= 0 )
  {
    v13 = CmpCopyKeyPartial(
            BugCheckParameter3,
            *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
            (ULONG_PTR)P,
            0xFFFFFFFF,
            6,
            v42,
            0,
            (unsigned int *)&v43);
    if ( v13 >= 0 )
    {
      v22 = v43;
      *(_DWORD *)(*((_QWORD *)v21 + 8) + 36LL) = v43;
      HvMarkBaseBlockDirty((__int64)v21);
      v13 = CmpCopySyncTree(
              BugCheckParameter3,
              *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL),
              (ULONG_PTR)v21,
              v22,
              66,
              0);
      if ( v13 >= 0 )
      {
        Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
        v9 = Pool;
        if ( Pool )
        {
          v13 = CmCheckRegistry((ULONG_PTR)v21, 2031616, (__int64)Pool);
          if ( v13 >= 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 4088LL) & 4) != 0
              || *(_DWORD *)(BugCheckParameter3 + 4772) == *((_DWORD *)v21 + 1193) )
            {
              *((_QWORD *)v21 + 7) = 0LL;
              v36 = *((_DWORD *)v21 + 70);
              v37 = *(_DWORD *)(BugCheckParameter3 + 280);
              CmpSwapHiveStorage(BugCheckParameter3, (__int64)v21);
              if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
              {
                v38 = *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL);
                p_P = (PVOID *)&v48;
                v54 = (__int64 *)&P;
                v56 = &v43;
                v58 = &v49;
                v48 = v38;
                v53 = 8LL;
                LODWORD(P) = v37;
                v55 = 4LL;
                LODWORD(v43) = v36;
                v57 = 4LL;
                v49 = 0x1000000LL;
                v59 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E09FA8,
                  (unsigned __int8 *)&word_14005995E,
                  0LL,
                  0LL,
                  6u,
                  v51);
              }
              CmpLockRegistry();
              HvLockHiveFlusherShared(BugCheckParameter3, v39, v40, v41);
              HvLockHiveWriter(BugCheckParameter3);
              HvMarkBaseBlockDirty(BugCheckParameter3);
              *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v44;
              HvUnlockHiveWriter(BugCheckParameter3);
              HvUnlockHiveFlusherShared(BugCheckParameter3);
              CmpUnlockRegistry();
              CmpLogReorganizeEvent(v7, v37, v36);
              if ( v36 < v37 )
              {
                if ( CmpFirstReorganize )
                {
                  CmpReorganizeLastRun.HighPart = HIDWORD(v44);
                  CmpReorganizeTotalBytesSaved = 0LL;
                  CmpReorganizeLastRun.LowPart = v19;
                  CmpFirstReorganize = 0;
                }
                CmpReorganizeTotalBytesSaved += v37 - v36;
                CmpUpdateReorganizeRegistryValues();
              }
              v13 = 0;
            }
            else
            {
              if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
              {
                LODWORD(P) = v31;
                p_P = &P;
                LODWORD(v43) = v30;
                v54 = &v43;
                v53 = v32;
                v56 = &v48;
                v55 = v32;
                v48 = 0x1000000LL;
                v57 = 8LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_140E09FA8,
                  (unsigned __int8 *)&dword_1400599B4,
                  0LL,
                  0LL,
                  5u,
                  v51);
              }
              CmpLockRegistry();
              HvLockHiveFlusherShared(BugCheckParameter3, v33, v34, v35);
              HvLockHiveWriter(BugCheckParameter3);
              HvMarkBaseBlockDirty(BugCheckParameter3);
              *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v44;
              HvUnlockHiveWriter(BugCheckParameter3);
              HvUnlockHiveFlusherShared(BugCheckParameter3);
              CmpUnlockRegistry();
              v13 = -1073741492;
            }
          }
          else
          {
            if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
            {
              LODWORD(P) = v13;
              v61 = &P;
              v63 = &v46;
              LowPart_low = LOWORD(v9->Privilege[0].Luid.LowPart);
              LowPart_high = HIWORD(v9->Privilege[0].Luid.LowPart);
              Privilege = v9->Privilege;
              v65 = &v47;
              p_HighPart = &v9->Privilege[0].Luid.HighPart;
              v26 = BYTE2(v9[19].Privilege[0].Luid.HighPart);
              v72 = 12 * LowPart_low;
              v76 = v9[5].Privilege;
              v77 = 12 * LowPart_high;
              p_Attributes = &v9[19].Privilege[0].Attributes;
              v84 = &v48;
              LOWORD(v43) = v26;
              v46 = LowPart_low;
              v47 = LowPart_high;
              v74 = (char *)&v9->Privilege[0].Luid + 2;
              v79 = (char *)&v9[19].Privilege[0].Luid.HighPart + 2;
              v62 = 4LL;
              v64 = 2LL;
              v66 = 2LL;
              v67 = &v43;
              v68 = 2LL;
              v70 = 2LL;
              v73 = 0;
              v75 = 2LL;
              v78 = 0;
              v80 = 2LL;
              v82 = 8 * v26;
              v83 = 0;
              v48 = 0x1000000LL;
              v85 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E09FA8,
                (unsigned __int8 *)&word_140059A5E,
                0LL,
                0LL,
                0xDu,
                &v60);
            }
            if ( v13 == -1073741492 || v13 == -2147483606 )
            {
              CmpLockRegistry();
              HvLockHiveFlusherShared(BugCheckParameter3, v27, v28, v29);
              HvLockHiveWriter(BugCheckParameter3);
              HvMarkBaseBlockDirty(BugCheckParameter3);
              *(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 168LL) = v44;
              HvUnlockHiveWriter(BugCheckParameter3);
              HvUnlockHiveFlusherShared(BugCheckParameter3);
              CmpUnlockRegistry();
            }
          }
        }
        else
        {
          v13 = -1073741670;
        }
      }
    }
  }
  if ( v21 )
  {
    CmpDestroyHive((char *)v21);
  }
LABEL_11:
  CmpReleaseShutdownRundown();
  if ( v9 )
  {
    CmSiFreeMemory(v9);
  }
  if ( v13 < 0 )
  {
    goto LABEL_59;
  }
  return (unsigned int)v13;
}
