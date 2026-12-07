/*
 * XREFs of MiEliminateOverlappingExtents
 * Callers:
 *     MiAllocateFileExtents
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockLeafPage
 *     MiLockProtoPoolPageForce
 *     MiLookupFixupExtentByPte
 *     MiUnlockProtoPoolPage
 */

unsigned __int64 __fastcall MiEliminateOverlappingExtents(__int64 *a1, ULONG_PTR a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v4; // rdi
  __int64 v5; // r13
  __int64 v7; // r14
  unsigned __int64 result; // rax
  __int64 v10; // rbp
  __int64 v11; // rsi
  _BYTE *v12; // rax
  _BYTE *v13; // r14
  ULONG_PTR v14; // rax
  unsigned __int8 v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h]
  __int64 v17; // [rsp+78h] [rbp+20h]

  v16 = a3;
  v4 = *a1;
  v5 = 0LL;
  v7 = a3;
  result = *(unsigned int *)(*a1 + 56);
  if ( (result & 0x20) != 0 )
  {
    result = *(_QWORD *)(v4 + 96) & 0xFFFFFFFFFFFFFFF8uLL;
    v5 = *(_QWORD *)(result + 48);
  }
  v15 = 17;
  if ( a4 )
  {
    v10 = 0LL;
    do
    {
      v17 = MiLockProtoPoolPageForce(a2, &v15);
      do
      {
        v11 = *(_QWORD *)(v7 + 8 * v10);
        if ( v11 == 0x8000000000000000uLL )
        {
          goto LABEL_15;
        }
        if ( !v5 )
        {
          goto LABEL_13;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
        v12 = MiLookupFixupExtentByPte(v4, (const void *)a2);
        v13 = v12;
        if ( v12 && (*v12 & 1) == 0 )
        {
          *(_QWORD *)(v16 + 8 * v10) = v11 | 0x4000000000000000LL;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
        if ( !v13 )
        {
          v7 = v16;
LABEL_13:
          v14 = MiLockLeafPage((unsigned __int64 *)a2, 0);
          if ( v14 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            *(_QWORD *)(v7 + 8 * v10) = v11 | 0x4000000000000000LL;
          }
        }
LABEL_15:
        v10 = (unsigned int)(v10 + 1);
        a2 += 8LL;
        if ( (unsigned int)v10 >= a4 )
        {
          break;
        }
        v7 = v16;
      }
      while ( (a2 & 0xFFF) != 0 );
      result = MiUnlockProtoPoolPage(v17, v15);
      v7 = v16;
    }
    while ( (unsigned int)v10 < a4 );
  }
  return result;
}
