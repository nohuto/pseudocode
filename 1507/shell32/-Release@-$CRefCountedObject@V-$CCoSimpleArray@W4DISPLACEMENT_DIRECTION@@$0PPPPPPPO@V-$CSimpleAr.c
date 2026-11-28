/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@UEAAKXZ @ 0x1805C4890
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CRefCountedObject<CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>>::Release(
        volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement(lpMem + 10);
  if ( !v2 && lpMem )
  {
    v3 = (void *)*((_QWORD *)lpMem + 1);
    if ( v3 )
    {
      CoTaskMemFree(v3);
      *((_QWORD *)lpMem + 1) = 0LL;
    }
    *((_QWORD *)lpMem + 2) = 0LL;
    *((_QWORD *)lpMem + 4) = 0LL;
    CZeroInitNew::operator delete((void *)lpMem);
  }
  return v2;
}
