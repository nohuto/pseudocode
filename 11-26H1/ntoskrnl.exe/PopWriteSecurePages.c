/*
 * XREFs of PopWriteSecurePages
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     HvlIterateSecurePagesForHibernation
 *     PopWriteHiberPages
 */

__int64 __fastcall PopWriteSecurePages(ULONG_PTR BugCheckParameter3)
{
  int v1; // eax
  void *v2; // rsi
  unsigned int v3; // edi
  int v4; // ebp
  int v6; // eax
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(BugCheckParameter3 + 168);
  v2 = *(void **)(BugCheckParameter3 + 160);
  v3 = *(_DWORD *)(BugCheckParameter3 + 32);
  v4 = *(_DWORD *)(BugCheckParameter3 + 280);
  ++*(_DWORD *)(BugCheckParameter3 + 284);
  v9 = v1 << 12;
  v8[1] = 0LL;
  v8[0] = BugCheckParameter3;
  v6 = HvlIterateSecurePagesForHibernation(BugCheckParameter3, (__int64)v8, v2, (unsigned int *)&v9);
  if ( v6 < 0 )
  {
    KeBugCheckEx(0xA0u, 0x10DuLL, 0xAuLL, BugCheckParameter3, v6);
  }
  return PopWriteHiberPages(BugCheckParameter3, (__int64)v2, 1uLL, v4 + 2 + (((v3 >> 3) + 4095) >> 12));
}
