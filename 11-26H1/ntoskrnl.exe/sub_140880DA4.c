/*
 * XREFs of sub_140880DA4
 * Callers:
 *     ntoskrnl_20
 * Callees:
 *     sub_140880DF0
 */

__int64 __fastcall sub_140880DA4(unsigned __int64 *a1)
{
  unsigned int v2; // edi
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0;
    v4 = *a1;
    sub_140880DF0(&v4);
    *a1 = v4;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
