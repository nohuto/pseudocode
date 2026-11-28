/*
 * XREFs of AlepReleaseBindRequestInspectContext @ 0x140156E00
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall AlepReleaseBindRequestInspectContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(a1 + 36);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _QWORD))(a1 + 16))(
      *(_QWORD *)(a1 + 24),
      *(unsigned int *)(a1 + 32),
      a3,
      a1 + 40,
      *(_QWORD *)(a1 + 168));
    WfpAleDereferenceEndpoint(*(_QWORD *)(a1 + 8), 12);
    return WfpPoolFree(&v5);
  }
  return result;
}
