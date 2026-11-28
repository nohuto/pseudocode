/*
 * XREFs of OlmReinstateOption @ 0x1C0124D64
 * Callers:
 *     TcpFailUpdate @ 0x1C012C878 (TcpFailUpdate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmReinstateOption(__int64 a1, int a2, int a3)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 672);
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 8 )
    {
      if ( a3 == 4098 )
        *(_WORD *)(result + 84) |= 4u;
      return result;
    }
LABEL_10:
    *(_WORD *)(result + 84) |= 1u;
    return result;
  }
  if ( a2 == 65532 )
  {
    if ( a3 != -1744830460 )
      return result;
    goto LABEL_10;
  }
  if ( a2 != 6 )
    return result;
  if ( a3 == 3 )
    goto LABEL_10;
  if ( a3 == 5 )
    *(_WORD *)(result + 84) |= 2u;
  return result;
}
