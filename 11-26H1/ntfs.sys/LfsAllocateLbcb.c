/*
 * XREFs of LfsAllocateLbcb
 * Callers:
 *     LfsWriteLfsRestart
 *     LfsWriteLogRecordIntoLogPage
 * Callees:
 *     LfsAllocateRestartArea
 *     memmove
 *     memset
 */

char *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  PVOID *v5; // r14
  ULONG v10; // esi
  char *PoolWithTag; // rdi
  PVOID *v12; // rax
  int v13; // ebp
  int *v14; // r10
  int v15; // ecx
  _QWORD *v16; // r14
  ULONG i; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int16 v20; // ax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 *v23; // rax
  __int64 **v24; // rcx
  void *RestartArea; // rbp
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 *v29; // rax
  __int64 **v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // ecx
  int v34; // eax
  PVOID *v35; // rax
  signed __int64 v36; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v5 = (PVOID *)(a1 + 440);
  v10 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, ' sfL');
  }
  else
  {
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v4 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
    {
      goto LABEL_27;
    }
    v12 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
    {
      goto LABEL_27;
    }
    *v5 = v12;
    v12[1] = v5;
  }
  if ( !PoolWithTag )
  {
    v34 = *(_DWORD *)(a1 + 432);
    if ( !v34 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v34 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
    {
      goto LABEL_27;
    }
    v35 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
    {
      goto LABEL_27;
    }
    *v5 = v35;
    v35[1] = v5;
  }
  memset(PoolWithTag + 4, 0, 0x6CuLL);
  *(_DWORD *)PoolWithTag = 7342082;
  v13 = a2 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      goto LABEL_29;
    }
    *((_DWORD *)PoolWithTag + 27) |= 0x20u;
    RestartArea = LfsAllocateRestartArea(a1, *(_DWORD *)(a1 + 236), a4);
    memmove(RestartArea, *(const void **)(a1 + 200), *(unsigned int *)(a1 + 236));
    if ( !*(_BYTE *)(a1 + 258) )
    {
      *((_QWORD *)PoolWithTag + 5) += *(unsigned int *)(a1 + 40);
    }
    v10 = *(_DWORD *)(a1 + 236);
    *((_QWORD *)PoolWithTag + 9) = RestartArea;
    v27 = *(unsigned int *)(a1 + 548) + **(_QWORD **)(a1 + 200);
    *((_QWORD *)PoolWithTag + 11) = v27;
    *((_QWORD *)PoolWithTag + 12) = v27;
    ++*(_DWORD *)(a1 + 548);
    *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
    v28 = a1 + 128;
    v29 = (__int64 *)(PoolWithTag + 8);
    v30 = *(__int64 ***)(v28 + 8);
    if ( *v30 == (__int64 *)v28 )
    {
      *v29 = v28;
      *((_QWORD *)PoolWithTag + 2) = v30;
      *v30 = v29;
      *(_QWORD *)(v28 + 8) = v29;
      goto LABEL_29;
    }
LABEL_27:
    __fastfail(3u);
  }
  v14 = (int *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    v15 = *v14;
    v10 = ((v15 + 0x40000) & 0xFFFC0000) - v15;
    if ( (signed __int64)(*(_QWORD *)v14 + v10) > *(_QWORD *)(a1 + 32) )
    {
      v10 = *(_DWORD *)(a1 + 32) - v15;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x20) == 0
      && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
    {
      v32 = *(_QWORD *)v14;
      v36 = *(_QWORD *)(a1 + 272);
      v33 = *(_DWORD *)(a1 + 48) & v36;
      LODWORD(v36) = v33;
      if ( *(_QWORD *)v14 < v36 && v32 + v10 > v36 )
      {
        v10 = v33 - v32;
      }
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 40);
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
  {
    v16 = PoolWithTag + 72;
    CcMapData(
      *(PFILE_OBJECT *)(a1 + 24),
      (PLARGE_INTEGER)(a1 + 64),
      v10,
      1u,
      (PVOID *)PoolWithTag + 10,
      (PVOID *)PoolWithTag + 9);
  }
  else
  {
    v16 = PoolWithTag + 72;
    CcPreparePinWrite(
      *(PFILE_OBJECT *)(a1 + 24),
      (PLARGE_INTEGER)(a1 + 64),
      v10,
      0,
      a3 != 0 ? 97 : 33,
      (PVOID *)PoolWithTag + 10,
      (PVOID *)PoolWithTag + 9);
  }
  for ( i = 0; i < v10; i += *(_DWORD *)(a1 + 40) )
  {
    v18 = *v16 + i;
    *(_DWORD *)v18 = 1146241874;
    *(_WORD *)(v18 + 4) = *(_WORD *)(a1 + 420);
    *(_WORD *)(v18 + 6) = *(_WORD *)(a1 + 418);
    if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
    {
      *(_DWORD *)(v18 + 16) = 0;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v18 + 32) = 0LL;
      }
      *(_QWORD *)(v18 + 8) = 0LL;
    }
    v19 = *(unsigned __int16 *)(a1 + 420);
    if ( !*(_WORD *)(v19 + v18) )
    {
      v20 = LfsUsaSeqNumber;
      *(_WORD *)(v19 + v18) = LfsUsaSeqNumber;
      LfsUsaSeqNumber = v20 + 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) == 0 && *(_QWORD *)(a1 + 64) == *(_QWORD *)(a1 + 56) )
  {
    if ( !(++*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124)) )
    {
      KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(a1 + 428) & 1) == 0 && *(_QWORD *)(a1 + 104) >= *(_QWORD *)(a1 + 112) )
    {
      *((_DWORD *)PoolWithTag + 27) |= 1u;
      *(_DWORD *)(a1 + 428) |= 1u;
    }
  }
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a1 + 64);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a1 + 104);
  *((_DWORD *)PoolWithTag + 16) = 0;
  v21 = v10 + *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v21;
  if ( v21 >= *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x800) != 0 )
    {
      *(_DWORD *)(a1 + 428) &= ~0x800u;
    }
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    v31 = *((_QWORD *)PoolWithTag + 9);
    *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
    *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v31 + 16);
    *((_QWORD *)PoolWithTag + 11) = *(_QWORD *)(v31 + 8);
    *((_QWORD *)PoolWithTag + 12) = *(_QWORD *)(v31 + 32);
  }
  v22 = a1 + 144;
  v23 = (__int64 *)(PoolWithTag + 24);
  v24 = *(__int64 ***)(v22 + 8);
  if ( *v24 != (__int64 *)v22 )
  {
    goto LABEL_27;
  }
  *v23 = v22;
  *((_QWORD *)PoolWithTag + 4) = v24;
  *v24 = v23;
  *(_QWORD *)(v22 + 8) = v23;
  *((_DWORD *)PoolWithTag + 27) |= 2u;
LABEL_29:
  *((_DWORD *)PoolWithTag + 12) = v10;
  return PoolWithTag;
}
