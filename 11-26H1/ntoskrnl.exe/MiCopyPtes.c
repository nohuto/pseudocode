/*
 * XREFs of MiCopyPtes
 * Callers:
 *     MiCopyTopLevelMappings
 *     MxCopyPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCopyPtes(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax

  for ( ; a3; --a3 )
  {
    result = *a2++;
    *a1++ = result;
  }
  return result;
}
