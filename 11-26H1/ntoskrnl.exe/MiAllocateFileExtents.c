/*
 * XREFs of MiAllocateFileExtents
 * Callers:
 *     MiAddViewsForSection
 *     MiCreatePrototypePtes
 *     MiFaultGetFileExtents
 *     MiInitializeCachedExtentWalker
 *     MiInitializeImageExtents
 *     MiUpdateActiveSubsection
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     FsRtlGetFileExtents
 *     MiChangingSubsectionProtos
 *     MiConvertRunsToPages
 *     MiCreateFileOnlyPfns
 *     MiDeleteFileExtentList
 *     MiDereferenceControlAreaFile
 *     MiEliminateOverlappingExtents
 *     MiEndingOffset
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 *     MiNewPfnsSuitable
 *     MiReferenceControlAreaFile
 *     MiReplaceSystemProtoPtesNode
 *     MiSetSubsectionBase
 *     MiStartingOffset
 *     MiSubsectionProtosCreated
 *     MiUnlinkSubsectionWaitBlock
 *     MiUpdateSystemProtoPtesTree
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiAllocateFileExtents(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        ULONG_PTR a3,
        int a4,
        int a5,
        __int64 a6)
{
  unsigned __int64 v8; // r9
  unsigned int *inserted; // r12
  unsigned __int64 v10; // r8
  __int64 v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  unsigned int v16; // r13d
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v19; // rsi
  int v20; // eax
  int v21; // ebx
  int FileOnlyPfns; // ebx
  unsigned int v23; // ebx
  __int64 v24; // rdx
  unsigned __int64 v25; // r13
  _QWORD *v26; // rdi
  __int64 v27; // r8
  int v29; // eax
  __int64 v30; // r13
  __int128 *v31; // rcx
  char v32; // dl
  void *v33; // rcx
  unsigned __int64 v34; // [rsp+28h] [rbp-B9h]
  __int64 v35; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v36; // [rsp+40h] [rbp-A1h] BYREF
  int v37; // [rsp+48h] [rbp-99h]
  int v38; // [rsp+4Ch] [rbp-95h]
  __int64 v39; // [rsp+50h] [rbp-91h]
  unsigned __int64 v40; // [rsp+58h] [rbp-89h]
  int v41; // [rsp+60h] [rbp-81h]
  int v42; // [rsp+64h] [rbp-7Dh]
  int v43; // [rsp+68h] [rbp-79h]
  unsigned __int64 v44; // [rsp+70h] [rbp-71h]
  unsigned int *v45; // [rsp+78h] [rbp-69h] BYREF
  unsigned __int64 v46; // [rsp+80h] [rbp-61h]
  __int128 v47; // [rsp+88h] [rbp-59h] BYREF
  __int128 v48; // [rsp+98h] [rbp-49h]
  __int128 v49; // [rsp+A8h] [rbp-39h]
  _OWORD v50[7]; // [rsp+B8h] [rbp-29h] BYREF
  unsigned int v51; // [rsp+138h] [rbp+57h]
  unsigned int v52; // [rsp+140h] [rbp+5Fh]

  v52 = a2;
  v46 = 0LL;
  v41 = a5 | 8;
  v8 = a3;
  inserted = 0LL;
  v45 = 0LL;
  v38 = a5 & 0x80;
  v42 = a5 | 0x10;
  v10 = (unsigned int)(a4 << 12);
  v44 = v10;
  memset(v50, 0, 48);
  v37 = a5 & 1;
  v43 = a5 | 0x20;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
LABEL_2:
  v11 = *(_QWORD *)BugCheckParameter2;
  v12 = v10;
  v40 = v10;
  if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 + 8) )
    {
      v13 = MiStartingOffset(BugCheckParameter2, v8, 0);
    }
    else
    {
      v13 = (unsigned __int64)a2 << 12;
    }
    v14 = MiEndingOffset((_DWORD *)BugCheckParameter2);
    v46 = v14;
    if ( v13 == v14 && !v13 )
    {
      return 0LL;
    }
    v51 = 1;
    if ( v15 + v13 > v14 )
    {
      v12 = ((unsigned int)(v14 - v13) + 511LL) & 0xFFFFFFFFFFFFFE00uLL;
      v40 = v12;
    }
  }
  else
  {
    v51 = 2;
    v13 = (a2
         + (*(unsigned int *)(BugCheckParameter2 + 36) | ((unsigned __int64)(*(_DWORD *)(BugCheckParameter2 + 32) & 0xFFC0) << 26))) << 12;
  }
  v36 = MiReferenceControlAreaFile(v11);
  LODWORD(v35) = 1;
  v16 = (__rdtsc() >> 4) & 7 | 8;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v16 )
      {
LABEL_98:
        MiDereferenceControlAreaFile(v11, v36);
        return 3221225626LL;
      }
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(64LL, 16LL * (v16 - 1) + 24, 877029709LL, CurrentProcessorColor | 0x80000000);
      v19 = PoolMm;
      if ( PoolMm )
      {
        break;
      }
      if ( !(_DWORD)v35 )
      {
        goto LABEL_98;
      }
      v16 >>= 1;
    }
    *PoolMm = v16;
    PoolMm[1] = 0;
    if ( v51 != 1 )
    {
      goto LABEL_23;
    }
    if ( v12 + v13 > v46 )
    {
      v40 = (unsigned int)(v46 - v13);
    }
    if ( *(_QWORD *)(BugCheckParameter2 + 8)
      && (*(_DWORD *)((*(_QWORD *)(v11 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 56) & 0x1000) != 0 )
    {
      v13 = (__int64)(a3 - *(_QWORD *)(*(_QWORD *)v11 + 64LL)) >> 3 << 12;
    }
    v20 = *(_DWORD *)(v11 + 56);
    v21 = 0;
    LODWORD(v39) = 0;
    if ( (v20 & 2) == 0 )
    {
LABEL_23:
      FileOnlyPfns = MiChangingSubsectionProtos((struct _KTHREAD *)BugCheckParameter2, v41, (__int64)v50);
      if ( FileOnlyPfns < 0 )
      {
        MiDereferenceControlAreaFile(v11, v36);
        v33 = v19;
LABEL_96:
        ExFreePoolWithTag(v33, 0);
        return (unsigned int)FileOnlyPfns;
      }
      v21 = 1;
      LODWORD(v39) = 1;
    }
    v40 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    LODWORD(v35) = FsRtlGetFileExtents((struct _FILE_OBJECT *)v36, v51, v13, v40, v19);
    if ( (int)v35 < 0 )
    {
      break;
    }
    if ( v19[1] <= v16 )
    {
      MiDereferenceControlAreaFile(v11, v36);
      if ( (unsigned int)MiNewPfnsSuitable((__int64)v19) )
      {
        v25 = 0LL;
        LODWORD(v35) = 3;
        v36 = 0LL;
        if ( v19[1] )
        {
          v26 = MiConvertRunsToPages((__int64)v19, v24, &v36, (unsigned int *)&v35);
          if ( !v26 )
          {
            goto LABEL_57;
          }
          if ( !v38 || (unsigned int)v35 <= 1 )
          {
            v25 = v36;
            if ( v51 != 1 || (*(_DWORD *)(v11 + 56) & 2) == 0 )
            {
              goto LABEL_41;
            }
            goto LABEL_64;
          }
          FileOnlyPfns = -1073741800;
        }
        else if ( v38 || v51 == 1 )
        {
          FileOnlyPfns = -1073741823;
        }
        else
        {
          if ( (*(_DWORD *)(v11 + 56) & 0x30000000) != 0x20000000 )
          {
            v26 = 0LL;
LABEL_41:
            FileOnlyPfns = MiChangingSubsectionProtos((struct _KTHREAD *)BugCheckParameter2, v42, (__int64)v50);
            if ( FileOnlyPfns < 0 )
            {
              goto LABEL_42;
            }
            if ( v26 && (*(_DWORD *)(v11 + 56) & 0x30000000) == 0x10000000 && !v37 )
            {
              MiEliminateOverlappingExtents((__int64 *)BugCheckParameter2, a3, (__int64)v26, v25);
            }
            FileOnlyPfns = MiChangingSubsectionProtos((struct _KTHREAD *)BugCheckParameter2, v43, (__int64)v50);
            if ( FileOnlyPfns < 0 )
            {
LABEL_42:
              ExFreePoolWithTag(v19, 0);
              if ( v26 )
              {
                ExFreePoolWithTag(v26, 0);
              }
              if ( FileOnlyPfns == -1073740748 )
              {
                v8 = a3;
                v10 = v44;
                a2 = v52;
                goto LABEL_2;
              }
              return (unsigned int)FileOnlyPfns;
            }
            if ( v51 == 1 || (*(_DWORD *)(v11 + 56) & 0x30000000) != 0x20000000 )
            {
              goto LABEL_64;
            }
            if ( v37 )
            {
              inserted = MiInsertCopyExtents((__int64)v19, 0LL, 1);
              if ( !inserted )
              {
                FileOnlyPfns = -1073741670;
                goto LABEL_63;
              }
LABEL_64:
              ExFreePoolWithTag(v19, 0);
              if ( inserted )
              {
                v30 = a3;
                FileOnlyPfns = 0;
                goto LABEL_71;
              }
              if ( v26
                && (*(_BYTE *)(v11 + 56) & 0x20) == 0
                && (a5 & 1) != 0
                && (*(_DWORD *)(v11 + 56) & 0x30000000) == 0x10000000 )
              {
                *((_QWORD *)&v49 + 1) = v25;
                *((_QWORD *)&v48 + 1) = *((_QWORD *)&v48 + 1) & 0xFFFFFFFFFFFFFFF8uLL | 4;
                *(_QWORD *)&v49 = a3;
                MiUpdateSystemProtoPtesTree(&v47, 1);
              }
              v34 = v25;
              v30 = a3;
              FileOnlyPfns = MiCreateFileOnlyPfns(BugCheckParameter2, a3, a5, (__int64)v26, v34, a6);
              if ( FileOnlyPfns < 0 )
              {
                if ( !(_QWORD)v49 )
                {
                  goto LABEL_82;
                }
                v32 = 0;
                v31 = &v47;
              }
              else
              {
LABEL_71:
                if ( !v37 )
                {
                  goto LABEL_82;
                }
                if ( v38 )
                {
                  *(_DWORD *)(BugCheckParameter2 + 108) = 2;
                }
                MiSetSubsectionBase(BugCheckParameter2, v30, v35, 0, (__int64)inserted);
                v31 = (__int128 *)(BugCheckParameter2 + 120);
                if ( (_QWORD)v49 )
                {
                  MiReplaceSystemProtoPtesNode(&v47, (_QWORD *)(BugCheckParameter2 + 120));
LABEL_82:
                  if ( v51 != 1 || (*(_DWORD *)(v11 + 56) & 2) == 0 )
                  {
                    MiSubsectionProtosCreated(BugCheckParameter2, (__int64)v50, a4, 0);
                  }
                  if ( v26 )
                  {
                    v33 = v26;
                    goto LABEL_96;
                  }
                  return (unsigned int)FileOnlyPfns;
                }
                if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
                {
                  goto LABEL_82;
                }
                v32 = 1;
              }
              MiUpdateSystemProtoPtesTree(v31, v32);
              goto LABEL_82;
            }
            v29 = MiMergeCopyExtents((_QWORD *)BugCheckParameter2, (__int64)v19, v27, &v45);
            inserted = v45;
            FileOnlyPfns = v29;
            if ( v29 >= 0 )
            {
              goto LABEL_64;
            }
            if ( v29 == -1073741302 )
            {
              FileOnlyPfns = 0;
            }
LABEL_63:
            MiSubsectionProtosCreated(BugCheckParameter2, (__int64)v50, 0, 0);
LABEL_90:
            ExFreePoolWithTag(v19, 0);
            if ( inserted )
            {
              MiDeleteFileExtentList(inserted);
            }
            return (unsigned int)FileOnlyPfns;
          }
LABEL_57:
          FileOnlyPfns = -1073741670;
        }
      }
      else
      {
        FileOnlyPfns = -1073740761;
      }
      if ( (_DWORD)v39 )
      {
        MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, (__int64)v50, 0);
      }
      goto LABEL_90;
    }
    LODWORD(v35) = 0;
    if ( v21 )
    {
      MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, (__int64)v50, 0);
    }
    v23 = v19[1];
    v19[1] = v16;
    ExFreePoolWithTag(v19, 0);
    v16 = v23;
    v12 = v40;
  }
  MiDereferenceControlAreaFile(v11, v36);
  if ( v21 )
  {
    MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, (__int64)v50, 0);
  }
  ExFreePoolWithTag(v19, 0);
  return (unsigned int)v35;
}
