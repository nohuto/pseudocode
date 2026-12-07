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
  __int64 v16; // rcx
  unsigned int v17; // r13d
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v20; // rsi
  int v21; // eax
  int v22; // ebx
  int FileOnlyPfns; // ebx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  unsigned __int64 v26; // r13
  _QWORD *v27; // rdi
  __int64 v28; // r8
  int v30; // eax
  __int64 v31; // r13
  __int128 *v32; // rcx
  char v33; // dl
  void *v34; // rcx
  unsigned __int64 v35; // [rsp+28h] [rbp-B9h]
  __int64 v36; // [rsp+38h] [rbp-A9h] BYREF
  __int64 v37; // [rsp+40h] [rbp-A1h] BYREF
  int v38; // [rsp+48h] [rbp-99h]
  int v39; // [rsp+4Ch] [rbp-95h]
  __int64 v40; // [rsp+50h] [rbp-91h]
  unsigned __int64 v41; // [rsp+58h] [rbp-89h]
  int v42; // [rsp+60h] [rbp-81h]
  int v43; // [rsp+64h] [rbp-7Dh]
  int v44; // [rsp+68h] [rbp-79h]
  unsigned __int64 v45; // [rsp+70h] [rbp-71h]
  unsigned int *v46; // [rsp+78h] [rbp-69h] BYREF
  unsigned __int64 v47; // [rsp+80h] [rbp-61h]
  __int128 v48; // [rsp+88h] [rbp-59h] BYREF
  __int128 v49; // [rsp+98h] [rbp-49h]
  __int128 v50; // [rsp+A8h] [rbp-39h]
  _OWORD v51[7]; // [rsp+B8h] [rbp-29h] BYREF
  unsigned int v52; // [rsp+138h] [rbp+57h]
  unsigned int v53; // [rsp+140h] [rbp+5Fh]

  v53 = a2;
  v47 = 0LL;
  v42 = a5 | 8;
  v8 = a3;
  inserted = 0LL;
  v46 = 0LL;
  v39 = a5 & 0x80;
  v43 = a5 | 0x10;
  v10 = (unsigned int)(a4 << 12);
  v45 = v10;
  memset(v51, 0, 48);
  v38 = a5 & 1;
  v44 = a5 | 0x20;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
