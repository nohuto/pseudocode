/*
 * XREFs of MiCopyVmLockVad
 * Callers:
 *     MiCopyVirtualMemory
 * Callees:
 *     KeStackAttachProcess
 *     MiModeCopyExceptionFilterEx
 *     MiObtainReferencedVadEx
 *     MiReadVadFlags
 *     MiVadRangeIsIoSpace
 *     MmIsKernelAddress
 */

__int64 __fastcall MiCopyVmLockVad(__int64 a1)
{
  int v2; // esi
  int *v3; // rdi
  unsigned int v4; // eax
  __int64 v5; // r14
  __int64 *v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // r13
  unsigned __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  unsigned __int64 v12; // rcx
  ULONG_PTR v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 IsIoSpace; // rax
  int v21; // eax
  unsigned int v22; // [rsp+78h] [rbp+10h] BYREF
  int v23; // [rsp+80h] [rbp+18h]
  __int64 v24; // [rsp+88h] [rbp+20h]

  v2 = 0;
  v22 = 0;
  v3 = (int *)(a1 + 108);
  v24 = a1 + 108;
  v4 = *(_DWORD *)(a1 + 108);
  if ( (v4 & 0x40) != 0 )
  {
    v5 = 40LL;
    v6 = (__int64 *)(a1 + 8);
    v7 = v4 >> 9;
  }
  else
  {
    v5 = 32LL;
    v6 = (__int64 *)a1;
    v7 = v4 >> 8;
  }
  v8 = *v6;
  v9 = *(_QWORD *)(v5 + a1);
  *v3 = v4 | 0x80;
  KeStackAttachProcess((PRKPROCESS)v8, (PRKAPC_STATE)(a1 + 112));
  if ( (v7 & 1) == 0 && *(_BYTE *)(a1 + 88) )
  {
    v23 = 2;
    if ( (v22 & 0x80000000) != 0 )
    {
      return v22;
    }
    v10 = *v3;
    if ( (*v3 & 0x40) != 0 )
    {
      v11 = v10 | 0x200;
    }
    else
    {
      v11 = v10 | 0x100;
    }
    *v3 = v11;
  }
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  *v3 &= ~0x20u;
  if ( MmIsKernelAddress((const void *)v9) )
  {
    v14 = v9 + *(_QWORD *)(a1 + 56);
    *v3 |= 0x20u;
  }
  else
  {
    v12 = v9 & 0xFFFFFFFFFFFFF000uLL;
    if ( ((v9 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 || v12 == qword_140E2D9F8 && qword_140E2D9F8)
      && (*(_DWORD *)(v8 + 1532) & 1) == 0 )
    {
      v14 = v12 + 4096;
    }
    else
    {
      v13 = MiObtainReferencedVadEx(v9, 2, (int *)&v22);
      *(_QWORD *)(a1 + 96) = v13;
      if ( !v13 )
      {
        return 2147483661LL;
      }
      if ( (MiReadVadFlags(*(_QWORD *)(a1 + 96)) & 0x880000) == 0x880000 )
      {
        v21 = *(_DWORD *)(v15 + 72);
        if ( (v21 & 4) != 0 )
        {
          v2 = 2 - ((v21 & 1) != 0);
        }
      }
      *(_DWORD *)(a1 + 104) = v2;
    }
  }
  v16 = v14 - v9;
  if ( *(_QWORD *)(a1 + 56) > v16 )
  {
    *(_QWORD *)(a1 + 56) = v16;
  }
  if ( v2 )
  {
    return v22;
  }
  if ( (*v3 & 0x10) == 0 )
  {
    return v22;
  }
  v17 = *(_QWORD *)(a1 + 96);
  if ( !v17 || (MiReadVadFlags(v17) & 0x1C) != 4 )
  {
    return v22;
  }
  IsIoSpace = MiVadRangeIsIoSpace(v18, v9, *(_QWORD *)(a1 + 56));
  if ( IsIoSpace )
  {
    *(_QWORD *)(a1 + 56) = IsIoSpace;
    return v22;
  }
  return 3221225477LL;
}
