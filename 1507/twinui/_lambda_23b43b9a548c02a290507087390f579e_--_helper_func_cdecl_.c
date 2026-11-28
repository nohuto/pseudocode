/*
 * XREFs of _lambda_23b43b9a548c02a290507087390f579e_::_helper_func_cdecl_ @ 0x180012580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall lambda_23b43b9a548c02a290507087390f579e_::_helper_func_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // ebx

  v5 = (unsigned int)a2;
  SetThreadpoolTimer(a3, 0LL, 0, 0);
  ExperienceManagerUtils::PostToUIThread(0LL, 0LL, (void *)v5, 0, a5);
}
