/*
 * XREFs of RtlpHpVsSlotCompactChunks
 * Callers:
 *     RtlpHpVsContextCompact
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlpHpVsSubsegmentFree
 *     RtlpLogHeapFailure
 */

ULONG_PTR *__fastcall RtlpHpVsSlotCompactChunks(__int64 a1, _RTL_RB_TREE *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  bool v4; // zf
  unsigned __int64 *v7; // rbx
  LONG *v8; // rcx
  _RTL_BALANCED_NODE *Min; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  char v12; // dl
  __int64 v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  int v16; // ecx
  unsigned __int64 v17; // rdi
  unsigned int v18; // r9d
  unsigned int v19; // eax
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  ULONG_PTR v26; // rdx
  ULONG_PTR *result; // rax
  __int64 v28; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v30; // rax
  void *v31; // rdx
  AutoBoost *v32; // rdi
  __int64 v33; // r15
  ULONG_PTR *v34; // rax
  ULONG_PTR *v35; // rcx
  _RTL_BALANCED_NODE *Root; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  _RTL_BALANCED_NODE *v39; // rdx
  unsigned __int64 v40; // r9
  unsigned int v41; // r15d
  int v42; // edx
  unsigned __int64 v43; // r8
  __int64 v44; // rcx
  unsigned __int64 v45; // rax
  _RTL_BALANCED_NODE *v46; // rdx
  unsigned __int64 v47; // rax
  char v48; // dl
  __int64 v49; // rcx
  ULONG_PTR v50; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR *v51; // [rsp+38h] [rbp-50h]
  __int128 v52; // [rsp+40h] [rbp-48h] BYREF
  __int64 v53; // [rsp+50h] [rbp-38h]

  v4 = (*(_BYTE *)(a1 + 5) & 1) == 0;
  v53 = 0LL;
  v51 = &v50;
  v50 = (ULONG_PTR)&v50;
  v52 = 0LL;
  if ( v4 )
  {
    v4 = *(_BYTE *)(a1 + 3) == 0;
    v7 = (unsigned __int64 *)&a2->8;
    *((_QWORD *)&v52 + 1) = &a2->8;
    v8 = (LONG *)&a2->8;
    if ( v4 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v30 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, a4);
      v32 = v30;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v7, v30, (struct _KTHREAD *)v7);
      }
      if ( v32 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v32, v31);
        }
        else
        {
          *((_BYTE *)v32 + 10) = 1;
        }
      }
    }
    else
    {
      v53 = ExAcquireSpinLockExclusive(v8);
    }
  }
  Min = a2[1].Min;
  v10 = 0LL;
  if ( ((unsigned __int8)Min & 1) != 0 )
  {
    Root = a2[1].Root;
    if ( !Root )
    {
      goto LABEL_12;
    }
    v11 = (unsigned __int64)Root ^ (unsigned __int64)&a2[1];
  }
  else
  {
    v11 = (__int64)a2[1].Root;
  }
  if ( v11 )
  {
    v12 = (unsigned __int8)Min & 1;
    do
    {
      v13 = *(_QWORD *)(v11 + 8);
      v10 = v11;
      if ( v12 && v13 )
      {
        v11 ^= v13;
      }
      else
      {
        v11 = *(_QWORD *)(v11 + 8);
      }
    }
    while ( v11 );
  }
LABEL_12:
  while ( 2 )
  {
    if ( v10 )
    {
      v14 = v10 - 8;
      if ( (unsigned __int8)(((v10 - 8) ^ RtlpHpHeapGlobals ^ *(_QWORD *)(v10 - 8)) >> 48) )
      {
        v16 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)v10 ^ v14);
      }
      else
      {
        if ( (unsigned __int16)((v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14) >> 32) )
        {
          v15 = v14 - 16LL * (unsigned __int16)((v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14) >> 32);
          if ( (unsigned __int8)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 48) )
          {
            v16 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v15 + 8) ^ v15);
          }
          else if ( (unsigned __int16)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 32) )
          {
            v15 -= 16LL * (unsigned __int16)((v15 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v15) >> 32);
            v16 = (unsigned __int8)(RtlpHpHeapGlobals ^ *(_BYTE *)(v15 + 8) ^ v15);
          }
          else
          {
            v16 = 0;
          }
          goto LABEL_18;
        }
        v16 = 0;
      }
      v15 = v10 - 8;
