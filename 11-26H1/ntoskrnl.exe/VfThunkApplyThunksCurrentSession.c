/*
 * XREFs of VfThunkApplyThunksCurrentSession
 * Callers:
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     VfTargetDriversGetNode
 *     ViIsDriverSuspectForVerifier
 *     ViThunkReplaceAllSharedExports
 *     ViThunkReplaceAllThunkedImports
 */

__int64 __fastcall VfThunkApplyThunksCurrentSession(ULONG_PTR a1)
{
  void *v1; // rbp
  unsigned int v3; // esi
  __int64 Node; // rax
  _QWORD *v5; // rbx
  PVOID v6; // r14
  ULONG v7; // ebp
  int IsDriverSuspectForVerifier; // eax
  ULONG Size; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 48);
  Size = 0;
  v3 = 0;
  Node = VfTargetDriversGetNode((unsigned __int64)v1);
  v5 = (_QWORD *)Node;
  if ( Node )
  {
    if ( (*(_DWORD *)(Node + 16) & 1) == 0 )
    {
      v6 = RtlImageDirectoryEntryToData(v1, 1u, 0xCu, &Size);
      if ( v6 )
      {
        v7 = Size;
        if ( Size )
        {
          IsDriverSuspectForVerifier = ViIsDriverSuspectForVerifier(a1);
          if ( (unsigned int)ViThunkReplaceAllThunkedImports(a1, (__int64)v6, v7 >> 3, IsDriverSuspectForVerifier) )
          {
            ViThunkReplaceAllSharedExports(a1, v5);
            return 1;
          }
        }
      }
    }
  }
  return v3;
}
