/*
 * XREFs of PpmEventGetEventDescriptorAndProcessorId
 * Callers:
 *     PpmEventAutonomousModeChange
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmEventGetEventDescriptorAndProcessorId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct _EVENT_DATA_DESCRIPTOR *a5)
{
  if ( *(_BYTE *)(a1 + 72) )
  {
    *(_WORD *)a4 = *(unsigned __int8 *)(a1 - 35184);
    *(_BYTE *)(a4 + 2) = *(_BYTE *)(a1 - 35183);
    a5->Ptr = a4;
    *(_QWORD *)&a5->Size = 3LL;
    return a2;
  }
  else
  {
    *(_DWORD *)a4 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    a5->Ptr = a4;
    *(_QWORD *)&a5->Size = 4LL;
    return a3;
  }
}
