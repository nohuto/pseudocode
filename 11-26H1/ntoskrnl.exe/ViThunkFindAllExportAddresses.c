/*
 * XREFs of ViThunkFindAllExportAddresses
 * Callers:
 *     VfInitBootDriversLoaded
 * Callees:
 *     ViThunkFindExportAddress
 */

char *__fastcall ViThunkFindAllExportAddresses(__int64 a1, __int64 a2, __int64 a3)
{
  char *result; // rax
  unsigned int v4; // edi
  __int64 i; // rbx
  char **v7; // rcx
  _QWORD *v8; // rcx
  bool v9; // zf
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF
  int v11; // [rsp+38h] [rbp+10h] BYREF
  int v12; // [rsp+3Ch] [rbp+14h]

  result = (char *)&retaddr;
  v12 = HIDWORD(a2);
  v4 = 0;
  v11 = 0;
  for ( i = a1; *(_QWORD *)i; i += 56LL )
  {
    result = ViThunkFindExportAddress(*(const char **)i, &v11);
    v7 = *(char ***)(i + 40);
    if ( v7 )
    {
      if ( !*v7 )
      {
        *v7 = result;
      }
      v8 = *(_QWORD **)(i + 40);
      if ( *v8 == 1LL )
      {
        *v8 = 0LL;
      }
    }
    v9 = v11 == 0;
    *(_QWORD *)(i + 24) = result;
    if ( !v9 )
    {
      *(_BYTE *)(((unsigned __int64)v4 >> 3) + *(_QWORD *)(a3 + 8)) &= ~(1 << (v4 & 7));
      *(_DWORD *)(i + 32) |= 2u;
      result = 0LL;
    }
    *(_QWORD *)(i + 16) = result;
    ++v4;
  }
  return result;
}
