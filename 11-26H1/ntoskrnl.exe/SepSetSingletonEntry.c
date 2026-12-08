/*
 * XREFs of SepSetSingletonEntry
 * Callers:
 *     SeSetSecurityAttributesTokenEx
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePool2
 *     ExReleaseSpinLockExclusive
 *     SepGetSingletonEntryFromIndexNumber
 */

__int64 __fastcall SepSetSingletonEntry(unsigned int a1, int *a2, __int64 a3)
{
  unsigned int v5; // edi
  LONG *SingletonEntryFromIndexNumber; // rax
  LONG *v7; // rbx
  KIRQL v8; // si
  _DWORD *Pool2; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  v5 = 0;
  SingletonEntryFromIndexNumber = (LONG *)SepGetSingletonEntryFromIndexNumber(a1);
  v7 = SingletonEntryFromIndexNumber;
  if ( SingletonEntryFromIndexNumber )
  {
    v8 = ExAcquireSpinLockExclusive(SingletonEntryFromIndexNumber);
    if ( !*((_QWORD *)v7 + 2) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'tAeS');
      *((_QWORD *)v7 + 2) = Pool2;
      if ( !Pool2 )
      {
        v5 = -1073741801;
LABEL_7:
        ExReleaseSpinLockExclusive(v7, v8);
        return v5;
      }
      *Pool2 = 0;
      *(_DWORD *)(*((_QWORD *)v7 + 2) + 24LL) = 0;
      v10 = *((_QWORD *)v7 + 2);
      *(_QWORD *)(v10 + 16) = v10 + 8;
      *(_QWORD *)(v10 + 8) = v10 + 8;
      v11 = *((_QWORD *)v7 + 2);
      *(_QWORD *)(v11 + 40) = v11 + 32;
      *(_QWORD *)(v11 + 32) = v11 + 32;
    }
    v5 = AuthzBasepSetSecurityAttributesToken(*((_DWORD **)v7 + 2), (_PS_PKG_CLAIM *)a2, a3);
    SepSingletonGlobal[4] |= 1u;
    goto LABEL_7;
  }
  return v5;
}
