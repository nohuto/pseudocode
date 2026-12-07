/*
 * XREFs of RtlGetProcessHeaps
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpEnumProcessHeaps
 */

ULONG RtlGetProcessHeaps(ULONG NumberOfHeaps, PVOID *ProcessHeaps)
{
  ULONG v4; // ebx
  PVOID *v6; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v7 = ProcessHeaps;
  v8 = 0LL;
  v6 = &ProcessHeaps[NumberOfHeaps];
  RtlpEnumProcessHeaps((__int64 (__fastcall *)(__int64, _QWORD, __int64))RtlGetProcessHeapsCallback, (__int64)&v6, 2);
  v4 = v8;
  if ( dword_1801C2578 )
  {
    v4 += ((__int64 (__fastcall *)(_QWORD))qword_1801C25C0)(NumberOfHeaps - (unsigned int)(v7 - ProcessHeaps));
  }
  return v4;
}
