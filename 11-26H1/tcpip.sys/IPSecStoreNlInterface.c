/*
 * XREFs of IPSecStoreNlInterface
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecSetOffloadInterfaceParams
 * Callees:
 *     IPSecDeRefNlInterface
 *     IPSecRefNlInterface
 */

void __fastcall IPSecStoreNlInterface(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v5; // rbp
  int v6; // esi

  if ( a3 == 2 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    v6 = 1;
  }
  else
  {
    if ( a3 != 23 )
    {
      return;
    }
    v5 = *(_QWORD *)(a1 + 72);
    v6 = 0;
  }
  if ( a2 )
  {
    IPSecRefNlInterface(a2, v6 == 0 ? 0x29 : 0);
  }
  if ( v5 )
  {
    IPSecDeRefNlInterface(v5, v6 == 0 ? 0x29 : 0);
    if ( v6 )
    {
      *(_QWORD *)(a1 + 64) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  if ( a2 )
  {
    if ( v6 )
    {
      *(_QWORD *)(a1 + 64) = a2;
    }
    else
    {
      *(_QWORD *)(a1 + 72) = a2;
    }
  }
}
