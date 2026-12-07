/*
 * XREFs of AuthzBasepDeleteSecurityAttributeValues
 * Callers:
 *     AuthzBasepDeleteSecurityAttribute
 * Callees:
 *     AuthzBasepAddSecurityAttributeValueToLists
 *     AuthzBasepFindSecurityAttributeValue
 *     AuthzBasepRemoveSecurityAttributeValueFromLists
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepDeleteSecurityAttributeValues(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int16 v3; // ax
  __int64 result; // rax
  __int64 i; // rdi
  unsigned __int16 *v9; // rdx
  __int64 SecurityAttributeValue; // rax
  __int64 v11; // r11
  int v12; // eax
  PVOID v13; // r11
  unsigned int v14; // ecx

  v3 = *(_WORD *)(a2 + 16);
  *a3 = 0;
  if ( *(_WORD *)(a1 + 48) != v3 )
  {
    return 3221225485LL;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 24); i = (unsigned int)(i + 1) )
  {
    if ( *(_WORD *)(a1 + 48) == 1 || *(_WORD *)(a1 + 48) == 2 )
    {
LABEL_14:
      v9 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 32) + 8 * i);
      goto LABEL_15;
    }
    if ( *(_WORD *)(a1 + 48) != 3 )
    {
      if ( *(_WORD *)(a1 + 48) == 4 )
      {
        v9 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 24 * i);
        goto LABEL_15;
      }
      if ( *(_WORD *)(a1 + 48) != 5 )
      {
        if ( *(_WORD *)(a1 + 48) == 6 )
        {
          goto LABEL_14;
        }
        if ( *(_WORD *)(a1 + 48) != 16 )
        {
          return 3221225485LL;
        }
      }
    }
    v9 = (unsigned __int16 *)(*(_QWORD *)(a2 + 32) + 16LL * (unsigned int)i);
LABEL_15:
    SecurityAttributeValue = AuthzBasepFindSecurityAttributeValue(a1, v9, *(_WORD *)(a1 + 48));
    v11 = SecurityAttributeValue;
    if ( !SecurityAttributeValue )
    {
      return 3221226021LL;
    }
    v12 = *(_DWORD *)(SecurityAttributeValue + 32);
    if ( (v12 & 4) != 0 )
    {
      return 3221226021LL;
    }
    if ( (v12 & 1) != 0 )
    {
      *(_DWORD *)(v11 + 32) = v12 | 4;
      AuthzBasepAddSecurityAttributeValueToLists(a1, v11, 0, 1);
      ++*(_DWORD *)(a1 + 64);
    }
    else
    {
      AuthzBasepRemoveSecurityAttributeValueFromLists((_DWORD *)a1, (__int64 *)v11, 0);
      ExFreePoolWithTag(v13, 0);
    }
  }
  v14 = *(_DWORD *)(a1 + 60);
  result = 0LL;
  if ( v14 == *(_DWORD *)(a1 + 64) && *(_DWORD *)(a1 + 88) <= v14 )
  {
    *a3 = 1;
  }
  return result;
}
