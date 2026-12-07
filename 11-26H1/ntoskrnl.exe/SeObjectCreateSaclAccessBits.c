/*
 * XREFs of SeObjectCreateSaclAccessBits
 * Callers:
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpAdjustAccessMask
 * Callees:
 *     <none>
 */

ULONG __stdcall SeObjectCreateSaclAccessBits(PSECURITY_DESCRIPTOR SecurityDescriptor)
{
  __int16 v1; // ax
  unsigned int v2; // r9d
  __int64 v3; // rax
  char *v4; // rax
  char *v5; // rdx
  ULONG v6; // ecx

  v1 = *((_WORD *)SecurityDescriptor + 1);
  if ( (v1 & 0x10) == 0 )
  {
    return 0x1000000;
  }
  v2 = 0;
  if ( v1 >= 0 )
  {
    v4 = (char *)*((_QWORD *)SecurityDescriptor + 3);
  }
  else
  {
    v3 = *((unsigned int *)SecurityDescriptor + 3);
    if ( !(_DWORD)v3 )
    {
      return 0x1000000;
    }
    v4 = (char *)SecurityDescriptor + v3;
  }
  if ( !v4 )
  {
    return 0x1000000;
  }
  v5 = v4 + 8;
  v6 = 0;
  while ( v2 < *((unsigned __int16 *)v4 + 2) )
  {
    if ( (unsigned __int8)(*v5 - 17) > 1u && (unsigned __int8)(*v5 - 20) > 1u )
    {
      return 0x1000000;
    }
    ++v2;
    v5 += *((unsigned __int16 *)v5 + 1);
  }
  return v6;
}
