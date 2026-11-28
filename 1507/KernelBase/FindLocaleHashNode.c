/*
 * XREFs of FindLocaleHashNode @ 0x180017DD4
 * Callers:
 *     MakeLocHashNode @ 0x18000CF4C (MakeLocHashNode.c)
 *     GetLocHashNode @ 0x180017D58 (GetLocHashNode.c)
 *     SetupSystemLocaleHashNode @ 0x180051D40 (SetupSystemLocaleHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindLocaleHashNode(unsigned int a1)
{
  __int64 result; // rax

  for ( result = *((_QWORD *)P
                 + (((unsigned __int8)a1 ^ (unsigned __int8)((a1 ^ ((unsigned __int64)a1 >> 7)) >> 7)) & 0x7F));
        result && *(_DWORD *)result != a1;
        result = *(_QWORD *)(result + 80) )
  {
    ;
  }
  return result;
}
