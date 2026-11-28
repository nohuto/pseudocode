/*
 * XREFs of AlepReleaseConnectRequestInspectContext @ 0x1400AE690
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall AlepReleaseConnectRequestInspectContext(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  void (__fastcall *v5)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD); // rax
  __int64 v6; // rdx
  __int64 v7; // r9
  __int64 v8; // rcx
  void *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = (void *)a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 4), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v5 = *(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24);
    v6 = a1 + 176;
    LOBYTE(a3) = *(_BYTE *)(a1 + 44);
    v7 = a1 + 48;
    if ( v5 )
    {
      v5(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 40), a3, v7, v6, *(_QWORD *)(a1 + 304));
      v8 = *(_QWORD *)(a1 + 312);
      if ( v8 )
        AleRedirectRecordDereference(v8);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD))(a1 + 16))(
        *(_QWORD *)(a1 + 32),
        *(unsigned int *)(a1 + 40),
        a3,
        v7,
        v6,
        *(_QWORD *)(a1 + 304),
        *(_QWORD *)(a1 + 312));
      *(_QWORD *)(a1 + 312) = 0LL;
    }
    WfpAleDereferenceEndpoint(*(_QWORD *)(a1 + 8), 12);
    return WfpPoolFree(&v9);
  }
  return result;
}
