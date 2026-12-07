/*
 * XREFs of MiBadRefCount
 * Callers:
 *     MiDeleteNonPagedPoolPte
 *     MiFreeInitializationCode
 *     MiReadyLargePageToFree
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 * Callees:
 *     <none>
 */

void __fastcall __noreturn MiBadRefCount(__int64 a1)
{
  KeBugCheckEx(
    0x4Eu,
    0x9AuLL,
    (a1 + 0x220000000000LL) / 48,
    *(_BYTE *)(a1 + 34) & 7,
    (unsigned __int16)*(_DWORD *)(a1 + 32));
}
