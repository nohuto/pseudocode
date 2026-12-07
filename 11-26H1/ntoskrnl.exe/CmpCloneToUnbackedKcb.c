/*
 * XREFs of CmpCloneToUnbackedKcb
 * Callers:
 *     CmpPrepareDiscardReplacePost
 * Callees:
 *     CmpAllocateKeyControlBlock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpFreeKeyControlBlock
 *     CmpReferenceKeyControlBlockUnsafe
 */

__int64 __fastcall CmpCloneToUnbackedKcb(__int64 a1, _QWORD *a2)
{
  char *KeyControlBlock; // rax
  char *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _DWORD *v10; // rcx

  KeyControlBlock = (char *)CmpAllocateKeyControlBlock();
  v5 = KeyControlBlock;
  if ( !KeyControlBlock )
  {
    return 3221225626LL;
  }
  v6 = KeyControlBlock + 120;
  *((_QWORD *)v5 + 16) = v6;
  *v6 = v6;
  *(_OWORD *)(v5 + 136) = 0LL;
  *(_OWORD *)(v5 + 152) = 0LL;
  *(_QWORD *)v5 = 1LL;
  *((_QWORD *)v5 + 4) = *(_QWORD *)(a1 + 32);
  *((_DWORD *)v5 + 10) = -1;
  *((_DWORD *)v5 + 4) = *(_DWORD *)(a1 + 16);
  *((_QWORD *)v5 + 6) = 0LL;
  *((_QWORD *)v5 + 27) = v5 + 208;
  *((_QWORD *)v5 + 26) = v5 + 208;
  *((_QWORD *)v5 + 29) = v5 + 224;
  *((_QWORD *)v5 + 28) = v5 + 224;
  *((_QWORD *)v5 + 30) = 0LL;
  *((_DWORD *)v5 + 62) = 0;
  *((_QWORD *)v5 + 32) = 0LL;
  *((_DWORD *)v5 + 66) = 0;
  *((_QWORD *)v5 + 34) = 0LL;
  *((_DWORD *)v5 + 70) = 0;
  *((_DWORD *)v5 + 71) = -1;
  *((_QWORD *)v5 + 36) = 0LL;
  v7 = *(_QWORD **)(a1 + 80);
  if ( *v7 == -1LL )
  {
    v10 = (_DWORD *)*((_QWORD *)v5 + 10);
    if ( v10 )
    {
      CmpDereferenceNameControlBlockWithLock(v10);
      *((_QWORD *)v5 + 10) = 0LL;
    }
    *((_DWORD *)v5 + 2) |= 0x80000u;
    CmpFreeKeyControlBlock((PVOID *)v5);
    return 3221225626LL;
  }
  *((_QWORD *)v5 + 10) = v7;
  ++*v7;
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 )
  {
    v5[65] = ((*(_BYTE *)(v8 + 65) - 1) & 0xFD) == 0;
    CmpReferenceKeyControlBlockUnsafe(*(volatile signed __int64 **)(a1 + 72));
    *((_QWORD *)v5 + 9) = *(_QWORD *)(a1 + 72);
  }
  *((_WORD *)v5 + 6) = *(_WORD *)(a1 + 12);
  if ( *(_BYTE *)(*((_QWORD *)v5 + 4) + 2952LL) == 1 )
  {
    *((_WORD *)v5 + 4) |= 0x20u;
  }
  *a2 = v5;
  return 0LL;
}
