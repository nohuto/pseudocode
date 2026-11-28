/*
 * XREFs of USBPORT_GetCahceEntry @ 0x180034360
 * Callers:
 *     USBPORT_GetCachedRegistryKeyValueForPdo @ 0x18003424C (USBPORT_GetCachedRegistryKeyValueForPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memcmp @ 0x1800453A0 (memcmp.c)
 */

__int64 *__fastcall USBPORT_GetCahceEntry(__int64 a1, char a2, const void *a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  size_t v7; // rsi
  ULONG_PTR v8; // r14
  __int64 *v9; // rbx
  __int64 *v10; // rdi

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  USBPORT_AssertSig(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = v4 + 5240;
  v9 = *(__int64 **)(v4 + 5240);
  if ( v9 == (__int64 *)v8 )
    v9 = 0LL;
  while ( v9 && v9 != (__int64 *)v8 )
  {
    v10 = v9 - 1;
    USBPORT_AssertSig((ULONG_PTR)(v9 - 1), *((_DWORD *)v9 - 2), 0x43676572u);
    if ( (_DWORD)v7 == *((_DWORD *)v9 + 8) && a2 == *((_BYTE *)v10 + 24) && !memcmp((char *)v10 + 44, a3, v7) )
      return v9 - 1;
    v9 = (__int64 *)*v9;
  }
  return 0LL;
}
