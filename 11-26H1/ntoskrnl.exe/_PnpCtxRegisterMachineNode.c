/*
 * XREFs of _PnpCtxRegisterMachineNode
 * Callers:
 *     PiDrvDbRegisterNode
 *     PiPnpRtlInit
 * Callees:
 *     _PnpCtxCreateNode
 *     _PnpCtxDestroyNode
 *     _PnpCtxFindNode
 *     _SysCtxGetTransaction
 *     memset_0
 */

__int64 __fastcall PnpCtxRegisterMachineNode(__int64 a1, const WCHAR *a2, int a3, __int64 a4, __int64 a5, void *a6)
{
  __int64 v6; // rdi
  __int64 v8; // rsi
  int Node; // ebx
  int Transaction; // eax
  __int64 v11; // r9
  void *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // r9
  _QWORD *v16; // r8
  UNICODE_STRING *v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-50h]
  PVOID P; // [rsp+80h] [rbp+8h] BYREF

  v6 = *(_QWORD *)&PiPnpRtlCtx;
  v8 = a3;
  P = 0LL;
  a6 = 0LL;
  if ( a3 == 1 || a3 == 2 )
  {
    if ( *(_QWORD *)(*(_QWORD *)&PiPnpRtlCtx + 16LL * a3 + 24) != *(_QWORD *)&PiPnpRtlCtx + 16LL * a3 + 24 )
    {
      return (unsigned int)-1073741298;
    }
  }
  else if ( a3 != 3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (int)PnpCtxFindNode(*(__int64 *)&PiPnpRtlCtx, a2, 0, (const UNICODE_STRING **)&P) >= 0 )
  {
    return (unsigned int)-1073741771;
  }
  Transaction = SysCtxGetTransaction(*(_QWORD *)(v6 + 224), &a6);
  Node = Transaction;
  if ( Transaction == -1072103421 )
  {
    v12 = 0LL;
  }
  else
  {
    if ( Transaction < 0 )
    {
      goto LABEL_18;
    }
    v12 = a6;
  }
  Node = PnpCtxCreateNode((int *)v6, a2, v8, v11, a5, v19, -1LL, v12, (UNICODE_STRING **)&P);
  if ( Node >= 0 )
  {
    v13 = *(_QWORD **)(v6 + 16);
    v14 = P;
    if ( *v13 != v6 + 8
      || (*(_QWORD *)P = v6 + 8,
          v14[1] = v13,
          *v13 = v14,
          v15 = 16 * v8 + v6 + 24,
          *(_QWORD *)(v6 + 16) = v14,
          v16 = *(_QWORD **)(16 * v8 + v6 + 32),
          *v16 != v15) )
    {
      __fastfail(3u);
    }
    v14[3] = v16;
    v14[2] = v15;
    *v16 = v14 + 2;
    *(_QWORD *)(16 * v8 + v6 + 32) = v14 + 2;
    memset_0((void *)(v6 + 96), 0, 0x80uLL);
    v17 = 0LL;
    *(_BYTE *)(v6 + 4) = *(_QWORD *)(v6 + 56) != v6 + 56;
    goto LABEL_19;
  }
LABEL_18:
  v17 = (UNICODE_STRING *)P;
LABEL_19:
  if ( v17 )
  {
    PnpCtxDestroyNode(v17);
  }
  return (unsigned int)Node;
}
