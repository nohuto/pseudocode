/*
 * XREFs of ViThunkApplyPristineCurrentSession
 * Callers:
 *     VfThunkApplyPristineToAllSession
 * Callees:
 *     memset_0
 *     MmApplyVerifierToRunningImage
 *     RtlImageDirectoryEntryToData
 *     VfUtilPrintCheckinString
 *     ViThunkGetPristine
 */

__int64 __fastcall ViThunkApplyPristineCurrentSession(ULONG_PTR BugCheckParameter2)
{
  int v2; // ebx
  __int64 *v3; // r14
  _DWORD *v4; // r15
  ULONG v5; // esi
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 Pristine; // r10
  int v9; // r11d
  __int64 v10; // rcx
  ULONG v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  v2 = 0;
  v3 = (__int64 *)RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, &v12);
  if ( v3 && v12 )
  {
    v4 = ViWdmThunksWithIatIndex;
    if ( ViWdmThunksWithIatIndex )
    {
      v5 = v12 >> 3;
      v6 = 0LL;
      memset_0(ViWdmThunksWithIatIndex, 0, 24LL * (unsigned int)ViNumberOfWdmThunks);
      if ( v5 )
      {
        do
        {
          v7 = *v3;
          Pristine = ViThunkGetPristine(*v3, (__int64)&VfPoolThunks);
          if ( Pristine
            || (Pristine = ViThunkGetPristine(v7, (__int64)&VfRegularThunks)) != 0
            || (Pristine = ViThunkGetPristine(v7, (__int64)&VfDifThunks)) != 0 )
          {
            v10 = 3 * v6;
            v6 = (unsigned int)(v6 + 1);
            v4[2 * v10] = v9;
            *(_QWORD *)&v4[2 * v10 + 2] = Pristine;
          }
          ++v3;
        }
        while ( v9 + 1 < v5 );
        if ( (_DWORD)v6 )
        {
          v2 = MmApplyVerifierToRunningImage(BugCheckParameter2, (struct _MDL *)ViWdmThunksWithIatIndex, v6);
          if ( v2 >= 0 )
          {
            VfUtilPrintCheckinString((unsigned __int16 *)(BugCheckParameter2 + 88), 1);
          }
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
