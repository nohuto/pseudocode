/*
 * XREFs of HIDSM_SxUninitialized @ 0x180026B60
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1800018CC (HidpFdoCompleteSIrp.c)
 */

__int64 __fastcall HIDSM_SxUninitialized(__int64 a1)
{
  _QWORD *v1; // rcx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD **)(a1 + 960);
  v3 = 0;
  HidpFdoCompleteSIrp(v1, &v3);
  return 2013LL;
}
