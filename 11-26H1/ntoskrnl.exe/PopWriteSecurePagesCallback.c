/*
 * XREFs of PopWriteSecurePagesCallback
 * Callers:
 *     HvlIterateSecurePagesForHibernation
 * Callees:
 *     PopWriteHiberPages
 *     RtlClearBits
 */

__int64 __fastcall PopWriteSecurePagesCallback(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rbx
  unsigned int i; // esi
  __int64 j; // r12
  __int64 result; // rax

  v4 = *(_QWORD *)a1;
  v6 = a3;
  if ( !*(_DWORD *)(a1 + 8) )
  {
    v7 = a2;
    for ( i = 0; i < (unsigned int)v6; ++i )
    {
      for ( j = 0LL; (unsigned int)j < *(unsigned __int16 *)(v7 + 8); j = (unsigned int)(j + 1) )
      {
        RtlClearBits((PRTL_BITMAP)(v4 + 32), *(_DWORD *)(v7 + 8 * j + 16), (*(_QWORD *)(v7 + 8 * j + 16) >> 40) + 1);
      }
      if ( *(_QWORD *)v7 == -1LL )
      {
        *(_DWORD *)(a1 + 8) = 1;
        break;
      }
      v7 += 4096LL;
    }
  }
  result = PopWriteHiberPages(
             v4,
             a2,
             v6,
             *(_DWORD *)(v4 + 284)
           + ((unsigned int)((*(_DWORD *)(v4 + 32) >> 3) + 4095) >> 12)
           + *(_DWORD *)(v4 + 280)
           + 2);
  *(_DWORD *)(v4 + 284) += v6;
  return result;
}
