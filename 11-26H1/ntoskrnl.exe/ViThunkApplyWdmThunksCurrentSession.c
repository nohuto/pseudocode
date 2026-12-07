/*
 * XREFs of ViThunkApplyWdmThunksCurrentSession
 * Callers:
 *     VfSuspectApplyDifVolatileVerification
 * Callees:
 *     memset_0
 *     MmApplyVerifierToRunningImage
 *     RtlNumberOfClearBits
 *     VfTargetDriversGetNode
 *     VfUtilPrintCheckinString
 *     ViIsDriverSuspectForVerifier
 *     ViThunkFindAllThunkedImports
 *     ViThunkFindSharedExports
 */

__int64 __fastcall ViThunkApplyWdmThunksCurrentSession(ULONG_PTR BugCheckParameter2)
{
  int v2; // ebx
  __int64 Node; // rax
  _QWORD *v4; // rbp
  __int64 v5; // rdx
  PVOID v6; // rdi
  __int64 v7; // rbx
  ULONG v8; // eax
  __int64 v9; // rbx
  ULONG v10; // eax
  __int64 v11; // rbx
  ULONG v12; // eax
  __int64 v13; // r9
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = 0;
  v2 = 0;
  Node = VfTargetDriversGetNode(*(_QWORD *)(BugCheckParameter2 + 48));
  v4 = (_QWORD *)Node;
  if ( Node && (*(_DWORD *)(Node + 16) & 1) == 0 && (unsigned int)ViIsDriverSuspectForVerifier(BugCheckParameter2) )
  {
    if ( ViWdmThunksWithIatIndex )
    {
      memset_0(ViWdmThunksWithIatIndex, 0, 24LL * (unsigned int)ViNumberOfWdmThunks);
      ViThunkFindAllThunkedImports(BugCheckParameter2, v5, &v15);
      if ( v15 )
      {
        v6 = ViWdmThunksWithIatIndex;
        v7 = v4[3];
        v8 = RtlNumberOfClearBits(&VfPoolThunksBitMapHeader);
        ViThunkFindSharedExports(v7, v8, (__int64)v6, &v15);
        v9 = v4[2];
        v10 = RtlNumberOfClearBits(&VfRegularThunksBitMapHeader);
        ViThunkFindSharedExports(v9, v10, (__int64)v6, &v15);
        v11 = v4[4];
        v12 = RtlNumberOfClearBits(&VfDifThunksBitMapHeader);
        ViThunkFindSharedExports(v11, v12, (__int64)v6, &v15);
        v2 = MmApplyVerifierToRunningImage(BugCheckParameter2, (struct _MDL *)ViWdmThunksWithIatIndex, v15, v13);
        if ( v2 >= 0 )
        {
          VfUtilPrintCheckinString((unsigned __int16 *)(BugCheckParameter2 + 88), 0);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v2;
}
