/*
 * XREFs of AuthzBasepRemoveSecurityAttributeValueFromLists
 * Callers:
 *     AuthzBasepDeleteSecurityAttributeValues
 *     AuthzBasepRollbackSecurityAttributeChanges
 * Callees:
 *     <none>
 */

__int64 __fastcall AuthzBasepRemoveSecurityAttributeValueFromLists(_DWORD *a1, __int64 *a2, char a3)
{
  __int64 result; // rax
  __int64 **v4; // r8
  __int64 **v5; // r10

  result = *((unsigned int *)a2 + 8);
  if ( (result & 2) != 0 )
  {
    result = a2[2];
    if ( *(__int64 **)(result + 8) != a2 + 2 )
    {
      goto LABEL_14;
    }
    v5 = (__int64 **)a2[3];
    if ( *v5 != a2 + 2 )
    {
      goto LABEL_14;
    }
    *v5 = (__int64 *)result;
    *(_QWORD *)(result + 8) = v5;
    *((_DWORD *)a2 + 8) &= ~2u;
    if ( a1 )
    {
      --a1[22];
    }
  }
  if ( !a3 )
  {
    return result;
  }
  result = *((unsigned int *)a2 + 8);
  if ( (result & 1) == 0 )
  {
    return result;
  }
  result = *a2;
  if ( *(__int64 **)(*a2 + 8) != a2 || (v4 = (__int64 **)a2[1], *v4 != a2) )
  {
LABEL_14:
    __fastfail(3u);
  }
  *v4 = (__int64 *)result;
  *(_QWORD *)(result + 8) = v4;
  *((_DWORD *)a2 + 8) &= ~1u;
  if ( a1 )
  {
    --a1[15];
    result = *((unsigned int *)a2 + 8);
    if ( (result & 4) != 0 )
    {
      --a1[16];
    }
  }
  return result;
}
