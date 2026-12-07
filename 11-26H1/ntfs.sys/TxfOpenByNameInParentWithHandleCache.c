/*
 * XREFs of TxfOpenByNameInParentWithHandleCache
 * Callers:
 *     TxfRebuildNamespaceIsolationDuringRecovery
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireSharedFcb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFindCachedHandleInTree
 *     TxfOpenByNameInParentWithHandle
 */

__int64 __fastcall TxfOpenByNameInParentWithHandleCache(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 a3,
        __int64 a4,
        __int16 a5,
        _QWORD *a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 v9; // r15
  _QWORD *v11; // rsi
  int v12; // ebx
  char *CachedHandleInTree; // rax
  char *v14; // rdi
  char *v15; // rsi
  HANDLE *v16; // r14
  __int64 v17; // r15
  __int64 v18; // rcx
  int v20; // [rsp+28h] [rbp-E0h]
  BOOLEAN v21[4]; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+44h] [rbp-C4h]
  PRTL_AVL_TABLE *v23; // [rsp+48h] [rbp-C0h]
  _QWORD *v24; // [rsp+50h] [rbp-B8h]
  int v25[2]; // [rsp+58h] [rbp-B0h]
  int v26[2]; // [rsp+60h] [rbp-A8h]
  _QWORD *v27; // [rsp+68h] [rbp-A0h]
  char *v28; // [rsp+70h] [rbp-98h]
  PRTL_AVL_TABLE *v29; // [rsp+78h] [rbp-90h]
  char v30; // [rsp+80h] [rbp-88h] BYREF
  _QWORD Buffer[5]; // [rsp+A0h] [rbp-68h] BYREF

  *(_QWORD *)v25 = a4;
  *(_QWORD *)v26 = a3;
  v9 = (__int64)a2;
  v23 = a2;
  v29 = a2;
  v27 = a6;
  v11 = a8;
  v24 = a8;
  memset(Buffer, 0, sizeof(Buffer));
  v21[0] = 0;
  v12 = 0;
  v22 = 0;
  *a8 = 0LL;
  CachedHandleInTree = (char *)TxfFindCachedHandleInTree((__int64)Buffer, a2, a6, 0LL, 0, Buffer, v21);
  v14 = CachedHandleInTree;
  v28 = CachedHandleInTree;
  if ( v21[0] )
  {
    *((_WORD *)CachedHandleInTree + 12) &= ~0x80u;
    v15 = CachedHandleInTree + 16;
    v16 = (HANDLE *)(CachedHandleInTree + 8);
    v12 = TxfOpenByNameInParentWithHandle(
            a1,
            v9,
            *(void **)v26,
            *(WCHAR **)v25,
            a5,
            v20,
            (PHANDLE)CachedHandleInTree + 1,
            (PVOID *)CachedHandleInTree + 2);
    v22 = v12;
    if ( v12 >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v17 + 184), 0LL, 0);
      v18 = *(_QWORD *)(v17 + 184);
      if ( (*(_DWORD *)(v18 + 4) & 0x40000) == 0 || *(_QWORD *)(v18 + 312) != *v27 )
      {
        v12 = -1073741772;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x270305u);
        }
        v22 = -1073741772;
      }
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v17 + 184), 0);
      if ( v12 >= 0 )
      {
        *((_WORD *)v14 + 12) = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v15 + 24LL) + 184LL) + 176LL) & 0x10000000) != 0;
        v9 = (__int64)v23;
      }
      else
      {
        ZwClose(*v16);
        *v16 = 0LL;
        v9 = (__int64)v23;
        if ( *(_QWORD *)v15 )
        {
          *(_QWORD *)v15 = 0LL;
        }
      }
    }
    if ( v12 < 0 && v14 != &v30 )
    {
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(v9 + 216), Buffer);
    }
    v11 = v24;
  }
  if ( v12 >= 0 )
  {
    *v11 = *((_QWORD *)v14 + 1);
    if ( a9 )
    {
      *a9 = *((_QWORD *)v14 + 2);
    }
  }
  return (unsigned int)v12;
}
