/*
 * XREFs of TxfOpenByNameInParentWithHandleCache @ 0x1C01BEB64
 * Callers:
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01CDAE0 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFindCachedHandleInTree @ 0x1C01BE984 (TxfFindCachedHandleInTree.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C01C59CC (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandleCache(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        __int64 *a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  PRTL_AVL_TABLE *v9; // r15
  _QWORD *v11; // rsi
  int v12; // ebx
  char *CachedHandleInTree; // rax
  char *v14; // rdi
  char *v15; // rsi
  HANDLE *v16; // r14
  __int64 v17; // r15
  __int64 v18; // rdx
  int v20; // [rsp+28h] [rbp-E0h]
  BOOLEAN v21[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h]
  PRTL_AVL_TABLE *v23; // [rsp+48h] [rbp-C0h]
  _QWORD *v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  char *v26; // [rsp+60h] [rbp-A8h]
  PRTL_AVL_TABLE *v27; // [rsp+68h] [rbp-A0h]
  __int64 *v28; // [rsp+70h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-90h]
  char v30; // [rsp+80h] [rbp-88h] BYREF
  _QWORD Buffer[5]; // [rsp+A0h] [rbp-68h] BYREF

  v29 = a4;
  v25 = a3;
  v9 = a2;
  v23 = a2;
  v27 = a2;
  v28 = a6;
  v11 = a8;
  v24 = a8;
  memset(Buffer, 0, sizeof(Buffer));
  v12 = 0;
  v22 = 0;
  *a8 = 0LL;
  CachedHandleInTree = (char *)TxfFindCachedHandleInTree(a1, a2, a6, 0LL, 0, Buffer, v21);
  v14 = CachedHandleInTree;
  v26 = CachedHandleInTree;
  if ( v21[0] )
  {
    *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
    v15 = CachedHandleInTree + 16;
    v16 = (HANDLE *)(CachedHandleInTree + 8);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            (_DWORD)v9,
            v25,
            v29,
            a5,
            v20,
            (__int64)(CachedHandleInTree + 8),
            (__int64)(CachedHandleInTree + 16));
    v22 = v12;
    if ( v12 >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 168), 0LL, 0);
      v18 = *(_QWORD *)(v17 + 168);
      if ( (*(_DWORD *)(v18 + 4) & 0x40000) == 0 || *(_QWORD *)(v18 + 288) != *v28 )
      {
        v12 = -1073741772;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 2556734);
        v22 = -1073741772;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v17 + 168));
      if ( v12 >= 0 )
      {
        *((_WORD *)v14 + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 168LL) + 160LL) & 0x10000000) != 0;
        v9 = v23;
      }
      else
      {
        ZwClose(*v16);
        *v16 = 0LL;
        v9 = v23;
        if ( *(_QWORD *)v15 )
          *(_QWORD *)v15 = 0LL;
      }
    }
    if ( v12 < 0 && v14 != &v30 )
      RtlDeleteElementGenericTableAvl(v9[27], Buffer);
    v11 = v24;
  }
  if ( v12 >= 0 )
  {
    *v11 = *((_QWORD *)v14 + 1);
    if ( a9 )
      *a9 = *((_QWORD *)v14 + 2);
  }
  return (unsigned int)v12;
}
