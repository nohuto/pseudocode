/*
 * XREFs of RssQueryPortDriverVersion @ 0x14025A1B8
 * Callers:
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RssQueryPortDriverVersion(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+60h] [rbp+18h] BYREF

  v4 = 2;
  *(_WORD *)(a3 + 136) = 0;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int *))(RssControl + 8))(
           a1,
           a2,
           7LL,
           65808LL,
           a3 + 136,
           &v4);
}
