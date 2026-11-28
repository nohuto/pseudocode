/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1802421C8
 * Callers:
 *     ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x180242120 (-Read@-$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,35>::Read(
        char **a1,
        unsigned __int64 *a2)
{
  char *v2; // r10
  unsigned __int64 result; // rax
  char *v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx

  v2 = *a1;
  result = **a1;
  v5 = *a1 + 1;
  *a1 = v5;
  v6 = *a2 | ((result & 0x7F) << 35);
  *a2 = v6;
  if ( result >= 0x80 )
  {
    v7 = *v5;
    *a1 = v2 + 2;
    result = (v7 & 0x7F) << 42;
    v8 = result | v6;
    *a2 = v8;
    if ( v7 >= 0x80 )
    {
      v9 = v2[2];
      *a1 = v2 + 3;
      result = (v9 & 0x7F) << 49;
      v10 = result | v8;
      *a2 = v10;
      if ( v9 >= 0x80 )
      {
        v11 = v2[3];
        *a1 = v2 + 4;
        result = v10 | (v11 << 56);
        *a2 = result;
        if ( v11 >= 0x80 )
        {
          result = (unsigned __int64)(v2 + 5);
          *a1 = v2 + 5;
        }
      }
    }
  }
  return result;
}
