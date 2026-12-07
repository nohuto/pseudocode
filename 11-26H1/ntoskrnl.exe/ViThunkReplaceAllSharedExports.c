/*
 * XREFs of ViThunkReplaceAllSharedExports
 * Callers:
 *     VfThunkApplyThunksCurrentSession
 * Callees:
 *     RtlNumberOfClearBits
 *     ViThunkReplaceSharedExports
 */

void __fastcall ViThunkReplaceAllSharedExports(ULONG_PTR a1, _QWORD *a2)
{
  __int64 v2; // rbx
  ULONG v5; // eax
  __int64 v6; // rbx
  ULONG v7; // eax
  __int64 v8; // rbx
  ULONG v9; // eax

  v2 = a2[3];
  v5 = RtlNumberOfClearBits(&VfPoolThunksBitMapHeader);
  ViThunkReplaceSharedExports(a1, v2, v5);
  if ( !KernelVerifier )
  {
    v6 = a2[2];
    v7 = RtlNumberOfClearBits(&VfRegularThunksBitMapHeader);
    ViThunkReplaceSharedExports(a1, v6, v7);
    v8 = a2[4];
    v9 = RtlNumberOfClearBits(&VfDifThunksBitMapHeader);
    ViThunkReplaceSharedExports(a1, v8, v9);
  }
}
