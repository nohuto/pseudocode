/*
 * XREFs of RtlpHpSegMgrCommit
 * Callers:
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegPageRangeCommit
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpHpAllocVA
 *     RtlpHpFreeVA
 *     RtlpHpHeapValidateProtection
 *     RtlpHpSegHeapCheckCommitLimit
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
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
  unsigned __int64 v7; // r14
  int v8; // r15d
  unsigned __int64 v10; // rdi
  unsigned int v12; // ebx
  bool v13; // zf
  char v14; // r15
  volatile signed __int16 *v15; // r12
  void *v16; // r13
  __int64 v17; // rdi
  __int64 v18; // rcx
  int v19; // edi
  __int64 v21; // rcx
  int v22; // r8d
  unsigned __int64 v23; // r9
  bool v24; // cf
  int v25; // eax
  int v26; // eax
  int v27; // eax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+38h] [rbp-38h] BYREF
  _RTL_SRWLOCK SRWLock; // [rsp+40h] [rbp-30h] BYREF
  size_t Size; // [rsp+48h] [rbp-28h]
  __int128 v33; // [rsp+50h] [rbp-20h] BYREF
  __int128 v34; // [rsp+60h] [rbp-10h]
  __int64 v35; // [rsp+B0h] [rbp+40h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp+48h]
  int v37; // [rsp+C8h] [rbp+58h]

  v37 = a4;
  v36 = a2;
  v7 = a5;
  v8 = *(_DWORD *)a1;
  v10 = a3;
  v29 = 0LL;
  v30 = 0LL;
  LOBYTE(v35) = 0;
  SRWLock.0 = 0LL;
  if ( a5 > 0 && !(unsigned int)RtlpHpSegHeapCheckCommitLimit(a5 << 12, *(_QWORD **)(a1 + 56)) )
  {
    return (unsigned int)-1073741523;
  }
  v12 = a6 & 0xBFFFFFFF;
  v13 = (*(_BYTE *)(a1 + 13) & 7) == 0;
  a5 = a6 & 0x40000000;
  if ( v13 )
  {
    v14 = a7;
    v15 = 0LL;
  }
  else
  {
    v29 = a2 & 0xFFFFFFFFFFE00000uLL;
    v33 = 0LL;
    v34 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_1801C4978, a2 & 0xFFFFFFFFFFE00000uLL, (__int64)&v33);
    if ( (int)v7 <= 0 || (_DWORD)v10 || (unsigned int)-v8 >= 0x200000 || a2 <= v29 )
    {
      v14 = a7;
    }
    else
    {
      v14 = a7;
      if ( (a7 & 2) == 0 )
      {
        v14 = a7 | 1;
      }
    }
    v15 = (volatile signed __int16 *)(v34 + 2 * (v10 >> 9));
  }
  v16 = (void *)(v36 + (unsigned int)((_DWORD)v10 << 12));
  v17 = (unsigned int)(v37 << 12);
  Size = v17;
  while ( 1 )
  {
    v29 = (unsigned __int64)v16;
    v30 = v17;
    if ( !v15 )
    {
LABEL_6:
      if ( (int)v7 <= 0 )
      {
        goto LABEL_7;
      }
      goto LABEL_10;
    }
    v27 = RtlpHpSegMgrCommitInitiate(a1, v15, v7, v14, &SRWLock, (char *)&v35);
    if ( v27 == -1073741568 )
    {
      break;
    }
    if ( v27 != -1073741566 )
    {
      goto LABEL_6;
    }
    v29 &= 0xFFFFFFFFFFE00000uLL;
    v30 = 0x200000LL;
    if ( (int)v7 <= 0 )
    {
LABEL_7:
      v33 = *(_OWORD *)(a1 + 40);
      v19 = RtlpHpFreeVA(&v29, (unsigned __int64 *)&v30, v12, (__int64)&v33);
      goto LABEL_8;
    }
    v12 |= 0x20000000u;
LABEL_10:
    if ( a5 && (v12 & 0x20000000) == 0 )
    {
      v12 |= 0x40000000u;
    }
    v21 = *(_QWORD *)(a1 + 56);
    v22 = *(unsigned __int8 *)(v21 + 1);
    v23 = *(_QWORD *)(v21 + 8);
    v24 = (*(_DWORD *)(v21 + 20) & 0x40000000) != 0;
    v33 = *(_OWORD *)(a1 + 40);
    v25 = RtlpHpHeapValidateProtection(v21, v24 ? 64 : 4, v22, v23);
    v26 = RtlpHpAllocVA((__int64 *)&v29, &v30, 0LL, v12, v25, (unsigned __int64)&v33);
    v19 = v26;
    if ( a5 && v26 >= 0 && (v12 & 0x40000000) == 0 )
    {
      memset_thunk_772440563353939046(v16, 0, Size);
    }
LABEL_8:
    if ( !v15 )
    {
      return (unsigned int)v19;
    }
    if ( (*v15 & 0x4000) != 0 && v19 >= 0 )
    {
      v28 = 1LL;
      if ( (int)v7 <= 0 )
      {
        v28 = -1LL;
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1 + 8), v28);
      v18 = v7;
      _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), v7);
    }
    RtlpHpSegMgrCommitComplete(v18, v15, v7, v19 >= 0, &SRWLock);
    if ( (v12 & 0x20000000) == 0 || v19 >= 0 || (v14 & 2) != 0 )
    {
      return (unsigned int)v19;
    }
    v17 = Size;
    v14 |= 1u;
    v12 &= ~0x20000000u;
  }
  _InterlockedAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), v7);
  if ( a5 )
  {
    memset_thunk_772440563353939046(v16, 0, v17);
  }
  return 0;
}
