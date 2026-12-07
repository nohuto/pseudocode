/*
 * XREFs of RtlpFlsSlotDataValidateEmpty
 * Callers:
 *     PspExitThread
 * Callees:
 *     <none>
 */

char __fastcall RtlpFlsSlotDataValidateEmpty(__int64 a1, __int64 a2)
{
  char v2; // r8
  int v5; // ecx
  __int64 v6; // rdi
  unsigned int i; // edx
  _QWORD *v8; // rax

  v2 = 1;
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    for ( i = 1; i <= dword_140E277B0; ++i )
    {
      _BitScanReverse((unsigned int *)&v5, i + 16);
      v6 = *(_QWORD *)(a2 + 8LL * (unsigned int)(v5 - 4));
      if ( v6 )
      {
        v8 = (_QWORD *)(v6 + 8 * (((i + 16) ^ (1 << v5)) + 2LL * ((i + 16) ^ (1 << v5)) + 1));
        if ( v8 )
        {
          if ( *v8 )
          {
            return 0;
          }
        }
      }
    }
  }
  return v2;
}
