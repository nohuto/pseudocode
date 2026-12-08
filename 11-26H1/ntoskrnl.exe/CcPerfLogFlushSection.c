/*
 * XREFs of CcPerfLogFlushSection
 * Callers:
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcUnpinRepinnedBcb
 * Callees:
 *     __security_check_cookie
 *     CcReferenceSharedCacheMapFileObject
 *     EtwTraceKernelEvent
 *     ObFastDereferenceObjectDeferDelete
 */

void __fastcall CcPerfLogFlushSection(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v9; // rax
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  _QWORD v12[2]; // [rsp+50h] [rbp-20h] BYREF

  if ( a2 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v9 = CcReferenceSharedCacheMapFileObject(a2);
    *((_QWORD *)&v10 + 1) = *(_QWORD *)(v9 + 24);
    ObFastDereferenceObjectDeferDelete((_SLIST_ENTRY *)(a2 + 96), v9, 0x63536343u);
    if ( a3 )
    {
      *(_QWORD *)&v11 = *a3;
    }
    else
    {
      *(_QWORD *)&v11 = 0LL;
    }
    HIDWORD(v11) = a5;
    *(_QWORD *)&v10 = a1;
    v12[0] = &v10;
    DWORD2(v11) = a4;
    v12[1] = 32LL;
    EtwTraceKernelEvent((__int64)v12, 1u, 0x80020000, 5642, 0x501902u);
  }
}
