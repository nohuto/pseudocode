/*
 * XREFs of IommuFlushDomain
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommuFlushDomain(__int64 a1)
{
  unsigned __int8 v2; // dl
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+34h] [rbp+Ch]

  if ( *(_DWORD *)(a1 + 8) != 2 )
  {
    return 3221225711LL;
  }
  if ( !HalpHvIommu )
  {
    return 3221225474LL;
  }
  v2 = *(_BYTE *)(a1 + 52);
  if ( !v2 )
  {
    return 3221225659LL;
  }
  v3 = *(_DWORD *)(a1 + 48);
  v4 = v2;
  return guard_dispatch_icall_no_overrides((__int64)&v3);
}
