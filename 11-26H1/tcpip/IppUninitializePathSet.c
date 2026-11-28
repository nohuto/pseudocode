/*
 * XREFs of IppUninitializePathSet @ 0x14018C2BC
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14018FCA0 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14018FD8C (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializePathSet(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  _QWORD *v3; // r8

  v1 = a1 + 400;
  v2 = *(_QWORD *)(a1 + 400);
  if ( v2 != a1 + 400 )
  {
    if ( *(_QWORD *)(v2 + 8) != v1 || (v3 = *(_QWORD **)(a1 + 408), *v3 != v1) )
      __fastfail(3u);
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
  }
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 344));
}
