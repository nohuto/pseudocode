/*
 * XREFs of MiMirrorHugeRangeZeroFreeListsCallback
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiLockHugePfnInternal
 *     MiMirrorAddPagesToBrownList
 *     MiMirrorOmitPagesFromCopy
 */

__int64 __fastcall MiMirrorHugeRangeZeroFreeListsCallback(__int64 a1, int a2, __int64 a3)
{
  __int64 *v3; // r10
  __int64 v4; // rbx
  int v5; // r12d
  __int64 v6; // r15
  __int64 v8; // r13
  _QWORD *v9; // rsi
  unsigned __int8 CurrentIrql; // di
  __int64 *v12; // [rsp+70h] [rbp+8h]

  v3 = *(__int64 **)a1;
  v4 = a2 & 0x3FFFFF;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3;
  v12 = *(__int64 **)a1;
  v8 = **(unsigned __int16 **)(a1 + 8);
  v9 = (_QWORD *)(qword_140E2EFC0 + 8 * v4);
  if ( a3 )
  {
    while ( 1 )
    {
      if ( (*v9 & 7uLL) - 1 > 1 || ((*v9 >> 4) & 0x7FFLL) != v8 )
      {
        goto LABEL_20;
      }
      if ( v5 != 1 )
      {
        break;
      }
      if ( *(_QWORD *)a1 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        MiLockHugePfnInternal((__int64)v9, 0);
        if ( ((*v9 >> 4) & 0x7FFLL) == v8 && (*v9 & 7uLL) - 1 <= 1 && (*v9 & 0x800000000000000LL) == 0 )
        {
          MiMirrorAddPagesToBrownList(1, v4 & 0x3FFFFF, 1uLL);
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)(((__int64)v9 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << (((__int64)v9 - qword_140E2EFC0) >> 3)));
        if ( CurrentIrql != 17 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        goto LABEL_19;
      }
LABEL_20:
      ++v9;
      LODWORD(v4) = (v4 + 1) ^ ((v4 + 1) ^ v4) & 0xFFC00000;
      if ( !--v6 )
      {
        return 0LL;
      }
    }
    MiMirrorOmitPagesFromCopy(v3, 1, v4 & 0x3FFFFF, 1uLL);
LABEL_19:
    v3 = v12;
    goto LABEL_20;
  }
  return 0LL;
}
