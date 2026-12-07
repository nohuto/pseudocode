/*
 * XREFs of IvtMarkHiberRegions
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuExtMarkHiberMemory
 *     IvtMarkHiberMemoryScalableModePasidTables
 */

void __fastcall IvtMarkHiberRegions(void *a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 i; // rdi
  void *v5; // rdx
  _QWORD *v6; // rdi
  _QWORD *j; // rbx

  if ( a1 )
  {
    HalpIommuExtMarkHiberMemory(a1, (void *)(a2 + 208), 8u);
  }
  else
  {
    v3 = *(_QWORD *)(a2 + 32);
    if ( v3 )
    {
      for ( i = 0LL; i != 512; ++i )
      {
        v5 = *(void **)(v3 + 8 * i);
        if ( v5 )
        {
          HalpIommuExtMarkHiberMemory(0LL, v5, 0x1000u);
        }
      }
    }
    if ( *(_BYTE *)(a2 + 316) )
    {
      v6 = (_QWORD *)(a2 + 88);
      for ( j = *(_QWORD **)(a2 + 88); j != v6; j = (_QWORD *)*j )
      {
        IvtMarkHiberMemoryScalableModePasidTables((__int64)a1, (__int64)(j - 2));
      }
    }
  }
}
