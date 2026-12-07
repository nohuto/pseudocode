/*
 * XREFs of RIMIDEFreeInjectedInfo
 * Callers:
 *     RIMFreeSpecificDevWorker
 *     RIMIDECreateHIDDesc
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall RIMIDEFreeInjectedInfo(__int64 a1)
{
  __int64 v2; // rcx
  char *v3; // rcx

  v2 = *(_QWORD *)(a1 + 368);
  if ( v2 )
  {
    v3 = *(char **)(v2 + 72);
    if ( v3 )
    {
      GreDeleteFastMutex(v3);
    }
    GreDeleteFastMutex(*(char **)(a1 + 368));
    *(_QWORD *)(a1 + 368) = 0LL;
  }
}
