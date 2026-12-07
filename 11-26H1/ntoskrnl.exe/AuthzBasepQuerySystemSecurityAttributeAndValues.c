/*
 * XREFs of AuthzBasepQuerySystemSecurityAttributeAndValues
 * Callers:
 *     AuthzBasepQuerySecurityAttributeAndValues
 * Callees:
 *     AuthzBasepFindSystemSecurityAttribute
 */

__int64 __fastcall AuthzBasepQuerySystemSecurityAttributeAndValues(__int64 a1)
{
  __int64 v2; // rcx
  __int64 SystemSecurityAttribute; // rax
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
  {
    v4 = **(_QWORD **)(a1 + 64);
    if ( v4 != v2 + 72 )
    {
      goto LABEL_4;
    }
    return 2147483674LL;
  }
  else
  {
    SystemSecurityAttribute = AuthzBasepFindSystemSecurityAttribute((const UNICODE_STRING *)(a1 + 16));
    if ( SystemSecurityAttribute )
    {
      v4 = *(_QWORD *)(SystemSecurityAttribute + 72);
      *(_DWORD *)(a1 + 40) = *(_DWORD *)(SystemSecurityAttribute + 60);
      *(_WORD *)(a1 + 32) = *(_WORD *)(SystemSecurityAttribute + 48);
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(SystemSecurityAttribute + 52);
      *(_QWORD *)(a1 + 56) = SystemSecurityAttribute;
LABEL_4:
      *(_QWORD *)(a1 + 64) = v4;
      *(_QWORD *)(a1 + 48) = v4 + 40;
      return 0LL;
    }
    return 3221226021LL;
  }
}
