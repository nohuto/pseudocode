/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C0166680
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C003D89C (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppGetScopeId @ 0x1C0082EF4 (IppGetScopeId.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rsi
  _DWORD *result; // rax

  v5 = *(_QWORD *)(a1 + 16);
  result = (_DWORD *)(*(__int64 (__fastcall **)(__int64))(v5 + 176))(a4);
  *a5 = (_DWORD)result;
  if ( a3 )
  {
    result = IppFindCompartmentById(v5, a2);
    if ( result )
    {
      result = (_DWORD *)IppFindInterfaceByIndex((__int64)result, a3);
      if ( result )
      {
        result = (_DWORD *)IppGetScopeId(result, a4);
        a5[1] = (_DWORD)result;
      }
    }
  }
  return result;
}
