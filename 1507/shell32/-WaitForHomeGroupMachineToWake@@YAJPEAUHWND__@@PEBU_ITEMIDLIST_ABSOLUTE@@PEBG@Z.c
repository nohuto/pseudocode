/*
 * XREFs of ?WaitForHomeGroupMachineToWake@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1804687B4
 * Callers:
 *     ?_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z @ 0x180392E88 (-_DisplayWaitFlyout@CPublishedItemsFolder@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800BF1E0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall WaitForHomeGroupMachineToWake(
        __int64 a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  int Error; // ebx
  __int64 v7; // [rsp+20h] [rbp-58h]
  __int64 pData; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-30h]

  v10 = -2147467259;
  v3 = -1LL;
  pData = a1;
  *(_OWORD *)pv = 0LL;
  do
    ++v3;
  while ( a3[v3] );
  Error = _AllocStringWorker<CTCoAllocPolicy>(a1, (__int64)a2, a3, v3, v7, (char **)&pv[1]);
  if ( Error >= 0 )
  {
    Error = SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)pv);
    if ( Error >= 0 )
    {
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CAutoPlayVerb::DragLeave, &pData, 0x208u, s_SyncShowWakeFlyout)
        || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        Error = v10;
      }
    }
  }
  CoTaskMemFree(pv[0]);
  CoTaskMemFree(pv[1]);
  return (unsigned int)Error;
}
