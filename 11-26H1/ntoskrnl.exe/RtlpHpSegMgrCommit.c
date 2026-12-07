/*
 * XREFs of RtlpHpSegMgrCommit
 * Callers:
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCommit
 * Callees:
 *     memset_0
 *     MmFreePoolMemory
 *     RtlpHpAllocVA
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpVaMgrCtxDecommit
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVaMgrCtxQuery
 */

__int64 __fastcall RtlpHpSegMgrCommit(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        char a7)
{
  unsigned __int64 v7; // r15
  int v9; // r14d
  unsigned __int64 v11; // rbx
  unsigned int v13; // edi
  bool v14; // zf
  char v15; // r14
  volatile signed __int16 *v16; // rax
  void *v17; // rbx
  size_t v18; // r12
  int v19; // r13d
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  int v22; // ebx
  volatile signed __int16 *v23; // rdx
  int v24; // eax
  int v26; // eax
  unsigned int v27; // r14d
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // [rsp+30h] [rbp-51h] BYREF
  size_t v30; // [rsp+38h] [rbp-49h] BYREF
  int v31[2]; // [rsp+40h] [rbp-41h]
  LONG SpinLock[2]; // [rsp+48h] [rbp-39h] BYREF
  void *v33; // [rsp+50h] [rbp-31h]
  __int128 v34; // [rsp+60h] [rbp-21h] BYREF
  __int128 v35; // [rsp+70h] [rbp-11h]
  char v36; // [rsp+D0h] [rbp+4Fh] BYREF

  v7 = a5;
  v9 = *(_DWORD *)a1;
  v11 = a3;
  v29 = 0LL;
  v30 = 0LL;
  v36 = 0;
  *(_QWORD *)SpinLock = 0LL;
  if ( a5 > 0 && !(unsigned int)RtlpHpSegHeapCheckCommitLimit(a5 << 12, *(_QWORD **)(a1 + 56)) )
  {
    return (unsigned int)-1073741523;
  }
  v13 = a6 & 0xBFFFFFFF;
  v14 = (*(_BYTE *)(a1 + 13) & 7) == 0;
  a5 = a6 & 0x40000000;
  if ( v14 )
  {
    v15 = a7;
    v16 = 0LL;
  }
  else
  {
    v29 = a2 & 0xFFFFFFFFFFE00000uLL;
    v34 = 0LL;
    v35 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, a2 & 0xFFFFFFFFFFE00000uLL, (__int64)&v34);
    if ( (int)v7 <= 0 || (_DWORD)v11 || (v27 = -v9, a2 <= v29) || v27 >= 0x200000 )
    {
      v15 = a7;
    }
    else
    {
      v15 = a7;
      if ( (a7 & 2) == 0 )
      {
        v15 = a7 | 1;
      }
    }
    v16 = (volatile signed __int16 *)(v35 + 2 * (v11 >> 9));
  }
  v17 = (void *)(a2 + (unsigned int)((_DWORD)v11 << 12));
  *(_QWORD *)v31 = v16;
  v18 = (unsigned int)(a4 << 12);
  v19 = a5;
  v33 = v17;
  while ( 1 )
  {
    v29 = (unsigned __int64)v17;
    v20 = (unsigned __int64)v17;
    v30 = v18;
    v21 = v18;
    if ( !v16 )
    {
      goto LABEL_6;
    }
    v24 = RtlpHpSegMgrCommitInitiate(a1, v16, v7, v15, (struct _KTHREAD *)SpinLock, (KIRQL *)&v36);
    if ( v24 == -1073741568 )
    {
      break;
    }
    v20 = v29;
    if ( v24 != -1073741566 )
    {
      v21 = v30;
LABEL_6:
      if ( (int)v7 <= 0 )
      {
        goto LABEL_7;
      }
      goto LABEL_24;
    }
    v20 = v29 & 0xFFFFFFFFFFE00000uLL;
    v21 = 0x200000LL;
    v29 &= 0xFFFFFFFFFFE00000uLL;
    v30 = 0x200000LL;
    if ( (int)v7 <= 0 )
    {
LABEL_7:
      if ( v13 == 0x8000 )
      {
        v29 = (v20 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
        v30 = v20 - v29 + v21;
        if ( v30 )
        {
          RtlpHpVaMgrCtxFree((__int64)&unk_140E68A98, &v29, &v30);
        }
      }
      else
      {
        if ( (unsigned __int8)(*(_BYTE *)(a1 + 41) - 2) > 2u )
        {
          v22 = MmFreePoolMemory(&v29, &v30, v13);
          goto LABEL_10;
        }
        RtlpHpVaMgrCtxDecommit((__int64)&unk_140E68A98, v20, v21);
      }
      v22 = 0;
      goto LABEL_10;
    }
    v13 |= 0x20000000u;
LABEL_24:
    if ( v19 && (v13 & 0x20000000) == 0 )
    {
      v13 |= 0x40000000u;
    }
    v34 = *(_OWORD *)(a1 + 40);
    v26 = RtlpHpAllocVA(
            &v29,
            (__int64 *)&v30,
            0LL,
            v13,
            (*(_DWORD *)(*(_QWORD *)(a1 + 56) + 20LL) & 0x40000000) != 0 ? 64 : 4,
            &v34);
    v22 = v26;
    if ( v19 && v26 >= 0 && (v13 & 0x40000000) == 0 )
    {
      memset_0(v33, 0, v18);
    }
LABEL_10:
    v23 = *(volatile signed __int16 **)v31;
    if ( !*(_QWORD *)v31 )
    {
      return (unsigned int)v22;
    }
    if ( (**(_WORD **)v31 & 0x4000) != 0 && v22 >= 0 )
    {
      v28 = 1LL;
      if ( (int)v7 <= 0 )
      {
        v28 = -1LL;
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1 + 8), v28);
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), v7);
    }
    RtlpHpSegMgrCommitComplete(a1, v23, v7, v22 >= 0, (volatile signed __int64 *)SpinLock, v36);
    if ( (v13 & 0x20000000) == 0 || v22 >= 0 || (v15 & 2) != 0 )
    {
      return (unsigned int)v22;
    }
    v16 = *(volatile signed __int16 **)v31;
    v15 |= 1u;
    v17 = v33;
    v13 &= ~0x20000000u;
  }
  _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), v7);
  if ( v19 )
  {
    memset_0(v17, 0, v18);
  }
  return 0;
}