LABEL_2:
  v11 = *(_QWORD *)BugCheckParameter2;
  v12 = v10;
  v41 = v10;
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
    v47 = v14;
    if ( v13 == v14 && !v13 )
    {
      return 0LL;
    }
    v52 = 1;
    if ( v15 + v13 > v14 )
    {
      v12 = ((unsigned int)(v14 - v13) + 511LL) & 0xFFFFFFFFFFFFFE00uLL;
      v41 = v12;
    }
  }
  else
  {
    v52 = 2;
    v13 = (a2
         + (*(unsigned int *)(BugCheckParameter2 + 36) | ((unsigned __int64)(*(_DWORD *)(BugCheckParameter2 + 32) & 0xFFC0) << 26))) << 12;
  }
  v37 = MiReferenceControlAreaFile(v11);
  LODWORD(v36) = 1;
  v17 = (__rdtsc() >> 4) & 7 | 8;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v17 )
      {
LABEL_98:
        MiDereferenceControlAreaFile(v11, v37);
        return 3221225626LL;
      }
      CurrentProcessorColor = MmGetCurrentProcessorColor(v16);
      PoolMm = ExAllocatePoolMm(64LL, 16LL * (v17 - 1) + 24, 877029709LL, CurrentProcessorColor | 0x80000000);
      v20 = PoolMm;
      if ( PoolMm )
      {
        break;
      }
      if ( !(_DWORD)v36 )
      {
        goto LABEL_98;
      }
      v17 >>= 1;
    }
    *PoolMm = v17;
    PoolMm[1] = 0;
    if ( v52 != 1 )
    {
      goto LABEL_23;
    }
    if ( v12 + v13 > v47 )
    {
      v41 = (unsigned int)(v47 - v13);
    }
    if ( *(_QWORD *)(BugCheckParameter2 + 8)
      && (*(_DWORD *)((*(_QWORD *)(v11 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 56) & 0x1000) != 0 )
    {
      v13 = (__int64)(a3 - *(_QWORD *)(*(_QWORD *)v11 + 64LL)) >> 3 << 12;
    }
    v21 = *(_DWORD *)(v11 + 56);
    v22 = 0;
    LODWORD(v40) = 0;
    if ( (v21 & 2) == 0 )
    {
LABEL_23:
      FileOnlyPfns = MiChangingSubsectionProtos((struct _KTHREAD *)BugCheckParameter2, v42, (__int64)v51);
      if ( FileOnlyPfns < 0 )
      {
        MiDereferenceControlAreaFile(v11, v37);
        v34 = v20;
LABEL_96:
        ExFreePoolWithTag(v34, 0);
        return (unsigned int)FileOnlyPfns;
      }
      v22 = 1;
      LODWORD(v40) = 1;
    }
    v41 = (v41 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    LODWORD(v36) = FsRtlGetFileExtents((struct _FILE_OBJECT *)v37, v52, v13, v41, v20);
    if ( (int)v36 < 0 )
    {
      break;
    }
    if ( v20[1] <= v17 )
    {
      MiDereferenceControlAreaFile(v11, v37);
      if ( (unsigned int)MiNewPfnsSuitable((__int64)v20) )
      {
        v26 = 0LL;
        LODWORD(v36) = 3;
        v37 = 0LL;
        if ( v20[1] )
        {
          v27 = MiConvertRunsToPages((__int64)v20, v25, &v37, (unsigned int *)&v36);
          if ( !v27 )
          {
            goto LABEL_57;
          }
          if ( !v39 || (unsigned int)v36 <= 1 )
          {
            v26 = v37;
            if ( v52 != 1 || (*(_DWORD *)(v11 + 56) & 2) == 0 )
            {
              goto LABEL_41;
            }
            goto LABEL_64;
          }
          FileOnlyPfns = -1073741800;
        }
        else if ( v39 || v52 == 1 )
        {
          FileOnlyPfns = -1073741823;
        }
        else
        {
          if ( (*(_DWORD *)(v11 + 56) & 0x30000000) != 0x20000000 )
          {
            v27 = 0LL;
LABEL_41:
            FileOnlyPfns = MiChangingSubsectionProtos((struct _KTHREAD *)BugCheckParameter2, v43, (__int64)v51);
            if ( FileOnlyPfns < 0 )
            {
              goto LABEL_42;
            }
            if ( v27 && (*(_DWORD *)(v11 + 56) & 0x30000000) == 0x10000000 && !v38 )
            {
              MiEliminateOverlappingExtents((__int64 *)BugCheckParameter2, a3, (__int64)v27, v26);
            }
            FileOnlyPfns = MiChangingSubsectionProtos((struct _KTHREAD *)BugCheckParameter2, v44, (__int64)v51);
            if ( FileOnlyPfns < 0 )
            {
LABEL_42:
              ExFreePoolWithTag(v20, 0);
              if ( v27 )
              {
                ExFreePoolWithTag(v27, 0);
              }
              if ( FileOnlyPfns == -1073740748 )
              {
                v8 = a3;
                v10 = v45;
                a2 = v53;
                goto LABEL_2;
              }
              return (unsigned int)FileOnlyPfns;
            }
            if ( v52 == 1 || (*(_DWORD *)(v11 + 56) & 0x30000000) != 0x20000000 )
            {
              goto LABEL_64;
            }
            if ( v38 )
            {
              inserted = MiInsertCopyExtents((__int64)v20, 0LL, 1);
              if ( !inserted )
              {
                FileOnlyPfns = -1073741670;
                goto LABEL_63;
              }
LABEL_64:
              ExFreePoolWithTag(v20, 0);
              if ( inserted )
              {
                v31 = a3;
                FileOnlyPfns = 0;
                goto LABEL_71;
              }
              if ( v27
                && (*(_BYTE *)(v11 + 56) & 0x20) == 0
                && (a5 & 1) != 0
                && (*(_DWORD *)(v11 + 56) & 0x30000000) == 0x10000000 )
              {
                *((_QWORD *)&v50 + 1) = v26;
                *((_QWORD *)&v49 + 1) = *((_QWORD *)&v49 + 1) & 0xFFFFFFFFFFFFFFF8uLL | 4;
                *(_QWORD *)&v50 = a3;
                MiUpdateSystemProtoPtesTree(&v48, 1);
              }
              v35 = v26;
              v31 = a3;
              FileOnlyPfns = MiCreateFileOnlyPfns(BugCheckParameter2, a3, a5, (__int64)v27, v35, a6);
              if ( FileOnlyPfns < 0 )
              {
                if ( !(_QWORD)v50 )
                {
                  goto LABEL_82;
                }
                v33 = 0;
                v32 = &v48;
              }
              else
              {
LABEL_71:
                if ( !v38 )
                {
                  goto LABEL_82;
                }
                if ( v39 )
                {
                  *(_DWORD *)(BugCheckParameter2 + 108) = 2;
                }
                MiSetSubsectionBase(BugCheckParameter2, v31, v36, 0, (__int64)inserted);
                v32 = (__int128 *)(BugCheckParameter2 + 120);
                if ( (_QWORD)v50 )
                {
                  MiReplaceSystemProtoPtesNode(&v48, (_QWORD *)(BugCheckParameter2 + 120));
LABEL_82:
                  if ( v52 != 1 || (*(_DWORD *)(v11 + 56) & 2) == 0 )
                  {
                    MiSubsectionProtosCreated(BugCheckParameter2, (__int64)v51, a4, 0);
                  }
                  if ( v27 )
                  {
                    v34 = v27;
                    goto LABEL_96;
                  }
                  return (unsigned int)FileOnlyPfns;
                }
                if ( (*(_DWORD *)(v11 + 56) & 0x20) != 0 )
                {
                  goto LABEL_82;
                }
                v33 = 1;
              }
              MiUpdateSystemProtoPtesTree(v32, v33);
              goto LABEL_82;
            }
            v30 = MiMergeCopyExtents((_QWORD *)BugCheckParameter2, (__int64)v20, v28, &v46);
            inserted = v46;
            FileOnlyPfns = v30;
            if ( v30 >= 0 )
            {
              goto LABEL_64;
            }
            if ( v30 == -1073741302 )
            {
              FileOnlyPfns = 0;
            }
LABEL_63:
            MiSubsectionProtosCreated(BugCheckParameter2, (__int64)v51, 0, 0);
LABEL_90:
            ExFreePoolWithTag(v20, 0);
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
      if ( (_DWORD)v40 )
      {
        MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, (__int64)v51, 0);
      }
      goto LABEL_90;
    }
    LODWORD(v36) = 0;
    if ( v22 )
    {
      MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, (__int64)v51, 0);
    }
    v24 = v20[1];
    v20[1] = v17;
    ExFreePoolWithTag(v20, 0);
    v17 = v24;
    v12 = v41;
  }
  MiDereferenceControlAreaFile(v11, v37);
  if ( v22 )
  {
    MiUnlinkSubsectionWaitBlock((__int64 *)BugCheckParameter2, (__int64)v51, 0);
  }
  ExFreePoolWithTag(v20, 0);
  return (unsigned int)v36;
}
