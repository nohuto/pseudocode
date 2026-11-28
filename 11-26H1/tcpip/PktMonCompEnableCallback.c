/*
 * XREFs of PktMonCompEnableCallback @ 0x140132080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 (*__fastcall PktMonCompEnableCallback(__int64 a1))(void)
{
  __int64 v2; // rcx
  unsigned int v3; // r8d
  __int64 (*result)(void); // rax

  if ( (_QWORD)xmmword_140231D30 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = *(unsigned __int8 *)(a1 + 16) ^ (*(_DWORD *)(v2 + 56) ^ *(unsigned __int8 *)(a1 + 16)) & 0xFFFFFFFE;
    *(_DWORD *)(v2 + 56) = v3;
    *(_DWORD *)(v2 + 56) = (2 * *(unsigned __int8 *)(a1 + 17)) ^ (v3 ^ (2 * *(unsigned __int8 *)(a1 + 17))) & 0xFFFFFFFD;
    result = qword_140231D28;
    if ( qword_140231D28 )
      return (__int64 (*)(void))qword_140231D28();
  }
  return result;
}
