/*
 * XREFs of DifPopThreadContextData
 * Callers:
 *     <none>
 * Callees:
 *     DifPushSegment
 *     ExFreePoolWithTag
 *     memmove
 */

char __fastcall DifPopThreadContextData(int a1, void *a2, unsigned int a3)
{
  char v3; // si
  __int64 v4; // rbx
  __int64 v5; // rdi

  v3 = 0;
  if ( DifPluginStates[a1] )
  {
    v4 = *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64];
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 8);
      if ( v5 )
      {
        *(_QWORD *)(v4 + 8) = *(_QWORD *)v5;
        if ( a2 )
        {
          memmove(a2, *(const void **)(v5 + 8), a3);
        }
        ExFreePoolWithTag(*(PVOID *)(v5 + 8), 'NfiD');
        *(_QWORD *)(v5 + 8) = 0LL;
        DifPushSegment((__int64)DifThreadDataPluginCtx, (_SLIST_ENTRY *)v5);
        v3 = 1;
      }
      if ( !*(_QWORD *)(v4 + 8) && !*(_QWORD *)v4 )
      {
        DifPushSegment((__int64)DifThreadDataCtx, (_SLIST_ENTRY *)v4);
        *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64] = 0LL;
      }
    }
  }
  return v3;
}
