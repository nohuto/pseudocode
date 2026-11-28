/*
 * XREFs of LfsDeallocateLfcb @ 0x14025A048
 * Callers:
 *     LfsCloseLogFile @ 0x140259C7C (LfsCloseLogFile.c)
 *     LfsOpenLogFile @ 0x14025F858 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 *     LfsAllocateLfcb @ 0x140261F00 (LfsAllocateLfcb.c)
 * Callees:
 *     LfsCleanupReservedBuffers @ 0x1401179D8 (LfsCleanupReservedBuffers.c)
 *     LfsDeallocateLbcb @ 0x14022DB1C (LfsDeallocateLbcb.c)
 *     LfsDeallocateRestartArea @ 0x140243638 (LfsDeallocateRestartArea.c)
 */

void __fastcall LfsDeallocateLfcb(char *P, char a2)
{
  _QWORD **v3; // rdi
  _QWORD *v5; // rdx
  void *v6; // rdx
  void *v7; // rcx
  _QWORD **v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  void *v11; // rcx
  struct _MDL *v12; // rcx
  struct _MDL *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  _QWORD *v16; // rax
  struct _ERESOURCE *v17; // rcx

  v3 = (_QWORD **)(P + 128);
  while ( 1 )
  {
    v5 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v5[1] != v3 || (v16 = (_QWORD *)*v5, *(_QWORD **)(*v5 + 8LL) != v5) )
LABEL_25:
      __fastfail(3u);
    *v3 = v16;
    v16[1] = v3;
    LfsDeallocateLbcb((__int64)P, v5 - 1);
  }
  v6 = (void *)*((_QWORD *)P + 25);
  if ( v6 )
    LfsDeallocateRestartArea(P, v6);
  v7 = (void *)*((_QWORD *)P + 28);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  if ( a2 )
  {
    v17 = (struct _ERESOURCE *)*((_QWORD *)P + 57);
    if ( v17 )
    {
      ExDeleteResourceLite(v17);
      ExFreePoolWithTag(*((PVOID *)P + 57), 0);
    }
  }
  v8 = (_QWORD **)(P + 440);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
      break;
    if ( (_QWORD **)v9[1] != v8 )
      goto LABEL_25;
    v10 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      goto LABEL_25;
    *v8 = v10;
    v10[1] = v8;
    ExFreePoolWithTag(v9, 0);
  }
  v11 = (void *)*((_QWORD *)P + 66);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  v12 = (struct _MDL *)*((_QWORD *)P + 65);
  if ( v12 )
    IoFreeMdl(v12);
  v13 = (struct _MDL *)*((_QWORD *)P + 64);
  if ( v13 )
    IoFreeMdl(v13);
  v14 = (void *)*((_QWORD *)P + 69);
  if ( v14 && v14 != &unk_140098C88 )
  {
    LfsCleanupReservedBuffers((__int64)v14);
    ExFreePoolWithTag(*((PVOID *)P + 69), 0);
  }
  v15 = (void *)*((_QWORD *)P + 30);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  ExFreePoolWithTag(P, 0);
}
