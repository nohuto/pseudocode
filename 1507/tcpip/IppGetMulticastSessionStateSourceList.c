/*
 * XREFs of IppGetMulticastSessionStateSourceList @ 0x1C00856D0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 *     IppSetMulticastSessionState @ 0x1C0084010 (IppSetMulticastSessionState.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

unsigned __int16 *__fastcall IppGetMulticastSessionStateSourceList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  _QWORD *v3; // rbx
  unsigned __int16 *result; // rax
  size_t v6; // rsi
  unsigned int v7; // edi

  v2 = (_QWORD *)(a1 + 32);
  v3 = *(_QWORD **)(a1 + 32);
  result = *(unsigned __int16 **)(*(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 56) + 8LL) + 120LL) + 16LL);
  v6 = result[3];
  if ( v3 != (_QWORD *)(a1 + 32) )
  {
    v7 = 0;
    do
    {
      result = (unsigned __int16 *)memmove((void *)(a2 + v7), v3 + 2, v6);
      v3 = (_QWORD *)*v3;
      v7 += v6;
    }
    while ( v3 != v2 );
  }
  return result;
}
