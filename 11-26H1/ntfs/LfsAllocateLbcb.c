/*
 * XREFs of LfsAllocateLbcb @ 0x1401BA014
 * Callers:
 *     LfsWriteLogRecordIntoLogPage @ 0x1401B9090 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteLfsRestart @ 0x1401BAFAC (LfsWriteLfsRestart.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     LfsAllocateRestartArea @ 0x1401BB69C (LfsAllocateRestartArea.c)
 */

char *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  PVOID *v5; // r14
  ULONG v10; // esi
  char *PoolWithTag; // rdi
  PVOID *v12; // rax
  __int64 v13; // r8
  int v14; // ebp
  int *v15; // r10
  int v16; // ecx
  _QWORD *v17; // r14
  ULONG i; // r8d
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int16 v21; // ax
  __int64 v22; // rdx
  __int64 v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  void *RestartArea; // rbp
  __int64 v28; // rax
  __int64 v29; // rbx
  _QWORD *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // eax
  PVOID *v36; // rax
  signed __int64 v37; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v5 = (PVOID *)(a1 + 440);
  v10 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, 0x2073664Cu);
  }
  else
  {
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v4 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
      goto LABEL_27;
    v12 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
      goto LABEL_27;
    *v5 = v12;
    v12[1] = v5;
  }
  if ( !PoolWithTag )
  {
    v35 = *(_DWORD *)(a1 + 432);
    if ( !v35 )
      ExRaiseStatus(-1073741670);
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v35 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
      goto LABEL_27;
    v36 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
      goto LABEL_27;
    *v5 = v36;
    v36[1] = v5;
  }
  memset(PoolWithTag + 4, 0, 0x6CuLL);
  *(_DWORD *)PoolWithTag = 7342082;
  v14 = a2 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
      goto LABEL_29;
    *((_DWORD *)PoolWithTag + 27) |= 0x20u;
    LOBYTE(v13) = a4;
    RestartArea = (void *)LfsAllocateRestartArea(a1, *(unsigned int *)(a1 + 236), v13);
    memmove(RestartArea, *(const void **)(a1 + 200), *(unsigned int *)(a1 + 236));
    if ( !*(_BYTE *)(a1 + 258) )
      *((_QWORD *)PoolWithTag + 5) += *(unsigned int *)(a1 + 40);
    v10 = *(_DWORD *)(a1 + 236);
    *((_QWORD *)PoolWithTag + 9) = RestartArea;
    v28 = *(unsigned int *)(a1 + 548) + **(_QWORD **)(a1 + 200);
    *((_QWORD *)PoolWithTag + 11) = v28;
    *((_QWORD *)PoolWithTag + 12) = v28;
    ++*(_DWORD *)(a1 + 548);
    *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
    v29 = a1 + 128;
    v30 = PoolWithTag + 8;
    v31 = *(_QWORD **)(v29 + 8);
    if ( *v31 == v29 )
    {
      *v30 = v29;
      *((_QWORD *)PoolWithTag + 2) = v31;
      *v31 = v30;
      *(_QWORD *)(v29 + 8) = v30;
      goto LABEL_29;
    }
LABEL_27:
    __fastfail(3u);
  }
  v15 = (int *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    v16 = *v15;
    v10 = ((v16 + 0x40000) & 0xFFFC0000) - v16;
    if ( (signed __int64)(*(_QWORD *)v15 + v10) > *(_QWORD *)(a1 + 32) )
      v10 = *(_DWORD *)(a1 + 32) - v16;
    if ( (*(_DWORD *)(a1 + 428) & 0x20) == 0
      && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
    {
      v33 = *(_QWORD *)v15;
      v37 = *(_QWORD *)(a1 + 272);
      v34 = *(_DWORD *)(a1 + 48) & v37;
      LODWORD(v37) = v34;
      if ( *(_QWORD *)v15 < v37 && v33 + v10 > v37 )
        v10 = v34 - v33;
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 40);
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
  {
    v17 = PoolWithTag + 72;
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
    v17 = PoolWithTag + 72;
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
    v19 = *v17 + i;
    *(_DWORD *)v19 = 1146241874;
    *(_WORD *)(v19 + 4) = *(_WORD *)(a1 + 420);
    *(_WORD *)(v19 + 6) = *(_WORD *)(a1 + 418);
    if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
    {
      *(_DWORD *)(v19 + 16) = 0;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        *(_QWORD *)(v19 + 32) = 0LL;
      *(_QWORD *)(v19 + 8) = 0LL;
    }
    v20 = *(unsigned __int16 *)(a1 + 420);
    if ( !*(_WORD *)(v20 + v19) )
    {
      v21 = LfsUsaSeqNumber;
      *(_WORD *)(v20 + v19) = LfsUsaSeqNumber;
      LfsUsaSeqNumber = v21 + 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x14) == 0 && *(_QWORD *)(a1 + 64) == *(_QWORD *)(a1 + 56) )
  {
    if ( !(++*(_QWORD *)(a1 + 104) << *(_DWORD *)(a1 + 124)) )
      KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
    if ( (*(_DWORD *)(a1 + 428) & 1) == 0 && *(_QWORD *)(a1 + 104) >= *(_QWORD *)(a1 + 112) )
    {
      *((_DWORD *)PoolWithTag + 27) |= 1u;
      *(_DWORD *)(a1 + 428) |= 1u;
    }
  }
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a1 + 64);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a1 + 104);
  *((_DWORD *)PoolWithTag + 16) = 0;
  v22 = v10 + *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v22;
  if ( v22 >= *(_QWORD *)(a1 + 32) )
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x800) != 0 )
      *(_DWORD *)(a1 + 428) &= ~0x800u;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    v32 = *((_QWORD *)PoolWithTag + 9);
    *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
    *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v32 + 16);
    *((_QWORD *)PoolWithTag + 11) = *(_QWORD *)(v32 + 8);
    *((_QWORD *)PoolWithTag + 12) = *(_QWORD *)(v32 + 32);
  }
  v23 = a1 + 144;
  v24 = PoolWithTag + 24;
  v25 = *(_QWORD **)(v23 + 8);
  if ( *v25 != v23 )
    goto LABEL_27;
  *v24 = v23;
  *((_QWORD *)PoolWithTag + 4) = v25;
  *v25 = v24;
  *(_QWORD *)(v23 + 8) = v24;
  *((_DWORD *)PoolWithTag + 27) |= 2u;
LABEL_29:
  *((_DWORD *)PoolWithTag + 12) = v10;
  return PoolWithTag;
}
