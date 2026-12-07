/*
 * XREFs of ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z
 * Callers:
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z
 * Callees:
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z
 *     Str_SetPtrW
 */

void __fastcall _TerminateControl(HANDLE *a1, LPWSTR *ppsz)
{
  HICON v4; // rcx

  v4 = (HICON)ppsz[5];
  if ( v4 )
  {
    DestroyIcon(v4);
    ppsz[5] = 0LL;
  }
  Str_SetPtrW(ppsz, 0LL);
  Str_SetPtrW(ppsz + 1, 0LL);
  Str_SetPtrW(ppsz + 2, 0LL);
  CPL_CallEntry(a1, 0LL, 6u, *((int *)ppsz + 8), (__int64)ppsz[3]);
}
