/*
 * XREFs of NtfsCheckExistingFile
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingAttr
 *     NtfsOverwriteAttr
 * Callees:
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer
 *     NtfsAccessCheck
 *     NtfsCheckShareAccess
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCheckForLockConflict
 *     TxfRaiseAndAbortAtTopLevelPriv
 */

__int64 __fastcall NtfsCheckExistingFile(__int64 Context, __int64 a2, __int64 a3, char a4, int a5, unsigned int a6)
{
  __int64 v10; // rsi
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // rbx
  unsigned __int16 v14; // cx
  int v16; // ebx
  _QWORD *v17; // r9
  __int64 v18; // r9
  __int64 v19; // r10
  char v20; // di
  ACCESS_MASK v21; // ecx
  int v22; // r8d
  int v23; // edx
  int v24; // eax
  ULONG v25; // r9d
  char v26; // r15
  signed int v27; // ebx
  int v28; // edi
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  int v32; // eax
  NTSTATUS v33; // eax
  NTSTATUS v34; // edi
  bool v35; // sf
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // r8d
  int v41; // eax
  unsigned int v42; // edx
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-64h] BYREF
  ULONG v44; // [rsp+78h] [rbp-60h]
  __int64 v45; // [rsp+80h] [rbp-58h]
  __int64 v46; // [rsp+88h] [rbp-50h]
  __int64 v47; // [rsp+90h] [rbp-48h]
  int ShareAccess; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v49; // [rsp+F0h] [rbp+18h]
  char v50; // [rsp+F8h] [rbp+20h]

  v50 = a4;
  v49 = a3;
  v10 = 0LL;
  v11 = *(_QWORD *)(a2 + 176);
  v46 = v11;
  v12 = *(_QWORD *)(a2 + 96);
  v47 = v12;
  v13 = *(_QWORD *)(v11 + 8);
  v45 = *(_QWORD *)(v13 + 8);
  if ( (*(_DWORD *)(v12 + 176) & 1) != 0
    && (*(_BYTE *)(v11 + 2) & 0x40) == 0
    && !a4
    && (*(_DWORD *)(Context + 436) & 0x80008) == 0
    && (*(_DWORD *)(v13 + 16) & 6) != 0 )
  {
    if ( (*(_DWORD *)(Context + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v14 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 96) + 248LL) + 6LL);
      if ( v14 > 0x40u || (v14 & 1) != 0 )
      {
        v14 = 0;
      }
      McTemplateU0ppwwpiddd_EtwWriteTransfer(v14 >> 1, &create_c20859, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA518Bu);
    }
    return 3221225506LL;
  }
  if ( ((*(_DWORD *)(v12 + 176) & 1) != 0 && (*(_BYTE *)(v11 + 2) & 0x40) == 0
     || (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) & 0x2000000) != 0)
    && (*(_DWORD *)(v11 + 16) & 0x1000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, 0xA5199u);
    }
    return 3221225761LL;
  }
  v16 = *(_DWORD *)(v13 + 16) & 0x2000000;
  if ( !a3 || a3 == *(_QWORD *)(*(_QWORD *)(v12 + 96) + 240LL) )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *(_QWORD **)(*(_QWORD *)(a3 + 24) + 184LL);
  }
  NtfsAccessCheck(
    Context,
    a2,
    (_QWORD *)v12,
    v17,
    *(PIRP *)(Context + 112),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 112) + 184LL) + 8LL) + 16LL),
    0,
    0,
    0);
  v18 = v46;
  if ( v16
    && ((*(_DWORD *)(v12 + 176) & 1) != 0 && (*(_BYTE *)(v46 + 2) & 0x40) == 0 && !v50
     || (*(_DWORD *)(*(_QWORD *)(v12 + 96) + 4LL) & 0x2000000) != 0) )
  {
    v19 = v45;
    *(_DWORD *)(v45 + 20) &= 0xFFFFFFB9;
  }
  else
  {
    v19 = v45;
  }
  if ( a3 )
  {
    v20 = a5;
    if ( (a5 & 2) != 0
      || (v21 = *(_DWORD *)(v19 + 20), (v21 & 0x10027) == 0)
      || (v22 = 0, (*(_BYTE *)(v18 + 26) & 4) != 0) )
    {
      if ( (a5 & 2) == 0 )
      {
        goto LABEL_101;
      }
      v21 = *(_DWORD *)(v19 + 20);
      if ( (v21 & 0x10000) == 0 )
      {
        goto LABEL_101;
      }
      v22 = a5 & 2;
    }
    if ( (*(_DWORD *)(Context + 436) & 0x80008) == 0 )
    {
      GrantedAccess = v21;
      v23 = *(unsigned __int16 *)(v18 + 26);
      ShareAccess = v23;
      v24 = *(_DWORD *)(a2 + 156) & 0x40;
      v25 = 14;
      v44 = 14;
      if ( v22 )
      {
        v23 |= 4u;
        ShareAccess = v23;
        v26 = (v24 != 0) + 8;
      }
      else
      {
        v26 = (v24 != 0) + 4;
        if ( (v21 & 0x10000) != 0 )
        {
          v25 = 46;
          v44 = 46;
          v21 &= ~0x10000u;
          GrantedAccess = v21;
        }
      }
      v27 = NtfsCheckShareAccess(v21, v23, 0LL, v26, 0LL, v49, v25);
      if ( v27 == -1073741757 )
      {
        v28 = v20 & 2;
        a5 = v28;
LABEL_47:
        v29 = v12 + 64;
        while ( 1 )
        {
          while ( 1 )
          {
            do
            {
              if ( v10 )
              {
                v30 = *(_QWORD *)(v10 + 168);
              }
              else
              {
                v29 = v12 + 64;
                v30 = *(_QWORD *)(v12 + 64);
              }
              v10 = v30 - 168;
              if ( v30 == v29 )
              {
                v10 = 0LL;
              }
              if ( !v10 )
              {
                goto LABEL_101;
              }
              v31 = *(_DWORD *)(v10 + 256);
            }
            while ( !v31 || !*(_DWORD *)(v10 + 208) );
            if ( v28 )
            {
              break;
            }
            if ( !*(_WORD *)(v10 + 264) && v31 == 128 || v31 == 160 )
            {
              goto LABEL_64;
            }
          }
          if ( (*(_WORD *)(v10 + 264) || v31 != 128) && v31 != 160 )
          {
LABEL_64:
            if ( !v28
              || (v27 = NtfsCheckShareAccess(GrantedAccess, ShareAccess, 0LL, v26, v10, v49, v44),
                  v29 = v12 + 64,
                  v27 < 0) )
            {
              v32 = *(_DWORD *)(v10 + 256);
              if ( (v32 != 128 || *(_WORD *)v10 != 1797)
                && (v32 != 160
                 || *(_WORD *)(v10 + 264) != 8
                 || **(_QWORD **)(v10 + 272) != 0x30003300490024LL
                 || *(_WORD *)v10 != 1796 && *(_WORD *)v10 != 1795)
                || (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x100) != 0
                || *(_QWORD *)(a2 + 136) && !*(_QWORD *)(a2 + 184) )
              {
                goto LABEL_87;
              }
              v33 = FsRtlOplockBreakH2(
                      (POPLOCK)(v10 + 88),
                      *(PIRP *)(Context + 112),
                      0x80u,
                      (PVOID)Context,
                      (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
                      &GrantedAccess,
                      (PUSHORT)&ShareAccess);
              v34 = v33;
              if ( v33 != STATUS_PENDING )
              {
                if ( v33 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v33 < 0xFFFFFFED
                    && v33 != STATUS_MORE_PROCESSING_REQUIRED
                    && (unsigned int)(v33 + 2147483643) > 1
                    && v33 != STATUS_END_OF_FILE
                    && v33 != STATUS_CANT_WAIT )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v33, 0xA5262u);
                  }
                  v27 = v34;
                }
                v28 = a5;
LABEL_87:
                if ( v27 )
                {
                  return (unsigned int)v27;
                }
                v27 = NtfsCheckShareAccess(GrantedAccess, ShareAccess, 0LL, v26, 0LL, v49, v44);
                if ( NtfsStatusDebugFlags )
                {
                  v35 = v27 < 0;
                  if ( v27 )
                  {
                    if ( v27 != 294
                      && (unsigned int)(v27 - 298) > 1
                      && (unsigned int)v27 < 0xFFFFFFED
                      && v27 != -1073741802
                      && (unsigned int)(v27 + 2147483643) > 1
                      && v27 != -1073741807
                      && v27 != 259
                      && v27 != -1073741608 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v27, 0xA527Cu);
                    }
                    goto LABEL_99;
                  }
                }
                else
                {
LABEL_99:
                  v35 = v27 < 0;
                }
                if ( v35 )
                {
                  goto LABEL_47;
                }
                break;
              }
              v27 = 871;
              if ( !NtfsStatusDebugFlags )
              {
                return (unsigned int)v27;
              }
              v40 = 676446;
LABEL_127:
              NtfsStatusTraceAndDebugInternal(0LL, v27, v40);
              return (unsigned int)v27;
            }
          }
        }
      }
    }
  }
