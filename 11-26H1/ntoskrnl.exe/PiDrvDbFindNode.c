/*
 * XREFs of PiDrvDbFindNode
 * Callers:
 *     PiDrvDbMountNode
 *     PiDrvDbQuerySystemPathWin32
 *     PiDrvDbResolveKeyFilePaths
 *     PiDrvDbUnmountNode
 * Callees:
 *     RtlEqualUnicodeString
 */

__int64 __fastcall PiDrvDbFindNode(PCUNICODE_STRING String2, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v2 = PiDrvDbNodeList;
  if ( (__int64 *)PiDrvDbNodeList == &PiDrvDbNodeList )
  {
    return 3221226021LL;
  }
  do
  {
    v5 = v2;
    if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v2 + 16), String2, 1u) )
    {
      break;
    }
    v2 = *(_QWORD *)v2;
    v5 = 0LL;
  }
  while ( (__int64 *)v2 != &PiDrvDbNodeList );
  if ( !v5 )
  {
    return 3221226021LL;
  }
  result = 0LL;
  *a2 = v5;
  return result;
}
