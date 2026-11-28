/*
 * XREFs of ?_StartChangeViewTask@CPinToStartScreen@@AEAAJPEBGI@Z @ 0x18059C6EC
 * Callers:
 *     ?_OnInvoked@CPinToStartScreen@@AEAAJXZ @ 0x18059C334 (-_OnInvoked@CPinToStartScreen@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$QueueTask@V_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_@@@Z @ 0x18059A054 (--$QueueTask@V_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CPinToStartScreen::_StartChangeViewTask(CPinToStartScreen *this, const unsigned __int16 *a2, int a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // rcx
  int v6; // ebx
  void *v7; // rdi
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v3, v9, (char **)pv);
  if ( v6 >= 0 )
  {
    v7 = pv[0];
    LODWORD(pv[1]) = a3;
    v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_fb3495311920eaa99d07f3dc7c6e2e9a_>(v5, pv);
    if ( v6 < 0 )
      CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
