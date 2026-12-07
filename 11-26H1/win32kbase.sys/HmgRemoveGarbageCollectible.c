/*
 * XREFs of HmgRemoveGarbageCollectible
 * Callers:
 *     <none>
 * Callees:
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 */

__int64 __fastcall HmgRemoveGarbageCollectible(unsigned int *a1, unsigned int a2, char a3, _DWORD *a4)
{
  return HmgRemoveObjectImpl(a1, a2, 0, 1, 1, a3, a4);
}
