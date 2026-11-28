/*
 * XREFs of InternalRegisterChangeNotification @ 0x1C008100C
 * Callers:
 *     NetioRegisterInterfaceAddressChangeNotification @ 0x1C00804E0 (NetioRegisterInterfaceAddressChangeNotification.c)
 *     NotifyIpInterfaceChange @ 0x1C0080654 (NotifyIpInterfaceChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InternalRegisterChangeNotification(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  unsigned int v5; // esi
  int v6; // ecx
  __int64 result; // rax

  v3 = 0;
  v5 = a1;
  if ( a1 > 0x17u )
    return 87LL;
  v6 = 8388613;
  if ( !_bittest(&v6, v5) || !a2 || !a3 )
    return 87LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( (_WORD)v5 == 23
    || (result = NsiRegisterChangeNotification(&NPI_MS_IPV4_MODULEID, *(unsigned int *)(a2 + 8)),
        v3 = result,
        (_WORD)v5 != 2) )
  {
    result = NsiRegisterChangeNotification(&NPI_MS_IPV6_MODULEID, *(unsigned int *)(a2 + 8));
    if ( (_WORD)v5 != 23 )
    {
      if ( v3 >= 0 || (int)result >= 0 )
        return 0LL;
      else
        return (unsigned int)v3;
    }
  }
  return result;
}
