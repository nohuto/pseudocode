/*
 * XREFs of MiAreChargesNeededToLockPage
 * Callers:
 *     MiDoubleLockMdlPage
 *     MiHardFaultPageRelease
 *     MiObtainProtoReference
 *     MiStoreDiscardPoisonedPage
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiAreChargesNeededToLockPage(__int64 a1)
{
  int v1; // r8d
  __int64 v2; // rdx
  _BOOL8 result; // rax

  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
  {
    return 0LL;
  }
  v1 = *(_DWORD *)(a1 + 32);
  if ( !(_WORD)v1 )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
  result = 0LL;
  if ( (_WORD)v1 == 1 )
  {
    if ( v2 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
    {
      return 1LL;
    }
  }
  else if ( (_WORD)v1 == 2 && v2 )
  {
    return (*(_BYTE *)(a1 + 34) & 8) != 0;
  }
  return result;
}
