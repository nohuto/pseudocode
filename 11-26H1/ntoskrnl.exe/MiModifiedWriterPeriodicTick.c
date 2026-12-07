/*
 * XREFs of MiModifiedWriterPeriodicTick
 * Callers:
 *     MiPartitionPeriodicTick
 * Callees:
 *     KeSetEvent
 *     MiScanPagefiles
 *     MiWakeMappedPageWriter
 */

void __fastcall MiModifiedWriterPeriodicTick(_DWORD *a1)
{
  char v2; // al
  int v3; // eax
  __int64 v4; // rdx

  if ( ++a1[286] == a1[287] )
  {
    v2 = a1[285] + 1;
    a1[286] = 0;
    v3 = v2 & 0xF;
    a1[285] = v3;
    v4 = ((_BYTE)v3 - 8) & 0xF;
    if ( *(_QWORD *)&a1[22 * v4 + 1508] )
    {
      KeSetEvent((PRKEVENT)&a1[4 * v4 + 1924 + 2 * v4], 0, 0);
    }
  }
  MiWakeMappedPageWriter((__int64)a1);
  MiScanPagefiles((__int64)a1);
}
