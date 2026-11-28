/*
 * XREFs of FlushEventEntry @ 0x140265CA4
 * Callers:
 *     FlushEventEntryList @ 0x140265C54 (FlushEventEntryList.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall FlushEventEntry(REGHANDLE RegHandle, __int64 a2)
{
  int v3; // r8d
  __int64 v4; // rcx

  v3 = 2;
  if ( *(_BYTE *)(a2 + 45) )
  {
    do
    {
      v4 = v3++;
      *(_BYTE *)(*(_QWORD *)(a2 + 16) + 16 * v4 + 13) = 0;
    }
    while ( v3 < *(unsigned __int8 *)(a2 + 45) + 2 );
  }
  return EtwWriteTransfer(
           RegHandle,
           (PCEVENT_DESCRIPTOR)a2,
           0LL,
           0LL,
           *(unsigned __int8 *)(a2 + 44),
           *(PEVENT_DATA_DESCRIPTOR *)(a2 + 16));
}
