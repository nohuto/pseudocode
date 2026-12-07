/*
 * XREFs of ?Uninitialize@UmfdAllocation@@SAXXZ
 * Callers:
 *     ?UmfdSessionInitialize@@YAJXZ
 *     UmfdSessionUninitialize
 * Callees:
 *     ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
 */

void __fastcall UmfdAllocation::Uninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void *v3; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  if ( *(_QWORD *)v2 )
  {
    NSInstrumentation::CPointerHashTable::Destroy(*(_QWORD **)v2);
    *(_QWORD *)v2 = 0LL;
  }
  v3 = *(void **)(v2 + 8);
  if ( v3 )
  {
    EngFreeMem(v3);
  }
}
