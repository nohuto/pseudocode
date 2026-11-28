/*
 * XREFs of ?Append@TemporarilyAppendFileNameToPath@?A0x3f6af734@@QEAAJPEBG@Z @ 0x180553568
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x1800147B8 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180014F0C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall `anonymous namespace'::TemporarilyAppendFileNameToPath::Append(
        _anonymous_namespace_::TemporarilyAppendFileNameToPath *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  __int64 v4; // r9
  __int64 result; // rax
  unsigned __int64 v6; // rdi

  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  v4 = *((_QWORD *)this + 1);
  if ( v4 + 1 > 0x7FFF - v3 && v3 + v4 + 1 > 0x7FFF && v3 > 0x7FFF )
    return 206LL;
  v6 = v3 + v4 + 1;
  if ( v6 > 0x7FFF )
    return 206LL;
  *(_WORD *)(*((_QWORD *)this + 2) + 2 * v4) = 92;
  RtlStringCchCopyW(
    (unsigned __int16 *)(*((_QWORD *)this + 2) + 2 * (*((_QWORD *)this + 1) + 1LL)),
    0x7FFF - (*((_QWORD *)this + 1) + 1LL),
    a2);
  result = 0LL;
  *(_QWORD *)this = v6;
  return result;
}
