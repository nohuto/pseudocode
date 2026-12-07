/*
 * XREFs of InternalRegisterChangeNotification
 * Callers:
 *     NetioRegisterAddressChangeNotification
 *     NotifyIpInterfaceChange
 * Callees:
 *     ValidateAddressFamily
 */

__int64 __fastcall InternalRegisterChangeNotification(__int16 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rdx
  __int16 v9; // cx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // edi
  __int64 v13; // r15
  __int64 result; // rax
  int v15; // ecx

  if ( !ValidateAddressFamily(a1) || !v8 || !v10 )
  {
    return 87LL;
  }
  v12 = 0;
  *(_QWORD *)(v8 + 16) = 0LL;
  v13 = v8 + 24;
  *(_QWORD *)(v8 + 24) = 0LL;
  *(_QWORD *)(v8 + 32) = 0LL;
  if ( v9 == 23
    || (result = NsiRegisterChangeNotification(
                   (__int64)&NPI_MS_IPV4_MODULEID,
                   *(unsigned int *)(v8 + 8),
                   v10,
                   v11,
                   *(_QWORD *)(v8 + 56),
                   v8 + 16),
        v12 = result,
        a1 != 2) )
  {
    LOBYTE(v11) = a4;
    result = NsiRegisterChangeNotification(
               (__int64)&NPI_MS_IPV6_MODULEID,
               *(unsigned int *)(a2 + 8),
               a3,
               v11,
               *(_QWORD *)(a2 + 64),
               v13);
    v15 = result;
    if ( a1 != 23 )
    {
      result = 0LL;
      if ( v12 < 0 && v15 < 0 )
      {
        return (unsigned int)v12;
      }
    }
  }
  return result;
}
