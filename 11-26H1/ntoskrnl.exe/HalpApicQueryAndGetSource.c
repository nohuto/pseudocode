/*
 * XREFs of HalpApicQueryAndGetSource
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpApicQueryAndGetSource(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  int v4; // ebx
  int i; // edi
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  int v10; // r8d

  v4 = 0;
  if ( a4 )
  {
    *a4 = 1;
  }
  for ( i = 7; i >= 0; --i )
  {
    v8 = ((unsigned __int16)-(i != 0) - 0x10000) & guard_dispatch_icall_no_overrides((unsigned int)(16 * i + 512));
    if ( v8 )
    {
      if ( v4 )
      {
        goto LABEL_10;
      }
      _BitScanReverse(&v9, v8);
      v10 = v8 & ~(1 << v9);
      v4 = 32 * i + v9;
      if ( !a4 )
      {
        break;
      }
      if ( v10 )
      {
LABEL_10:
        *a4 = 0;
        break;
      }
    }
  }
  if ( !v4 )
  {
    return 4LL;
  }
  *a3 = v4;
  return 3LL;
}