LABEL_18:
      v17 = (v15 - (unsigned int)(v16 << 12)) & 0xFFFFFFFFFFFFF000uLL;
      if ( (unsigned __int8)((v14 ^ RtlpHpHeapGlobals ^ *(_QWORD *)v14) >> 48)
        || ((*(_WORD *)(v17 + 32) ^ 0x2BED) & 0x7FFF) != (*(_WORD *)(v17 + 36) & 0x7FFF) )
      {
        RtlpLogHeapFailure(18, *(_QWORD *)(a1 + 8) ^ a1, v17, v10 - 8, 0LL, 0LL);
        break;
      }
      if ( 16 * (((unsigned int)v14 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v14) >> 16) < 0x1000 )
      {
        break;
      }
      v18 = (v14 - v17 + 4127) & 0xFFFFF000;
      v19 = (v14 + 16 * (((unsigned int)v14 ^ (unsigned int)RtlpHpHeapGlobals ^ *(_DWORD *)v14) >> 16) - v17) & 0xFFFFF000;
      if ( v18 >= v19
        || ((-1LL << (v18 >> 12)) & (0xFFFFFFFFFFFFFFFFuLL >> (63 - (unsigned __int8)((unsigned __int64)(v19 - 1) >> 12))) & *(_QWORD *)(v17 + 16)) == 0 )
      {
        if ( *(_QWORD *)v10 )
        {
          v20 = *(_QWORD *)v10 ^ v10;
          v10 = *(_QWORD *)v10;
          if ( (*(_BYTE *)(a1 + 5) & 1) != 0 )
          {
            v10 = v20;
          }
          while ( *(_QWORD *)(v10 + 8) )
          {
            v21 = *(_QWORD *)(v10 + 8);
            if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v21 )
            {
              v10 ^= v21;
            }
            else
            {
              v10 = *(_QWORD *)(v10 + 8);
            }
          }
          continue;
        }
        v22 = v10;
        v23 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v23 )
        {
          v10 ^= v23;
        }
        else
        {
          v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        }
        if ( v10 )
        {
          do
          {
            v24 = *(_QWORD *)(v10 + 8);
            if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v24 )
            {
              v24 ^= v10;
            }
            if ( v24 == v22 )
            {
              break;
            }
            v22 = v10;
            v25 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( (*(_BYTE *)(a1 + 5) & 1) != 0 && v25 )
            {
              v10 ^= v25;
            }
            else
            {
              v10 = *(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            }
          }
          while ( v10 );
          continue;
        }
        break;
      }
      v33 = RtlpHpHeapGlobals ^ *(_QWORD *)v14;
      RtlpHpVsFreeChunkRemove(a1, a2, v17, v10 - 8);
      *(_BYTE *)(v10 - 2) = BYTE6(RtlpHpHeapGlobals) ^ BYTE6(v14) ^ 1;
      *(_DWORD *)v10 = (unsigned __int8)(RtlpHpHeapGlobals ^ v14 ^ ((unsigned int)(v14 - v17) >> 12));
      v34 = (ULONG_PTR *)RtlpHpVsChunkFree(a1, a2, v17, v10 - 8, 1, (__int64)&v52);
      if ( v34 )
      {
        v35 = v51;
        if ( (ULONG_PTR *)*v51 != &v50 )
        {
LABEL_68:
          __fastfail(3u);
        }
        v34[1] = (ULONG_PTR)v51;
        *v34 = (ULONG_PTR)&v50;
        *v35 = (ULONG_PTR)v34;
        v51 = v34;
      }
      v37 = *(__int16 *)(a1 + 6);
      if ( (_WORD)v37 )
      {
        v38 = *(_QWORD *)(v37 + a1 + 32);
      }
      else
      {
        v38 = *(_QWORD *)(a1 + 88);
      }
      if ( !v38 )
      {
        break;
      }
      v39 = a2[1].Min;
      v40 = (unsigned __int64)&a2[1];
      v41 = (v14 ^ v33) + 1;
      if ( ((unsigned __int8)v39 & 1) != 0 )
      {
        if ( *(_QWORD *)v40 )
        {
          v10 = *(_QWORD *)v40 ^ v40;
        }
        else
        {
          v10 = 0LL;
        }
      }
      else
      {
        v10 = *(_QWORD *)v40;
      }
      v42 = (unsigned __int8)v39 & 1;
      v43 = 0LL;
      while ( 1 )
      {
        if ( !v10 )
        {
          v10 = v43;
          if ( !v43 )
          {
            v46 = a2[1].Min;
            v10 = 0LL;
            if ( ((unsigned __int8)v46 & 1) != 0 )
            {
              if ( *(_QWORD *)v40 )
              {
                v47 = *(_QWORD *)v40 ^ v40;
                goto LABEL_91;
              }
            }
            else
            {
              v47 = *(_QWORD *)v40;
LABEL_91:
              if ( v47 )
              {
                v48 = (unsigned __int8)v46 & 1;
                do
                {
                  v49 = *(_QWORD *)(v47 + 8);
                  v10 = v47;
                  if ( v48 && v49 )
                  {
                    v47 ^= v49;
                  }
                  else
                  {
                    v47 = *(_QWORD *)(v47 + 8);
                  }
                }
                while ( v47 );
              }
            }
          }
          goto LABEL_12;
        }
        v44 = RtlpHpHeapGlobals ^ (v10 - 8) ^ *(_QWORD *)(v10 - 8);
        if ( v41 < (unsigned int)v44 )
        {
          v45 = *(_QWORD *)v10;
          v43 = v10;
          if ( !v42 || !v45 )
          {
            goto LABEL_87;
          }
          v10 ^= v45;
        }
        else
        {
          if ( v41 <= (unsigned int)v44 )
          {
            goto LABEL_12;
          }
          v45 = *(_QWORD *)(v10 + 8);
          if ( v42 && v45 )
          {
            v10 ^= v45;
          }
          else
          {
LABEL_87:
            v10 = v45;
          }
        }
      }
    }
    break;
  }
  if ( (*(_BYTE *)(a1 + 5) & 1) == 0 )
  {
    RtlpHpReleaseQueuedLockExclusive(*(unsigned __int8 *)(a1 + 3), (__int64)&v52);
  }
  while ( 1 )
  {
    v26 = v50;
    result = &v50;
    if ( (ULONG_PTR *)v50 == &v50 )
    {
      return result;
    }
    if ( *(ULONG_PTR **)(v50 + 8) != &v50 )
    {
      goto LABEL_68;
    }
    v28 = *(_QWORD *)v50;
    if ( *(_QWORD *)(*(_QWORD *)v50 + 8LL) != v50 )
    {
      goto LABEL_68;
    }
    v50 = *(_QWORD *)v50;
    *(_QWORD *)(v28 + 8) = &v50;
    RtlpHpVsSubsegmentFree(a1, v26);
  }
}
