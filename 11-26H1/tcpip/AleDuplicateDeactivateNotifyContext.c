/*
 * XREFs of AleDuplicateDeactivateNotifyContext @ 0x1400AD4E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     InetInspectReferenceEndpoint @ 0x1400ADAD0 (InetInspectReferenceEndpoint.c)
 */

__int64 __fastcall AleDuplicateDeactivateNotifyContext(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  __int64 v5; // rsi
  __int64 v7; // rdi
  _OWORD *v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_BYTE *)a1 == 0;
  v8 = 0LL;
  if ( !v2 )
  {
    LODWORD(v5) = 0;
    v7 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(32LL, 0x636E6441u, (__int64 *)&v8);
  if ( !v5 )
  {
    v7 = (__int64)v8;
    *v8 = *(_OWORD *)a1;
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(a1 + 16);
    *(_DWORD *)(v7 + 4) = 1;
    *(_BYTE *)v7 = 1;
    InetInspectReferenceEndpoint(*(_QWORD *)(v7 + 16), *(unsigned int *)(v7 + 24));
LABEL_5:
    *a2 = v7;
  }
  return (unsigned int)v5;
}
