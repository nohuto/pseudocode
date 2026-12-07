/*
 * XREFs of sub_140A75F38
 * Callers:
 *     ExpDeleteSiloState
 * Callees:
 *     sub_140A7609C
 */

__int64 __fastcall sub_140A75F38(unsigned __int64 *a1)
{
  unsigned int v2; // edi
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v4 = *a1;
    sub_140A7609C(&v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
