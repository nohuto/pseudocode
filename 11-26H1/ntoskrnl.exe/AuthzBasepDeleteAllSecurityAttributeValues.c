/*
 * XREFs of AuthzBasepDeleteAllSecurityAttributeValues
 * Callers:
 *     AuthzBasepDeleteAllSecurityAttributes
 *     AuthzBasepDeleteSecurityAttribute
 * Callees:
 *     AuthzBasepFreeSecurityAttributeValues
 */

__int64 __fastcall AuthzBasepDeleteAllSecurityAttributeValues(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // r9
  int v4; // eax
  __int64 result; // rax
  _QWORD *v6; // r8

  AuthzBasepFreeSecurityAttributeValues(a1, 1);
  v2 = *(__int64 **)(a1 + 72);
  if ( v2 != (__int64 *)(a1 + 72) )
  {
    v3 = a1 + 96;
    do
    {
      v4 = *((_DWORD *)v2 + 8);
      if ( (v4 & 2) == 0 )
      {
        *((_DWORD *)v2 + 8) = v4 | 4;
        v6 = *(_QWORD **)(a1 + 104);
        if ( *v6 != v3 )
        {
          __fastfail(3u);
        }
        v2[3] = (__int64)v6;
        v2[2] = v3;
        *v6 = v2 + 2;
        *(_QWORD *)(a1 + 104) = v2 + 2;
        *((_DWORD *)v2 + 8) |= 2u;
        ++*(_DWORD *)(a1 + 88);
      }
      v2 = (__int64 *)*v2;
    }
    while ( v2 != (__int64 *)(a1 + 72) );
  }
  result = *(unsigned int *)(a1 + 60);
  *(_DWORD *)(a1 + 64) = result;
  return result;
}
