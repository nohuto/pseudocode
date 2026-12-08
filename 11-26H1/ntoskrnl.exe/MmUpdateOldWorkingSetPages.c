/*
 * XREFs of MmUpdateOldWorkingSetPages
 * Callers:
 *     PfpDeprioritizeOldPagesInWs
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MmUpdateOldWorkingSetPages(ULONG_PTR BugCheckParameter1, int a2, char a3)
{
  int v6; // esi
  int v7; // eax
  __int64 v8; // rdi
  int v9; // eax
  bool v10; // zf
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v14; // rax
  _OWORD v15[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-ACh]
  char v19; // [rsp+59h] [rbp-A7h]
  ULONG_PTR v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v22)(__int64, unsigned __int64, int); // [rsp+F8h] [rbp-8h]
  __int64 (__fastcall *v23)(__int64, __int64); // [rsp+100h] [rbp+0h]
  _OWORD *v24; // [rsp+108h] [rbp+8h]
  _OWORD v25[3]; // [rsp+110h] [rbp+10h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  memset_0(&v17, 0, 0xC0uLL);
  if ( KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)BugCheckParameter1 )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v25);
  }
  v7 = v15[0];
  v8 = BugCheckParameter1 + 1024;
  if ( (a3 & 2) != 0 )
  {
    v7 = LODWORD(v15[0]) | 1;
    LODWORD(v15[0]) |= 1u;
  }
  if ( (a3 & 1) != 0 )
  {
    LODWORD(v15[0]) = v7 | 2;
  }
  v9 = *(_DWORD *)(BugCheckParameter1 + 1208);
  DWORD1(v15[0]) = a2;
  if ( (v9 & 0xF) == 0 )
  {
    if ( *(_QWORD *)(BugCheckParameter1 + 1648) )
    {
LABEL_11:
      *((_QWORD *)&v16 + 1) = 1LL;
      goto LABEL_12;
    }
    v10 = (*(_QWORD *)(BugCheckParameter1 + 368) & 0xFFFFFFFFFFFFFFFCuLL) == 0;
LABEL_10:
    if ( v10 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( (MiFlags & 0x4000000000LL) != 0 )
  {
    v10 = (v9 & 0x40) == 0;
    goto LABEL_10;
  }
LABEL_12:
  v17 = 6;
  v24 = v15;
  v20 = BugCheckParameter1 + 1024;
  v22 = MiUpdateOldPte;
  v23 = MiUpdateOldWorkingSetPagesTail;
  v21 = -1LL;
  v18 = v18 & 0xFFFF0FFF | 0x6000;
  v19 = MiLockWorkingSetShared((_KPROCESS *)(BugCheckParameter1 + 1024));
  if ( (*(_DWORD *)(BugCheckParameter1 + 500) & 0x20) != 0 )
  {
    v12 = -1073741558;
  }
  else
  {
    v14 = *(_QWORD *)(BugCheckParameter1 + 1128);
    v12 = 0;
    *((_QWORD *)&v15[0] + 1) = v14;
    if ( v14 )
    {
      MiWalkPageTables((__int64)&v17);
    }
  }
  LOBYTE(v11) = v19;
  MiUnlockWorkingSetShared(v8, v11);
  if ( v6 )
  {
    KiUnstackDetachProcess((__int64)v25, 0);
  }
  return v12;
}
