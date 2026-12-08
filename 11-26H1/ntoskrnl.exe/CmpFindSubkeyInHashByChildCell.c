/*
 * XREFs of CmpFindSubkeyInHashByChildCell
 * Callers:
 *     CmpFindSubKeyByNumberEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmpDeleteHive
 *     CmpHashUnicodeComponent
 *     CmpIsKcbLockAllowed
 *     CmpLockKcbShared
 *     CmpReferenceKeyControlBlock
 *     CmpUnlockKcb
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall CmpFindSubkeyInHashByChildCell(char *Entry, void *a2, ULONG_PTR a3, unsigned int a4, char **a5)
{
  int v5; // edi
  char *v6; // r12
  bool v7; // zf
  char *v9; // rsi
  unsigned __int64 CellPaged; // rax
  unsigned __int16 v11; // cx
  unsigned __int8 *v12; // rbx
  int v13; // esi
  int v14; // ebp
  WCHAR v15; // ax
  unsigned int v16; // ebx
  char *v17; // rdi
  unsigned __int16 v18; // ax
  char *v19; // rcx
  ULONG_PTR v20; // rdi
  char *v21; // r15
  unsigned int v22; // r14d
  unsigned __int64 *v23; // rbp
  struct _KLOCK_ENTRIES *v24; // r9
  void *v25; // rdx
  AutoBoost *v26; // rsi
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  char *v29; // rsi
  PVOID v30; // rdi
  __int64 i; // rax
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // rax
  struct _LIST_ENTRY *v35; // rbx
  signed __int64 Flink; // rax
  signed __int64 v37; // r8
  struct _LIST_ENTRY *v38; // rtt
  char *v40; // rbx
  unsigned __int16 v41; // cx
  int v42; // ecx
  __int16 v43; // cx
  unsigned __int16 v44; // ax
  int v45; // ecx
  __int16 v46; // ax
  int v47; // ecx
  __int16 v48; // ax
  unsigned __int16 v49[2]; // [rsp+30h] [rbp-58h] BYREF
  int v50; // [rsp+34h] [rbp-54h]
  unsigned __int64 v51; // [rsp+38h] [rbp-50h]
  unsigned int v52; // [rsp+90h] [rbp+8h] BYREF
  int v53; // [rsp+94h] [rbp+Ch]
  PVOID Entrya; // [rsp+98h] [rbp+10h]
  __int64 v55; // [rsp+A0h] [rbp+18h]
  unsigned int v56; // [rsp+A8h] [rbp+20h]

  v56 = a4;
  Entrya = a2;
  v5 = *((_DWORD *)Entry + 4);
  v6 = Entry;
  v7 = (*(_BYTE *)(a3 + 140) & 1) == 0;
  v55 = *(_QWORD *)(a3 + 1648);
  v9 = (char *)a2;
  v52 = -1;
  v53 = 0;
  v50 = 0;
  *a5 = 0LL;
  if ( v7 )
  {
    CellPaged = HvpGetCellPaged(a3, a4, &v52);
  }
  else
  {
    CellPaged = HvpGetCellFlat(a3, a4, &v52);
  }
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  v11 = *(_WORD *)(CellPaged + 72);
  v12 = (unsigned __int8 *)(CellPaged + 76);
  if ( (*(_BYTE *)(CellPaged + 2) & 0x20) != 0 )
  {
    v13 = 0;
    v14 = *(unsigned __int16 *)(CellPaged + 72);
    if ( v11 )
    {
      do
      {
        v15 = *v12;
        if ( (unsigned __int8)v15 >= 0x61u )
        {
          if ( (unsigned __int8)v15 > 0x7Au )
          {
            v15 = RtlUpcaseUnicodeChar(*v12);
          }
          else
          {
            v15 -= 32;
          }
        }
        ++v12;
        v13 = v15 + 37 * v13;
        --v14;
      }
      while ( v14 );
    }
    v16 = v13 + 37 * v5;
    v9 = (char *)Entrya;
  }
  else
  {
    v49[0] = *(_WORD *)(CellPaged + 72);
    v49[1] = v11;
    v51 = CellPaged + 76;
    v16 = 37 * v5 + CmpHashUnicodeComponent(v49);
  }
  if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(a3, (__int64)&v52);
  }
  else
  {
    HvpReleaseCellPaged(a3, &v52);
  }
  if ( !v9 || v6 == v9 )
  {
    v17 = v6;
    goto LABEL_22;
  }
  v18 = *((_WORD *)v9 + 6);
  if ( *((_WORD *)v6 + 6) > v18 )
  {
    v17 = v9;
    v19 = v6;
  }
  else
  {
    if ( *((_WORD *)v6 + 6) < v18 )
    {
      goto LABEL_20;
    }
    v45 = *((_DWORD *)v6 + 46);
    if ( (v45 & 0x40000) != 0 && (*((_DWORD *)v9 + 46) & 0x20000) != 0 )
    {
      v17 = v9;
      v19 = v6;
      goto LABEL_21;
    }
    if ( (v45 & 0x20000) != 0 && (*((_DWORD *)v9 + 46) & 0x40000) != 0 )
    {
      goto LABEL_20;
    }
    v46 = *((_WORD *)v9 + 33);
    if ( *((__int16 *)v6 + 33) > v46 )
    {
      v17 = v9;
      v19 = v6;
      goto LABEL_21;
    }
    if ( *((__int16 *)v6 + 33) < v46 || v6 <= v9 )
    {
LABEL_20:
      v19 = v9;
      v17 = v6;
    }
    else
    {
      v17 = v9;
      v19 = v6;
    }
  }
LABEL_21:
  CmpUnlockKcb(v19);
LABEL_22:
  CmpUnlockKcb(v17);
  v20 = *((_QWORD *)v6 + 4);
  v21 = v6 + 32;
  v22 = (101027 * (v16 ^ (v16 >> 9))) ^ ((101027 * (v16 ^ (v16 >> 9))) >> 9);
  v23 = (unsigned __int64 *)(*(_QWORD *)(v20 + 1648) + 24LL * (v22 & (*(_DWORD *)(v20 + 1656) - 1)));
  v26 = (AutoBoost *)KeAbPreAcquire((__int64)v23, 0LL, 0LL, v24);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v23, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v23, 0, v26, (struct _KLOCK_ENTRIES *)v23);
  }
  if ( v26 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v26, v25);
    }
    else
    {
      *((_BYTE *)v26 + 10) = 1;
    }
  }
  _m_prefetchw((const void *)(v20 + 4240));
  v27 = *(_DWORD *)(v20 + 4240);
  do
  {
    if ( !v27 )
    {
      KeBugCheckEx(0x51u, 0x17uLL, v20, 9uLL, v16);
    }
    v28 = v27;
    v27 = _InterlockedCompareExchange((volatile signed __int32 *)(v20 + 4240), v27 + 1, v27);
  }
  while ( v28 != v27 );
  v29 = (char *)Entrya;
  if ( !Entrya || v6 == Entrya )
  {
    v30 = v6;
  }
  else
  {
    v44 = *((_WORD *)Entrya + 6);
    if ( *((_WORD *)v6 + 6) <= v44
      && (*((_WORD *)v6 + 6) < v44
       || ((v47 = *((_DWORD *)v6 + 46), (v47 & 0x40000) == 0) || (*((_DWORD *)Entrya + 46) & 0x20000) == 0)
       && ((v47 & 0x20000) != 0 && (*((_DWORD *)Entrya + 46) & 0x40000) != 0
        || (v48 = *((_WORD *)Entrya + 33), *((__int16 *)v6 + 33) <= v48)
        && (*((__int16 *)v6 + 33) < v48 || v6 <= Entrya))) )
    {
      v30 = Entrya;
      CmpLockKcbShared((__int64)v6);
    }
    else
    {
      v30 = v6;
      CmpLockKcbShared((__int64)Entrya);
    }
  }
  CmpLockKcbShared((__int64)v30);
  for ( i = *(_QWORD *)(v55 + 24LL * (v22 & (*(_DWORD *)(a3 + 1656) - 1)) + 16); i; i = *(_QWORD *)(i + 8) )
  {
    if ( v16 == *(_DWORD *)i && v56 == *(_DWORD *)(i + 24) && a3 == *(_QWORD *)(i + 16) )
    {
      v40 = (char *)(i - 16);
      if ( v6 == (char *)(i - 16)
        || (v41 = *(_WORD *)(i - 4), *((_WORD *)v6 + 6) <= v41)
        && (*((_WORD *)v6 + 6) < v41
         || ((v42 = *((_DWORD *)v6 + 46), (v42 & 0x40000) == 0) || (*(_DWORD *)(i + 168) & 0x20000) == 0)
         && ((v42 & 0x20000) != 0 && (*(_DWORD *)(i + 168) & 0x40000) != 0
          || (v43 = *(_WORD *)(i + 50), *((__int16 *)v6 + 33) <= v43) && (*((__int16 *)v6 + 33) < v43 || v6 <= v40))) )
      {
        if ( !v29 || CmpIsKcbLockAllowed((unsigned __int64)v29, i - 16, &v52) )
        {
          v6 = v40;
        }
        else
        {
          CmpUnlockKcb(v29);
          CmpLockKcbShared((__int64)v40);
          v6 = v29;
        }
      }
      else
      {
        CmpUnlockKcb(v6);
        CmpLockKcbShared((__int64)v40);
      }
      CmpLockKcbShared((__int64)v6);
      CmpReferenceKeyControlBlock((ULONG_PTR)v40);
      *a5 = v40;
      CmpUnlockKcb(v40);
      break;
    }
  }
  v32 = *(_QWORD *)v21;
  v33 = 3LL * (v22 & (*(_DWORD *)(*(_QWORD *)v21 + 1656LL) - 1));
  v34 = *(_QWORD *)(*(_QWORD *)v21 + 1648LL);
  *(_QWORD *)(v34 + 8 * v33 + 8) = 0LL;
  v35 = (struct _LIST_ENTRY *)(v34 + 8 * v33);
  _m_prefetchw(v35);
  Flink = (signed __int64)v35->Flink;
  v37 = (signed __int64)&v35->Flink[-1];
  if ( (unsigned __int64)v35->Flink >> 4 <= 1 )
  {
    v37 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v38 = v35->Flink,
        v38 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v35, v37, Flink)) )
  {
    ExfReleasePushLock(v35);
  }
  KeAbPostRelease((ULONG_PTR)v35);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 4240), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)v32);
  }
  return 0LL;
}
