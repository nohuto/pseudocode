/*
 * XREFs of PciPreScanTraverseSubtree @ 0x1400A8CB0
 * Callers:
 *     PciPreScanAssignBusNumbersSubtree @ 0x1400877C4 (PciPreScanAssignBusNumbersSubtree.c)
 *     PciPreScanBus @ 0x1400A3464 (PciPreScanBus.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void __fastcall PciPreScanTraverseSubtree(
        _QWORD *a1,
        void (__fastcall *a2)(_QWORD *, __int64, __int64),
        __int64 a3,
        __int64 a4,
        char a5)
{
  void (__fastcall *v6)(_QWORD *, __int64, __int64); // r9
  _QWORD *v9; // rbx
  _QWORD *v10; // rsi
  _QWORD *v11; // r14
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx

  a1[4] = 0LL;
  v6 = a2;
  v9 = a1;
  v10 = 0LL;
LABEL_12:
  if ( !a5 )
  {
    v6(v9, a4, a3);
    v6 = a2;
  }
  while ( 1 )
  {
    v11 = v9 + 2;
    v12 = (_QWORD *)v9[2];
    if ( v12 != v9 + 2 )
    {
      v13 = (_QWORD *)v9[4];
      if ( !v13 )
      {
        v14 = (_QWORD *)v9[2];
        v9[4] = v12;
LABEL_11:
        v10 = v9;
        v14[4] = 0LL;
        v9 = v14;
        goto LABEL_12;
      }
      v14 = (_QWORD *)*v13;
      v9[4] = v14;
      if ( v14 != v11 )
        goto LABEL_11;
      if ( a5 )
      {
        do
        {
          v15 = v12;
          v12 = (_QWORD *)*v12;
          v6(v15, a4, a3);
          v6 = a2;
        }
        while ( v12 != v11 );
      }
    }
    v9[4] = 0LL;
    if ( v9 == a1 )
      break;
    v9 = v10;
    v10 = (_QWORD *)v10[5];
  }
  if ( a5 )
    v6(v9, a4, a3);
}
