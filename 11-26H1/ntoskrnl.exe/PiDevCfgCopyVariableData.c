/*
 * XREFs of PiDevCfgCopyVariableData
 * Callers:
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableSwitchCase
 * Callees:
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PiDevCfgCopyVariableData(__int64 a1, __int64 a2)
{
  int v2; // esi
  __int64 v4; // rdx
  HANDLE v5; // rdi
  unsigned int v7; // eax
  PVOID Pool2; // rax
  HANDLE v10; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a2 + 40);
  v5 = 0LL;
  v10 = 0LL;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  if ( (unsigned __int16)*(_DWORD *)(a2 + 32) == 0x8000 )
  {
    v2 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v4, 0LL, 0, 0x20019u, &v10);
    if ( v2 >= 0 )
    {
      v5 = v10;
LABEL_9:
      *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
      *(_DWORD *)(a1 + 36) = *(_DWORD *)(a2 + 36);
      *(_QWORD *)(a1 + 40) = v5;
    }
  }
  else
  {
    v7 = *(_DWORD *)(a2 + 36);
    if ( !v7 )
    {
      goto LABEL_9;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v7, 'cdpP');
    v5 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(a2 + 40), *(unsigned int *)(a2 + 36));
      goto LABEL_9;
    }
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v2;
}
