/*
 * XREFs of PiDqSerializationWrite
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlCopyToUser
 */

unsigned __int64 __fastcall PiDqSerializationWrite(__int64 a1, volatile void *a2, unsigned int a3)
{
  __int64 v5; // rcx
  unsigned __int64 result; // rax
  volatile void *v7; // rcx

  v5 = *(unsigned int *)(a1 + 12);
  result = (unsigned int)(*(_DWORD *)(a1 + 8) - v5);
  if ( (unsigned int)result < a3 )
  {
    *(_BYTE *)(a1 + 29) = 1;
  }
  else
  {
    v7 = (volatile void *)(*(_QWORD *)a1 + v5);
    if ( *(_BYTE *)(a1 + 28) )
    {
      result = (unsigned __int64)RtlCopyToUser(v7, a2, a3);
    }
    else
    {
      result = (unsigned __int64)memmove((void *)v7, (const void *)a2, a3);
    }
    *(_DWORD *)(a1 + 12) += a3;
  }
  return result;
}
