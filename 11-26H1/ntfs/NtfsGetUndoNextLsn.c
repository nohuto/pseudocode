/*
 * XREFs of NtfsGetUndoNextLsn @ 0x1400DFEC0
 * Callers:
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x1401587D8 (NtfsReserveMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetUndoNextLsn(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int16 *v5; // rdx
  char *v6; // rbx

  v1 = 0LL;
  if ( *(_DWORD *)(a1 + 28) )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 104) + 1168LL), 1u);
    v3 = *(_QWORD *)(a1 + 104);
    v4 = *(unsigned int *)(a1 + 28);
    v5 = *(unsigned __int16 **)(v3 + 1272);
    if ( (v5[3] & 1) != 0 )
      v6 = (char *)v5 + (unsigned int)*v5 * ((_DWORD)v4 - 1) + 24;
    else
      v6 = (char *)v5 + v4;
    v1 = *((_QWORD *)v6 + 3);
    ExReleaseResourceLite((PERESOURCE)(v3 + 1168));
  }
  return v1;
}
