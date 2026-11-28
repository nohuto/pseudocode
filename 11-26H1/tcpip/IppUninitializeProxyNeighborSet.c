/*
 * XREFs of IppUninitializeProxyNeighborSet @ 0x1400CE8C0
 * Callers:
 *     IppCreateInterface @ 0x1400CD068 (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1400CE490 (IppCleanupInterfaceWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeProxyNeighborSet(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  void *v5; // rcx

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = (_QWORD *)*v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v4 = (_QWORD *)v1[1], (_QWORD *)*v4 != v1) )
      __fastfail(3u);
    *v4 = v3;
    v5 = v1;
    v3[1] = v4;
    v1 = v3;
    ExFreePoolWithTag(v5, 0);
  }
}
