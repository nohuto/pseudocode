/*
 * XREFs of SmmCoalesceBlocks
 * Callers:
 *     SmmReleaseBlock
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     SmmGetSiblingBlock
 *     SmmRemoveBlockFromPool
 */

_QWORD *__fastcall SmmCoalesceBlocks(__int64 a1, __int64 *a2, __int64 *a3)
{
  unsigned __int64 *v6; // r14
  __int64 *v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 **v10; // rax
  __int64 SiblingBlock; // rax
  _DWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *result; // rax

  do
  {
    v6 = (unsigned __int64 *)(a3 + 4);
    SmmRemoveBlockFromPool(a1 + 24 * (((unsigned __int64)a3[4] >> 53) & 0x3F), (__int64)a3);
    v7 = a3;
    if ( (a3[4] & 0xFFFFFFFFFFFFFuLL) >= (a2[4] & 0xFFFFFFFFFFFFFuLL) )
    {
      v7 = a2;
    }
    v8 = v7[4] ^ (a3[4] ^ v7[4]) & 0xFFF0000000000000uLL;
    *v6 = (v8 + 0x20000000000000LL) ^ (v8 ^ (v8 + 0x20000000000000LL)) & 0xF81FFFFFFFFFFFFFuLL;
    v9 = *a2;
    if ( *(__int64 **)(*a2 + 8) != a2 )
    {
      goto LABEL_9;
    }
    v10 = (__int64 **)a2[1];
    if ( *v10 != a2 )
    {
      goto LABEL_9;
    }
    *v10 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v10;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a2);
    a2 = a3;
    SiblingBlock = SmmGetSiblingBlock(a1, a3);
    a3 = (__int64 *)SiblingBlock;
  }
  while ( SiblingBlock && (*(_QWORD *)(SiblingBlock + 32) & 0x10000000000000LL) == 0 );
  v12 = (_DWORD *)(a1 + 24 * ((*v6 >> 53) & 0x3F));
  v13 = *(_QWORD *)v12;
  if ( *(_DWORD **)(*(_QWORD *)v12 + 8LL) != v12 )
  {
LABEL_9:
    __fastfail(3u);
  }
  result = a2 + 2;
  a2[3] = (__int64)v12;
  a2[2] = v13;
  *(_QWORD *)(v13 + 8) = a2 + 2;
  *(_QWORD *)v12 = a2 + 2;
  ++v12[4];
  return result;
}
