/*
 * XREFs of PiDqQueryCreate
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     ExAllocatePool2
 *     RtlInitializeGenericTableAvl
 *     SeCaptureSubjectContext
 */

__int64 __fastcall PiDqQueryCreate(char a1, _QWORD *a2)
{
  _DWORD *Pool2; // rax
  _DWORD *v5; // rbx
  unsigned int v6; // edi
  signed __int64 v7; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, 'XpnP');
  v5 = Pool2;
  if ( Pool2 )
  {
    v6 = 0;
    Pool2[53] = 1;
    v7 = _InterlockedIncrement64(&PiDqSequenceNumber);
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 28) = v7;
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v5 + 18),
      PiDqCompareAddresses,
      PiDqAllocateGenericTableEntry,
      PiDqFreeGenericTableEntry,
      0LL);
    *((_QWORD *)v5 + 25) = v5 + 48;
    *((_QWORD *)v5 + 24) = v5 + 48;
    if ( a1 )
    {
      v5[54] |= 2u;
    }
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)v5 + 1);
    *a2 = v5;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
