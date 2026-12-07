/*
 * XREFs of MiFreeSubsectionProtos
 * Callers:
 *     MiCreatePerSessionProtos
 *     MiWalkEntireSubsection
 * Callees:
 *     MiDeletePerSessionProtos
 */

unsigned __int64 __fastcall MiFreeSubsectionProtos(unsigned int **a1)
{
  unsigned int *v2; // rcx
  unsigned __int64 result; // rax

  while ( 1 )
  {
    v2 = *a1;
    if ( !*a1 )
    {
      break;
    }
    *a1 = *(unsigned int **)v2;
    result = MiDeletePerSessionProtos(v2);
  }
  return result;
}
