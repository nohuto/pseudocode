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
  __int64 v8; // r9
  __int64 Pristine; // r10
  int v10; // r11d
  __int64 v11; // rcx
  ULONG v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0;
  v2 = 0;
  v3 = (__int64 *)RtlImageDirectoryEntryToData(*(PVOID *)(BugCheckParameter2 + 48), 1u, 0xCu, &v13);
  if ( v3 && v13 )
  {
    v4 = ViWdmThunksWithIatIndex;
    if ( ViWdmThunksWithIatIndex )
    {
      v5 = v13 >> 3;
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
            v11 = 3 * v6;
            v6 = (unsigned int)(v6 + 1);
            v4[2 * v11] = v10;
            *(_QWORD *)&v4[2 * v11 + 2] = Pristine;
          }
          ++v3;
        }
        while ( v10 + 1 < v5 );
        if ( (_DWORD)v6 )
        {
          v2 = MmApplyVerifierToRunningImage(
                 BugCheckParameter2,
                 (struct _MDL *)ViWdmThunksWithIatIndex,
                 (unsigned int)v6,
                 v8);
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
