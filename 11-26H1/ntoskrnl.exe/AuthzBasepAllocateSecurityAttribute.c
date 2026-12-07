/*
 * XREFs of AuthzBasepAllocateSecurityAttribute
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     memset_0
 */

_WORD *__fastcall AuthzBasepAllocateSecurityAttribute(unsigned __int16 *a1)
{
  SIZE_T v2; // rdx
  POOL_FLAGS v3; // rcx
  _WORD *result; // rax
  _WORD *v5; // rbx
  unsigned int v6; // r9d
  unsigned int v7; // eax
  const void *v8; // rdx
  unsigned __int64 v9; // rdi

  v2 = *a1 + 112LL;
  v3 = POOL_FLAG_PAGED;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v3 = POOL_FLAG_NON_PAGED;
  }
  result = ExAllocatePool2(v3, v2, 'tAeS');
  v5 = result;
  if ( result )
  {
    memset_0(result, 0, 0x70uLL);
    v6 = *a1;
    v5[17] = v6;
    v7 = v6;
    *((_QWORD *)v5 + 5) = v5 + 56;
    v8 = (const void *)*((_QWORD *)a1 + 1);
    if ( *a1 <= (unsigned __int16)v6 )
    {
      v7 = *a1;
    }
    v9 = v7;
    v5[16] = v7;
    memmove(v5 + 56, v8, v7);
    if ( (unsigned __int64)(unsigned __int16)v5[16] + 2 <= (unsigned __int16)v5[17] )
    {
      v5[(v9 >> 1) + 56] = 0;
    }
    *((_QWORD *)v5 + 10) = v5 + 36;
    *((_QWORD *)v5 + 9) = v5 + 36;
    *((_QWORD *)v5 + 13) = v5 + 48;
    *((_QWORD *)v5 + 12) = v5 + 48;
    return v5;
  }
  return result;
}
