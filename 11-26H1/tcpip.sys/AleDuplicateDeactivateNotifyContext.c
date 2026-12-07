/*
 * XREFs of AleDuplicateDeactivateNotifyContext
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectReferenceEndpoint
 *     WfpPoolAllocNonPaged
 */

__int64 __fastcall AleDuplicateDeactivateNotifyContext(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 v5; // rax
  unsigned int v6; // esi
  _OWORD *v8; // rdi
  _OWORD *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_BYTE *)a1 == 0;
  v9 = 0LL;
  if ( !v2 )
  {
    v6 = 0;
    v8 = (_OWORD *)a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 4));
    goto LABEL_5;
  }
  v5 = WfpPoolAllocNonPaged(0x20uLL, 'cndA', &v9);
  v6 = v5;
  if ( !v5 )
  {
    v8 = v9;
    *v9 = *(_OWORD *)a1;
    v8[1] = *(_OWORD *)(a1 + 16);
    *((_DWORD *)v8 + 1) = 1;
    *(_BYTE *)v8 = 1;
    InetInspectReferenceEndpoint(*((volatile signed __int64 **)v8 + 2), *((_DWORD *)v8 + 6));
LABEL_5:
    *a2 = v8;
  }
  return v6;
}
