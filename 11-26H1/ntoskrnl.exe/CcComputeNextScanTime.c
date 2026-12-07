/*
 * XREFs of CcComputeNextScanTime
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcIsWriteBehindThreadpoolAtLowPriority
 */

char __fastcall CcComputeNextScanTime(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char result; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // r8
  _QWORD *v8; // r10
  _DWORD *v9; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rax

  *a4 = 0LL;
  result = CcIsWriteBehindThreadpoolAtLowPriority(a1);
  if ( result )
  {
    v9 = (_DWORD *)(v5 + 708);
    if ( !CcEnablePerVolumeLazyWriter )
    {
      v9 = (_DWORD *)(v6 + 780);
    }
    v10 = *v7;
    if ( v10 != 0x7FFFFFFFFFFFFFFFLL )
    {
      v11 = 0x9896800uLL / KeMaximumIncrement;
      if ( (__int64)(v10 + v11) > (__int64)SharedUserData.TickCountQuad )
      {
        *v9 = 0;
        *v8 = v11 + v10 - SharedUserData.TickCountQuad;
      }
    }
    result = CcMaxWorklessLazywriteScans;
    if ( *v9 >= (unsigned int)CcMaxWorklessLazywriteScans )
    {
      *v8 = 0x7FFFFFFFFFFFFFFFLL;
      *v9 = 0;
    }
  }
  return result;
}
