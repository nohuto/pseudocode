/*
 * XREFs of BiTranslateDisplayOrder
 * Callers:
 *     BiExportEfiBootManager
 * Callees:
 *     BiTranslateObjectIdentifier
 */

__int64 __fastcall BiTranslateDisplayOrder(__int64 **a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // ebp
  __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned int i; // r14d

  v4 = *a4;
  v5 = 0LL;
  v6 = 0;
  for ( i = 0; i < v4; ++i )
  {
    if ( (int)BiTranslateObjectIdentifier(a1, (_QWORD *)(a2 + 16LL * i), (_DWORD *)(a3 + 4 * v5)) >= 0 )
    {
      v5 = (unsigned int)(v5 + 1);
    }
    else
    {
      v6 = -2147483635;
    }
  }
  *a4 = v5;
  return v6;
}
