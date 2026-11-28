/*
 * XREFs of ?OnActivated@CImeEventHelper@@UEAAJAEBU_GUID@@0H@Z @ 0x180566FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureTextServiceInfo@CImeEventHelper@@AEAAJXZ @ 0x1805687F8 (-_EnsureTextServiceInfo@CImeEventHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CImeEventHelper::OnActivated(
        CImeEventHelper *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        int a4)
{
  if ( a4 )
    CImeEventHelper::_EnsureTextServiceInfo((CImeEventHelper *)((char *)this - 48));
  return 0LL;
}