LABEL_101:
  if ( ((*(_DWORD *)(Context + 436) & 6) != 0 || ((*(_DWORD *)(v45 + 20) | a6) & 0x10D0116) != 0)
    && (*(_DWORD *)(a2 + 156) & 0x400000) != 0 )
  {
    v36 = *(_QWORD *)(v12 + 328);
    if ( v36 )
    {
      v37 = *(_QWORD *)(v36 + 24);
      if ( v37 )
      {
        v38 = *(_QWORD *)(v37 + 232);
        if ( v38 )
        {
          if ( v38 != *(_QWORD *)(a2 + 184) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v37 + 24) + 80LL), 1u);
            v39 = *(_QWORD *)(*(_QWORD *)(v12 + 328) + 24LL);
            if ( (*(_DWORD *)(v39 + 16) & 0x80000) != 0 )
            {
              if ( *(_DWORD *)(v39 + 436) >= 4u )
              {
                v42 = *(_DWORD *)(v39 + 432);
                if ( NtfsStatusDebugFlags
                  && v42
                  && v42 != 294
                  && v42 - 298 > 1
                  && v42 < 0xFFFFFFED
                  && v42 != -1073741802
                  && v42 + 2147483643 > 1
                  && v42 != -1073741807
                  && v42 != 259
                  && v42 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(Context, v42, 0xA52C3u);
                }
                NtfsRaiseStatusInternal(
                  Context,
                  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 328) + 24LL) + 432LL),
                  0,
                  0,
                  676547LL);
              }
              TxfRaiseAndAbortAtTopLevelPriv(
                Context,
                v39,
                1,
                0,
                1,
                -1072103423,
                "NtfsCheckExistingFile",
                "Create.c",
                189);
            }
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v39 + 24) + 80LL));
          }
        }
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xA52D5u);
    }
    return 3222863873LL;
  }
  else
  {
    if ( *(_QWORD *)(a2 + 104) )
    {
      v12 = *(_QWORD *)(a2 + 104);
    }
    v41 = TxfCheckForLockConflict(
            Context,
            *(_QWORD *)(a2 + 184),
            (volatile signed __int32 *)v12,
            *(_DWORD *)(v45 + 20) | a6,
            *(_WORD *)(v46 + 26),
            v50,
            *(_BYTE *)(v46 + 2) & 4);
    v27 = v41;
    if ( v41 < 0
      && NtfsStatusDebugFlags
      && (unsigned int)v41 < 0xFFFFFFED
      && v41 != -1073741802
      && (unsigned int)(v41 + 2147483643) > 1
      && v41 != -1073741807
      && v41 != -1073741608 )
    {
      v40 = 676585;
      goto LABEL_127;
    }
    return (unsigned int)v27;
  }
}
