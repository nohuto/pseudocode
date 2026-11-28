/*
 * XREFs of InternalRegisterChangeNotification @ 0x1401BA8DC
 * Callers:
 *     NotifyIpInterfaceChange @ 0x1401B9BF4 (NotifyIpInterfaceChange.c)
 *     NetioRegisterAddressChangeNotification @ 0x1401BA58C (NetioRegisterAddressChangeNotification.c)
 * Callees:
 *     ValidateAddressFamily @ 0x1401B9D00 (ValidateAddressFamily.c)
 */

__int64 __fastcall InternalRegisterChangeNotification(__int16 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int16 v5; // cx
  __int64 v6; // r8
  int v7; // edi
  __int64 result; // rax
  int v9; // ecx

  if ( !ValidateAddressFamily(a1) || !v4 || !v6 )
    return 87LL;
  v7 = 0;
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_QWORD *)(v4 + 24) = 0LL;
  *(_QWORD *)(v4 + 32) = 0LL;
  if ( v5 == 23
    || (result = NsiRegisterChangeNotification(&NPI_MS_IPV4_MODULEID, *(unsigned int *)(v4 + 8)), v7 = result, a1 != 2) )
  {
    result = NsiRegisterChangeNotification(&NPI_MS_IPV6_MODULEID, *(unsigned int *)(a2 + 8));
    v9 = result;
    if ( a1 != 23 )
    {
      result = 0LL;
      if ( v7 < 0 && v9 < 0 )
        return (unsigned int)v7;
    }
  }
  return result;
}
