/*
 * XREFs of HalpCreateSecondaryIcEntry
 * Callers:
 *     HalpRegisterSecondaryIcInterface
 * Callees:
 *     ExAllocatePool2
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall HalpCreateSecondaryIcEntry(__int64 a1)
{
  char *Pool2; // rax
  __int64 v3; // rbx
  unsigned int v4; // edi
  unsigned __int8 v5; // al
  __int64 *v6; // rcx

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * (*(unsigned __int16 *)(a1 + 20) + 10LL), '2laH');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    *((_DWORD *)Pool2 + 4) = *(_DWORD *)(a1 + 16);
    *((_DWORD *)Pool2 + 5) = *(unsigned __int16 *)(a1 + 20);
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)a1;
    *(_OWORD *)(Pool2 + 40) = *(_OWORD *)(a1 + 16);
    *(_OWORD *)(Pool2 + 56) = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(Pool2 + 72) = *(_OWORD *)(a1 + 48);
    *(_OWORD *)(Pool2 + 88) = *(_OWORD *)(a1 + 64);
    *((_QWORD *)Pool2 + 13) = *(_QWORD *)(a1 + 80);
    ObfReferenceObjectWithTag(*((PVOID *)Pool2 + 6), '2laH');
    *(_WORD *)(v3 + 120) = 1;
    *(_BYTE *)(v3 + 122) = 6;
    *(_DWORD *)(v3 + 124) = 1;
    *(_QWORD *)(v3 + 136) = v3 + 128;
    *(_QWORD *)(v3 + 128) = v3 + 128;
    v5 = HalpAcquireHighLevelLock(&SecondaryIcListSpinLock);
    v6 = (__int64 *)qword_140F8AF28;
    if ( *(__int64 **)qword_140F8AF28 != &SecondaryIcList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = &SecondaryIcList;
    v4 = 0;
    *(_QWORD *)(v3 + 8) = v6;
    *v6 = v3;
    qword_140F8AF28 = v3;
    HalpReleaseHighLevelLock(&SecondaryIcListSpinLock, v5);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}
