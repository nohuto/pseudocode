/*
 * XREFs of LocalBaseRegCreateKey @ 0x1800C371C
 * Callers:
 *     RegCreateKeyExInternalW @ 0x1800348C0 (RegCreateKeyExInternalW.c)
 *     RegCreateKeyExInternalA @ 0x18006C3B0 (RegCreateKeyExInternalA.c)
 * Callees:
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 */

__int64 __fastcall LocalBaseRegCreateKey(__int64 a1, __int64 a2)
{
  return BaseRegCreateKeyInternal(a1, a2);
}
