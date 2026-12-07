/*
 * XREFs of VidMmValidateHistoryBuffers
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VidMmValidateHistoryBuffers(__int64 ***a1, __int64 a2)
{
  __int64 ***v2; // r8
  __int64 **v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r8

  v2 = a1;
  while ( v2 != &a1[a2] )
  {
    v3 = *v2++;
    v4 = **v3;
    if ( (**(_DWORD **)(v4 + 392) & 0x4000) == 0 )
    {
      WdLogSingleEntry2(1LL, (__int64)v3, **v3);
      WdLogGlobalForLineNumber = 28147;
      DxgkLogInternalTriageEvent(
        v7,
        0x40000LL,
        v8,
        (__int64)L"VidMm Alloc 0x%p (Global Alloc 0x%p) is passed as a history buffer, but isn't one",
        (__int64)v3,
        v4,
        0LL,
        0LL);
      return 3221225473LL;
    }
    if ( *((int *)v3 + 172) < 2 )
    {
      WdLogSingleEntry2(1LL, (__int64)v3, *((int *)v3 + 172));
      WdLogGlobalForLineNumber = 28162;
      DxgkLogInternalTriageEvent(
        v5,
        0x40000LL,
        v6,
        (__int64)L"History buffer 0x%p not made resident. The residency count on history buffer (%d) must be at least 2 du"
                  "e to the OS reference.",
        (__int64)v3,
        *((int *)v3 + 172),
        0LL,
        0LL);
      VidSchMarkDeviceAsError((struct _VIDSCH_DEVICE *)v3[1][4], 17, 0LL);
      return 3221225473LL;
    }
  }
  return 0LL;
}
