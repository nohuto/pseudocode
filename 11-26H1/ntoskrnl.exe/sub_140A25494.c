/*
 * XREFs of sub_140A25494
 * Callers:
 *     sub_140A247E8
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     IoAllocateMdl
 *     IoFreeMdl
 *     memmove
 *     memset_0
 *     MmProbeAndLockPagesPrivate
 *     MmUnlockPages
 *     ProbeForRead
 *     RtlCopyFromUser
 *     SddlpFree
 *     sub_14043B170
 *     sub_140A21A4C
 *     sub_140A225D0
 *     sub_140A2338C
 *     sub_140A24BA0
 *     sub_140AAC8A0
 *     ZwFlushInstructionCache
 */

__int64 __fastcall sub_140A25494(_RTL_BALANCED_NODE *a1, __int64 a2, _RTL_BALANCED_NODE *a3)
{
  __int64 v4; // r14
  char *v5; // r13
  struct _MDL *v6; // r15
  _DWORD *Pool2; // rax
  _DWORD *v8; // r12
  int v9; // ebx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  char v12; // r12
  int v13; // eax
  unsigned int v14; // ebx
  PMDL Mdl; // rax
  SIZE_T v16; // rdx
  char *v17; // rax
  int v18; // eax
  PMDL v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  char *v22; // rdx
  int v23; // eax
  _RTL_BALANCED_NODE *v24; // rax
  _KLOCK_ENTRY_LOCK_STATE v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rcx
  _KPROCESS *Process; // rax
  __int16 v29; // ax
  struct _MDL *v30; // rsi
  struct _MDL *v31; // rsi
  int v33; // [rsp+38h] [rbp-1B0h]
  char v34[4]; // [rsp+54h] [rbp-194h] BYREF
  int v35; // [rsp+58h] [rbp-190h]
  int v36; // [rsp+5Ch] [rbp-18Ch]
  int v37; // [rsp+60h] [rbp-188h]
  PMDL v38; // [rsp+68h] [rbp-180h]
  _DWORD *v39; // [rsp+70h] [rbp-178h]
  char *v40; // [rsp+78h] [rbp-170h]
  struct _KLOCK_ENTRIES v41; // [rsp+90h] [rbp-158h] BYREF
  __int128 v42; // [rsp+F8h] [rbp-F0h]
  __int128 v43; // [rsp+108h] [rbp-E0h]
  __int128 v44; // [rsp+118h] [rbp-D0h]
  __int128 v45; // [rsp+128h] [rbp-C0h]
  __int128 v46; // [rsp+138h] [rbp-B0h]
  __int128 v47; // [rsp+148h] [rbp-A0h]
  __int128 v48; // [rsp+158h] [rbp-90h]
  __int128 v49; // [rsp+168h] [rbp-80h]
  __int128 v50; // [rsp+178h] [rbp-70h]
  __int128 v51; // [rsp+188h] [rbp-60h]

  v41.Entries[0].WaiterTree.Root = a3;
  v41.Entries[0].TreeNode.Children[1] = a1;
  v4 = 0LL;
  v39 = 0LL;
  memset(v41.Entries, 0, 24);
  v41.Thread = 0LL;
  v34[0] = 0;
  v5 = 0LL;
  v40 = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v41.Entries[0].OwnerTree.Min = (_RTL_BALANCED_NODE *)(unsigned int)dword_140E3ECF0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'BRAW');
  v8 = Pool2;
  *(_QWORD *)&v41.AvailableEntryBitmap = Pool2;
  if ( Pool2 )
  {
    v9 = 0;
    v4 = (__int64)Pool2;
    v39 = Pool2;
  }
  else
  {
    v9 = -1073741801;
    v8 = 0LL;
    *(_QWORD *)&v41.AvailableEntryBitmap = 0LL;
  }
  SddlpFree(0LL);
  if ( v9 >= 0 )
  {
    memset_0(v8, 0, 0x50uLL);
    v8[4] &= ~1u;
    v12 = 1;
    *(_QWORD *)(*(_QWORD *)&v41.AvailableEntryBitmap + 80LL) = 1LL;
    v13 = *(_DWORD *)(a2 + 8);
    if ( v13 == 1 )
    {
      v9 = sub_140A2338C((UCHAR *)(a2 + 16), 0xF8u);
      if ( v9 < 0 )
      {
        goto LABEL_63;
      }
      v14 = 248;
      Mdl = IoAllocateMdl(*(PVOID *)(a2 + 328), 0xF8u, 0, 0, 0LL);
      v6 = Mdl;
      v38 = Mdl;
      if ( !Mdl )
      {
        v9 = -1073741801;
        goto LABEL_63;
      }
    }
    else
    {
      if ( v13 )
      {
        v9 = -1073741811;
        goto LABEL_63;
      }
      v9 = sub_140A2338C((UCHAR *)(a2 + 16), 0xF0u);
      if ( v9 < 0 )
      {
        goto LABEL_63;
      }
      v14 = 240;
      Mdl = IoAllocateMdl(*(PVOID *)(a2 + 328), 0xF0u, 0, 0, 0LL);
      v6 = Mdl;
      v38 = Mdl;
      if ( !Mdl )
      {
        v9 = -1073741801;
        goto LABEL_63;
      }
    }
    MmProbeAndLockPagesPrivate((__int64)Mdl);
    v35 = 1;
    v9 = sub_140A225D0(*(PVOID *)(a2 + 328), v14, 1);
    if ( v9 >= 0 )
    {
      v9 = sub_140A21A4C(
             (__int64)v41.Entries[0].TreeNode.Children[1],
             *(_DWORD *)(a2 + 320),
             (__int64 *)v41.Entries,
             &v41);
      if ( v9 >= 0 )
      {
        v16 = *(unsigned int *)(a2 + 320);
        v17 = 0LL;
        if ( !(_DWORD)v16 || (v17 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v16, 'BRAW')) != 0LL )
        {
          v9 = 0;
          v5 = v17;
          v40 = v17;
        }
        else
        {
          v9 = -1073741801;
        }
        SddlpFree(0LL);
        if ( v9 >= 0 )
        {
          if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
          {
            RtlCopyFromUser(
              &v5[*(unsigned int *)(a2 + 288)],
              *(volatile void **)(a2 + 272),
              *(unsigned int *)(a2 + 284));
          }
          else
          {
            ProbeForRead(*(volatile void **)(a2 + 272), *(unsigned int *)(a2 + 284), 1u);
            memmove(&v5[*(unsigned int *)(a2 + 288)], *(const void **)(a2 + 272), *(unsigned int *)(a2 + 284));
          }
          v18 = *(_DWORD *)(a2 + 8);
          if ( v18 == 1 )
          {
            if ( *(_DWORD *)(a2 + 284) < 4u )
            {
              v9 = -1073741811;
              goto LABEL_63;
            }
            *(_DWORD *)&v5[*(unsigned int *)(a2 + 288)] = *(_DWORD *)(a2 + 292);
          }
          else if ( v18 )
          {
            v9 = -1073741811;
            goto LABEL_63;
          }
          v19 = IoAllocateMdl(*(PVOID *)(a2 + 272), *(_DWORD *)(a2 + 284), 0, 0, 0LL);
          *(_QWORD *)&v41.Entries[0].EntryFlags = v19;
          if ( !v19 )
          {
            v9 = -1073741801;
            goto LABEL_63;
          }
          MmProbeAndLockPagesPrivate((__int64)v19);
          v36 = 1;
          v20 = *(_DWORD *)(a2 + 280);
          v21 = *(_DWORD *)(a2 + 284);
          v22 = &v5[*(unsigned int *)(a2 + 288)];
          v41.Entries[0].BoostBitmap.AllFields = (unsigned __int64)&off_140004D10;
          *(_DWORD *)&v41.Entries[0].TreeNode.0 = 0;
          v42 = *(_OWORD *)(a2 + 96);
          v43 = *(_OWORD *)(a2 + 112);
          v44 = *(_OWORD *)(a2 + 128);
          v45 = *(_OWORD *)(a2 + 144);
          v46 = *(_OWORD *)(a2 + 160);
          v47 = *(_OWORD *)(a2 + 176);
          v48 = *(_OWORD *)(a2 + 192);
          v49 = *(_OWORD *)(a2 + 208);
          v50 = *(_OWORD *)(a2 + 224);
          v51 = *(_OWORD *)(a2 + 240);
          sub_14043B170((__int64)&v41.Entries[0].BoostBitmap, v22, v22, v21, *(_QWORD *)(a2 + 88), v20, v34);
          v9 = sub_140A225D0(*(PVOID *)(a2 + 272), *(_DWORD *)(a2 + 284), 1);
          if ( v9 >= 0 )
          {
            if ( !*(_QWORD *)(a2 + 296) )
            {
              goto LABEL_47;
            }
            if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
            {
              RtlCopyFromUser(
                &v5[*(unsigned int *)(a2 + 312)],
                *(volatile void **)(a2 + 296),
                *(unsigned int *)(a2 + 308));
            }
            else
            {
              ProbeForRead(*(volatile void **)(a2 + 296), *(unsigned int *)(a2 + 308), 1u);
              memmove(&v5[*(unsigned int *)(a2 + 312)], *(const void **)(a2 + 296), *(unsigned int *)(a2 + 308));
            }
            v23 = *(_DWORD *)(a2 + 8);
            if ( v23 == 1 )
            {
              if ( *(_DWORD *)(a2 + 308) < 4u )
              {
                v9 = -1073741811;
                goto LABEL_63;
              }
              *(_DWORD *)&v5[*(unsigned int *)(a2 + 312)] = *(_DWORD *)(a2 + 316);
            }
            else if ( v23 )
            {
              v9 = -1073741811;
              goto LABEL_63;
            }
            v24 = (_RTL_BALANCED_NODE *)IoAllocateMdl(*(PVOID *)(a2 + 296), *(_DWORD *)(a2 + 308), 0, 0, 0LL);
            v41.Entries[0].TreeNode.Children[0] = v24;
            if ( !v24 )
            {
              v9 = -1073741801;
              goto LABEL_63;
            }
            MmProbeAndLockPagesPrivate((__int64)v24);
            v37 = 1;
            v9 = sub_140AAC8A0(
                   0,
                   &v5[*(unsigned int *)(a2 + 312)],
                   &v5[*(unsigned int *)(a2 + 312)],
                   *(_DWORD *)(a2 + 308),
                   (__int64 *)(a2 + 88),
                   *(_DWORD *)(a2 + 304),
                   (__int128 *)(a2 + 96),
                   v33,
                   v34);
            if ( v9 >= 0 )
            {
              v9 = sub_140A225D0(*(PVOID *)(a2 + 296), *(_DWORD *)(a2 + 308), 1);
              if ( v9 >= 0 )
              {
LABEL_47:
                v25.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)v41.Entries[0].LockState;
                memmove(v41.Entries[0].LockState.LockState, v5, *(unsigned int *)(a2 + 320));
                *(_QWORD *)(v4 + 64) = *(_QWORD *)a2;
                *(_KLOCK_ENTRY_LOCK_STATE *)(v4 + 40) = v25;
                *(_QWORD *)(v4 + 24) = (char *)v41.Thread + *(unsigned int *)(a2 + 288);
                v26 = *(unsigned int *)(a2 + 312);
                if ( (_DWORD)v26 )
                {
                  *(_QWORD *)(v4 + 32) = (char *)v41.Thread + v26;
                }
                else
                {
                  *(_QWORD *)(v4 + 32) = 0LL;
                }
                *(_DWORD *)(v4 + 72) = *(_DWORD *)(a2 + 320);
                *(_QWORD *)(v4 + 48) = *(_QWORD *)(a2 + 272);
                v27 = *(_QWORD *)(a2 + 272) - *(_QWORD *)(v4 + 24);
                *(_QWORD *)(v4 + 56) = v27;
                Process = KeGetCurrentThread()->ApcState.Process;
                if ( !Process[1].ReadyTime )
                {
                  goto LABEL_56;
                }
                v29 = WORD2(Process[3].PerProcessorCycleTimes);
                if ( v29 != 332 && v29 != 452 )
                {
                  v12 = 0;
                }
                if ( v12 )
                {
                  **(_QWORD **)(v4 + 40) = *(_QWORD *)(v4 + 64);
                }
                else
                {
LABEL_56:
                  **(_QWORD **)(v4 + 40) = v27;
                }
                *(_QWORD *)(*(_QWORD *)(v4 + 40) + 8LL) = v41.Entries[0].OwnerTree.Min;
                v9 = ZwFlushInstructionCache(
                       (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                       *(PVOID *)(v4 + 24),
                       *(unsigned int *)(a2 + 284));
                if ( v9 >= 0 )
                {
                  if ( !*(_QWORD *)(a2 + 296)
                    || (v9 = ZwFlushInstructionCache(
                               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                               *(PVOID *)(v4 + 32),
                               *(unsigned int *)(a2 + 308)),
                        v9 >= 0) )
                  {
                    if ( v41.Entries[0].WaiterTree.Root )
                    {
                      v41.Entries[0].WaiterTree.Root->Children[0] = (_RTL_BALANCED_NODE *)v4;
                      v4 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_63:
  if ( v6 )
  {
    if ( v35 )
    {
      MmUnlockPages(v6);
    }
    IoFreeMdl(v6);
  }
  v30 = *(struct _MDL **)&v41.Entries[0].EntryFlags;
  if ( *(_QWORD *)&v41.Entries[0].EntryFlags )
  {
    if ( v36 )
    {
      MmUnlockPages(*(PMDL *)&v41.Entries[0].EntryFlags);
    }
    IoFreeMdl(v30);
  }
  v31 = (struct _MDL *)v41.Entries[0].TreeNode.Children[0];
  if ( v41.Entries[0].TreeNode.Children[0] )
  {
    if ( v37 )
    {
      MmUnlockPages((PMDL)v41.Entries[0].TreeNode.Children[0]);
    }
    IoFreeMdl(v31);
  }
  sub_140A24BA0((__int64)v41.Entries[0].TreeNode.Children[1], v4, v10, v11);
  SddlpFree(v5);
  return (unsigned int)v9;
}
