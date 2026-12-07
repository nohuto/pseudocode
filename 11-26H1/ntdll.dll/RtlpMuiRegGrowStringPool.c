/*
 * XREFs of RtlpMuiRegGrowStringPool
 * Callers:
 *     RtlpMuiRegGetOrAddString
 * Callees:
 *     RtlpMuiRegResizeStringPool
 */

const void **__fastcall RtlpMuiRegGrowStringPool(const void **BaseAddress, __int64 a2, int a3, char a4)
{
  const void **v5; // r10
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // edx
  unsigned int v10; // eax
  int v11; // r9d
  int v12; // ecx
  int v13; // r8d

  v5 = BaseAddress;
  if ( BaseAddress )
  {
    v6 = *((unsigned __int16 *)BaseAddress + 3);
    v7 = 16;
    v8 = *((unsigned __int16 *)v5 + 2);
    v9 = v6 + 1;
    v10 = v8;
    if ( a3 >= 0 )
    {
      v7 = a3;
    }
    v11 = v7 + *((unsigned __int16 *)v5 + 5);
    v12 = *((unsigned __int16 *)v5 + 4);
    v13 = v12;
    if ( v9 >= v8 )
    {
      v10 = v9;
    }
    if ( v11 >= v12 )
    {
      v13 = v11;
    }
    if ( a4 || v10 != v8 || v13 != v12 )
    {
      return (const void **)RtlpMuiRegResizeStringPool(v5, v10, v13, a4);
    }
  }
  return v5;
}
