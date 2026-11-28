/*
 * XREFs of ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x180040A90
 * Callers:
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     ?GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z @ 0x18003C538 (-GetAccessibleBytesForEntry@_TOC@DependencyMiniRepository@ARI@@QEBAIII@Z.c)
 *     ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18003C8A4 (-Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDependencyGraph(
        ReservedForLocalUse *this,
        struct _APPX_PROCESS_CONTEXT *a2,
        const struct ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **a3)
{
  unsigned int v3; // edx
  unsigned int *v4; // r8
  _DWORD *v5; // rax
  unsigned int i; // ecx
  unsigned int AccessibleBytesForEntry; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v8; // r10
  __int64 result; // rax
  __int64 v10; // r10
  _QWORD *v11; // r11
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)a2 = 0LL;
  v3 = 0;
  v12 = 0;
  v4 = (unsigned int *)*((_QWORD *)this + 9);
  v5 = v4 + 7;
  for ( i = 0; ; ++i )
  {
    if ( i >= v4[6] )
    {
      v5 = 0LL;
      goto LABEL_7;
    }
    if ( *v5 == 1196442948 )
      break;
    v5 += 2;
  }
  if ( &v12 )
  {
    v12 = i;
    v3 = i;
  }
LABEL_7:
  if ( !v5 )
    return 2147958101LL;
  if ( !(unsigned int *)((char *)v4 + (unsigned int)v5[1]) )
    return 2147958101LL;
  AccessibleBytesForEntry = ARI::DependencyMiniRepository::_TOC::GetAccessibleBytesForEntry(
                              (ARI::DependencyMiniRepository::_TOC *)(v4 + 4),
                              v3,
                              v4[2]);
  result = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(v8, AccessibleBytesForEntry);
  if ( (int)result >= 0 )
    *v11 = v10;
  return result;
}
