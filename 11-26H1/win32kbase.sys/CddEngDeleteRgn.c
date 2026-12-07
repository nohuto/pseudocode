/*
 * XREFs of CddEngDeleteRgn
 * Callers:
 *     <none>
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 */

void __fastcall CddEngDeleteRgn(char **a1, __int64 a2, __int64 a3)
{
  char **v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( a1 )
  {
    RGNCOREOBJ::vDeleteRGNCOREOBJ(&v3, a2, a3);
  }
}
