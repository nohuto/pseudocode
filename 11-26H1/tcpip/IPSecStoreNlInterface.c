/*
 * XREFs of IPSecStoreNlInterface @ 0x14019D1A8
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x140127884 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1401A0B20 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1401A0EE0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 * Callees:
 *     IPSecDeRefNlInterface @ 0x1401A0A64 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1401A10E0 (IPSecRefNlInterface.c)
 */

__int64 __fastcall IPSecStoreNlInterface(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v5; // rbp
  int v6; // esi
  __int64 result; // rax

  if ( a3 == 2 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = 1;
  }
  else
  {
    if ( a3 != 23 )
      return result;
    v5 = *(_QWORD *)(a1 + 72);
    v6 = 0;
  }
  if ( a2 )
    result = IPSecRefNlInterface(a2, v6 == 0 ? 0x29 : 0);
  if ( v5 )
  {
    result = IPSecDeRefNlInterface(v5, v6 == 0 ? 0x29 : 0);
    if ( v6 )
      *(_QWORD *)(a1 + 64) = 0LL;
    else
      *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( a2 )
  {
    if ( v6 )
      *(_QWORD *)(a1 + 64) = a2;
    else
      *(_QWORD *)(a1 + 72) = a2;
  }
  return result;
}
