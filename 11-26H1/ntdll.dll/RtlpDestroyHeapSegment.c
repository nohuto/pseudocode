/*
 * XREFs of RtlpDestroyHeapSegment
 * Callers:
 *     RtlDestroyHeap
 * Callees:
 *     RtlGetCurrentServiceSessionId
 *     RtlpHeapLogRangeRelease
 *     RtlpLogHeapFailure
 *     RtlpSecMemFreeVirtualMemory
 */

__int64 __fastcall RtlpDestroyHeapSegment(__int64 a1)
{
  bool v1; // zf
  unsigned __int64 v3; // r8
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rdi
  unsigned __int32 v9; // ebx
  _BYTE *v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = (*(_BYTE *)(a1 + 20) & 1) == 0;
  v13 = 0LL;
  v12 = 0LL;
  if ( !v1 )
  {
    return 0LL;
  }
  v3 = a1 + 24;
  v4 = *(__int64 **)(a1 + 32);
  v5 = *(_QWORD *)v3;
  v6 = *v4;
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
  if ( *v4 == v7 && v6 == v3 )
  {
    *v4 = v5;
    *(_QWORD *)(v5 + 8) = v4;
  }
  else
  {
    RtlpLogHeapFailure(13, 0LL, v3, v7, v6, 0LL);
  }
  v8 = *(_QWORD *)(a1 + 40);
  v13 = *(_QWORD *)(a1 + 48);
  v12 = 0LL;
  v9 = RtlpSecMemFreeVirtualMemory((__int64)v4, (PVOID *)&v13, (ULONG_PTR *)&v12, 0x8000u);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 558;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 904);
  }
  if ( *v10 )
  {
    RtlpHeapLogRangeRelease(v8, v13, v12);
  }
  return v9;
}
