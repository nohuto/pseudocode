/*
 * XREFs of MiWakeMappedPageWriter
 * Callers:
 *     MiModifiedWriterPeriodicTick
 *     MiWorkingSetManager
 * Callees:
 *     KeSetEvent
 */

int __fastcall MiWakeMappedPageWriter(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 23248);
  v2 = *(_QWORD *)(a1 + 23456);
  if ( v1 > v2 )
  {
    if ( v1 - v2 >= 0x320 || (v1 = *(_QWORD *)(a1 + 22464), v1 < 0x120) )
    {
      LODWORD(v1) = KeSetEvent((PRKEVENT)(a1 + 936), 0, 0);
    }
  }
  return v1;
}
