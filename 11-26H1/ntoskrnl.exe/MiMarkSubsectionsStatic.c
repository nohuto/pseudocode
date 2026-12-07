/*
 * XREFs of MiMarkSubsectionsStatic
 * Callers:
 *     MiFinishExtendAppend
 * Callees:
 *     MiUpdateSubsectionCrossPartitionRefs
 */

void __fastcall MiMarkSubsectionsStatic(__int64 a1, int a2)
{
  __int64 v3; // rbx
  int v4; // edi

  v3 = a1;
  v4 = (*(_DWORD *)(*(_QWORD *)a1 + 56LL) & 0x30000000) != 0 ? 327680 : 0x10000;
  do
  {
    *(_DWORD *)(v3 + 32) |= v4;
    if ( a2 )
    {
      MiUpdateSubsectionCrossPartitionRefs((__int64 *)v3, a2, 512);
    }
    v3 = *(_QWORD *)(v3 + 16);
  }
  while ( v3 );
}
