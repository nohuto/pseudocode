/*
 * XREFs of SepFreeDefaultDacl
 * Callers:
 *     NtSetInformationToken
 *     SepAppendAceToTokenDefaultDacl
 * Callees:
 *     memmove
 */

__int64 __fastcall SepFreeDefaultDacl(__int64 a1)
{
  __int64 result; // rax
  unsigned __int8 *v3; // rdx
  unsigned __int8 *v4; // rcx

  result = *(_QWORD *)(a1 + 184);
  if ( result )
  {
    result = *(unsigned __int16 *)(result + 2);
    *(_DWORD *)(a1 + 140) += result;
    *(_QWORD *)(a1 + 184) = 0LL;
  }
  v3 = *(unsigned __int8 **)(a1 + 168);
  v4 = *(unsigned __int8 **)(a1 + 176);
  if ( v4 != v3 )
  {
    memmove(v4, v3, 4LL * v3[1] + 8);
    result = *(_QWORD *)(a1 + 176);
    *(_QWORD *)(a1 + 168) = result;
  }
  return result;
}
