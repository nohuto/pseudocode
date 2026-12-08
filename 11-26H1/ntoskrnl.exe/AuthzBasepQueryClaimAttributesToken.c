/*
 * XREFs of AuthzBasepQueryClaimAttributesToken
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     AuthzBasepCopyoutClaimAttributes
 *     AuthzBasepGetClaimAttributesCopyoutBufferSize
 *     memset_0
 */

int __fastcall AuthzBasepQueryClaimAttributesToken(
        unsigned int *a1,
        _OWORD *a2,
        unsigned int a3,
        _RTL_ELEVATION_FLAGS *a4)
{
  bool v5; // zf
  size_t v7; // rbp
  int result; // eax
  ULONG v10; // ebx
  size_t v11; // [rsp+40h] [rbp+8h] BYREF

  a4->Flags = 0;
  v5 = *a1 == 0;
  v7 = a3;
  v11 = 0LL;
  if ( v5 )
  {
    if ( a3 < 0x10 )
    {
      result = -1073741789;
    }
    else
    {
      result = 0;
      *a2 = 0LL;
      *(_WORD *)a2 = 1;
    }
    a4->Flags = 16;
  }
  else
  {
    result = AuthzBasepGetClaimAttributesCopyoutBufferSize(a1, &v11);
    if ( result >= 0 )
    {
      v10 = v11;
      if ( v11 )
      {
        if ( v7 >= v11 )
        {
          memset_0(a2, 0, v7);
          result = AuthzBasepCopyoutClaimAttributes(a1, a2, v7);
        }
        else
        {
          result = -1073741789;
        }
        a4->Flags = v10;
      }
      else
      {
        return -1073741811;
      }
    }
  }
  return result;
}
