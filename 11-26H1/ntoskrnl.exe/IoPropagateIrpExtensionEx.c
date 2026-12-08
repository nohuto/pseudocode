/*
 * XREFs of IoPropagateIrpExtensionEx
 * Callers:
 *     IoPropagateIrpExtension
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAllocateIrpExtension
 *     IopIrpHasExtensionType
 *     IopSetDiskIoAttributionExtension
 */

__int64 __fastcall IoPropagateIrpExtensionEx(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  int v9; // edx
  _WORD *IrpExtension; // rax
  unsigned int v11; // edi
  int v12; // edx
  int v13; // edx
  _WORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 result; // rax
  _WORD *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdi
  _WORD *v22; // rax
  int v23; // edx
  _WORD *v24; // rcx
  _OWORD v25[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 200);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( *(char *)(a1 + 71) < 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      *((_DWORD *)IopAllocateIrpExtension((PIRP)a2, 2) + 1) = v4;
    }
    return 0LL;
  }
  if ( (a4 & 2) != 0 && IopIrpHasExtensionType((PIRP)a1, 0) )
  {
    IrpExtension = IopAllocateIrpExtension((PIRP)a2, v9);
    if ( !IrpExtension )
    {
      return 3221225626LL;
    }
    *(_OWORD *)(IrpExtension + 12) = *(_OWORD *)(v4 + 24);
  }
  v11 = 1;
  if ( (a4 & 1) != 0 && IopIrpHasExtensionType((PIRP)a1, 2u) )
  {
    *((_DWORD *)IopAllocateIrpExtension((PIRP)a2, v12) + 1) = *(_DWORD *)(v4 + 4);
  }
  if ( (a4 & 4) != 0 && IopIrpHasExtensionType((PIRP)a1, 5u) )
  {
    v14 = IopAllocateIrpExtension((PIRP)a2, v13);
    if ( !v14 )
    {
      return 3221225626LL;
    }
    *((_QWORD *)v14 + 6) = a3 + *(_QWORD *)(v4 + 48);
    v15 = *(_QWORD *)(v4 + 40);
    *((_QWORD *)v14 + 5) = v15;
    v16 = *(_QWORD *)(v4 + 40);
    if ( *(_QWORD *)(v16 + 8) )
    {
      guard_dispatch_icall_no_overrides(v16, v15, a3);
    }
  }
  if ( (a4 & 8) != 0 && IopIrpHasExtensionType((PIRP)a1, 6u) )
  {
    IopSetDiskIoAttributionExtension(a2, *(_QWORD *)(v4 + 16), (__int64)KeGetCurrentThread(), 1);
  }
  if ( (a4 & 0x10) != 0 && IopIrpHasExtensionType((PIRP)a1, 7u) )
  {
    v25[0] = 0LL;
    v17 = *(_QWORD *)(v4 + 48);
    if ( v17 )
    {
      if ( *(_DWORD *)(v17 + 4) >= 0x70u && *(_QWORD *)(v17 + 96) )
      {
        v25[0] = *(_OWORD *)(v4 + 40);
        result = guard_dispatch_icall_no_overrides(*(_QWORD *)(v17 + 104), v25, a3);
        if ( (int)result < 0 )
        {
          return result;
        }
        v19 = IopAllocateIrpExtension((PIRP)a2, 7);
        if ( !v19 )
        {
          return 3221225626LL;
        }
        *(_OWORD *)(v19 + 20) = v25[0];
        goto LABEL_33;
      }
      v11 = *(_DWORD *)(v17 + 16) << 9;
      if ( !v11 )
      {
        return 3221225485LL;
      }
    }
    v20 = a3 % v11;
    v21 = a3 / v11;
    if ( v20 )
    {
      return 3221225485LL;
    }
    v22 = IopAllocateIrpExtension((PIRP)a2, 7);
    if ( !v22 )
    {
      return 3221225626LL;
    }
    *(_OWORD *)(v22 + 20) = *(_OWORD *)(v4 + 40);
    *((_QWORD *)v22 + 5) += v21;
  }
LABEL_33:
  if ( (a4 & 0x20) == 0 || !IopIrpHasExtensionType((PIRP)a1, 8u) )
  {
    return 0LL;
  }
  v24 = IopAllocateIrpExtension((PIRP)a2, v23);
  if ( !v24 )
  {
    return 3221225626LL;
  }
  *((_QWORD *)v24 + 7) = *(_QWORD *)(v4 + 56);
  return 0LL;
}
