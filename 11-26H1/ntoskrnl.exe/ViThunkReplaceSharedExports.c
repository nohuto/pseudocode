/*
 * XREFs of ViThunkReplaceSharedExports
 * Callers:
 *     ViThunkReplaceAllSharedExports
 * Callees:
 *     MmReplaceImportEntry
 */

void __fastcall ViThunkReplaceSharedExports(ULONG_PTR a1, __int64 a2, unsigned int a3)
{
  __int64 i; // rbx
  ULONG_PTR v7; // rdx
  __int64 v8; // rax
  int v9; // ecx
  ULONG_PTR v10; // r8

  if ( a2 )
  {
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      v7 = *(_QWORD *)(a2 + 24 * i);
      if ( v7 )
      {
        v8 = *(_QWORD *)(a2 + 24 * i + 16);
        if ( v8 )
        {
          v9 = *(_DWORD *)(v8 + 32);
          if ( (v9 & 1) != 0 )
          {
            if ( (v9 & 4) != 0 )
            {
              v10 = *(_QWORD *)(v8 + 8);
            }
            else
            {
              v10 = **(_QWORD **)(v8 + 40);
            }
            if ( v10 )
            {
              MmReplaceImportEntry(a1, v7, v10);
            }
          }
        }
      }
    }
  }
}
