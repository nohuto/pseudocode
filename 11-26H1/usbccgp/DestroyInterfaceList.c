/*
 * XREFs of DestroyInterfaceList @ 0x140024758
 * Callers:
 *     BuildInterfaceList @ 0x140023C28 (BuildInterfaceList.c)
 *     CdcCallback @ 0x1400242F0 (CdcCallback.c)
 *     DestroyInterfaceList @ 0x140024758 (DestroyInterfaceList.c)
 * Callees:
 *     DestroyInterfaceList @ 0x140024758 (DestroyInterfaceList.c)
 */

void __fastcall DestroyInterfaceList(_QWORD **a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( *a1 == a1 )
      break;
    if ( (_QWORD **)v2[1] != a1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
      __fastfail(3u);
    *a1 = v3;
    v3[1] = a1;
    DestroyInterfaceList(v2 + 2);
    ExFreePoolWithTag(v2, 0);
  }
}
