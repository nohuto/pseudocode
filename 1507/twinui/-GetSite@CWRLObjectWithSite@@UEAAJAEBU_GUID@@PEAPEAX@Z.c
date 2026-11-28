/*
 * XREFs of ?GetSite@CWRLObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D8F40
 * Callers:
 *     ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x1800D8A10 (-PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWRLObjectWithSite::GetSite(CWRLObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 1);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 1), a2, a3);
  else
    return 2147500037LL;
}
