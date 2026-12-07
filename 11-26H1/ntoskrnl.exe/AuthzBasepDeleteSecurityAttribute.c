/*
 * XREFs of AuthzBasepDeleteSecurityAttribute
 * Callers:
 *     AuthzBasepReplaceSecurityAttribute
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepDeleteAllSecurityAttributeValues
 *     AuthzBasepDeleteSecurityAttributeValues
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepFreeSecurityAttributeValues
 *     AuthzBasepRemoveSecurityAttributeFromLists
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepDeleteSecurityAttribute(__int64 a1, __int64 a2)
{
  __int64 *SecurityAttribute; // rax
  __int64 v5; // rbx
  int v6; // edi
  int v8; // eax
  _QWORD *v9; // rcx
  UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  v10 = 0LL;
  v10.Length = *(_WORD *)a2;
  v10.MaximumLength = v10.Length;
  v10.Buffer = *(wchar_t **)(a2 + 8);
  SecurityAttribute = AuthzBasepFindSecurityAttribute(a1, &v10);
  v5 = (__int64)SecurityAttribute;
  if ( !SecurityAttribute )
  {
    return (unsigned int)-1073741275;
  }
  v8 = *((_DWORD *)SecurityAttribute + 14);
  if ( (v8 & 4) != 0 )
  {
    return (unsigned int)-1073741275;
  }
  else
  {
    if ( (v8 & 2) == 0 )
    {
      v9 = *(_QWORD **)(a1 + 40);
      if ( *v9 != a1 + 32 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v5 + 24) = v9;
      *(_QWORD *)(v5 + 16) = a1 + 32;
      *v9 = v5 + 16;
      *(_QWORD *)(a1 + 40) = v5 + 16;
      *(_DWORD *)(v5 + 56) |= 2u;
      ++*(_DWORD *)(a1 + 24);
    }
    if ( *(_DWORD *)(a2 + 24) )
    {
      v6 = AuthzBasepDeleteSecurityAttributeValues(v5, a2, &v11);
      if ( v6 < 0 )
      {
        return (unsigned int)v6;
      }
      if ( v11 )
      {
        *(_DWORD *)(v5 + 56) |= 4u;
      }
    }
    else
    {
      *(_DWORD *)(v5 + 56) |= 4u;
      v6 = 0;
      AuthzBasepDeleteAllSecurityAttributeValues(v5);
    }
    if ( (*(_DWORD *)(v5 + 56) & 5) == 4 )
    {
      AuthzBasepRemoveSecurityAttributeFromLists((_DWORD *)a1, (__int64 *)v5, 0, 1);
      AuthzBasepFreeSecurityAttributeValues(v5, 0);
      ExFreePoolWithTag((PVOID)v5, 0);
    }
  }
  return (unsigned int)v6;
}
