/*
 * XREFs of MiCreateKernelStackInitialize
 * Callers:
 *     MmCreateKernelStack
 * Callees:
 *     memset_0
 */

__int64 __fastcall MiCreateKernelStackInitialize(ULONG_PTR **a1, int *a2)
{
  int v4; // r9d
  int v5; // r8d
  __int64 v6; // rdx
  ULONG_PTR *v7; // r10
  __int64 result; // rax
  int v9; // r11d
  __int64 v10; // rcx
  ULONG_PTR *v11; // rax
  unsigned __int64 v12; // rcx

  memset_0(a1, 0, 0x58uLL);
  v4 = a2[1];
  v5 = *a2;
  if ( v4 != 5 && (v5 & 0x50) == 0x40 )
  {
    return 3221225485LL;
  }
  v6 = *((_QWORD *)a2 + 2);
  if ( v6 )
  {
    v7 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v6 + 544) + 1198LL));
  }
  else
  {
    v7 = &MiSystemPartition;
  }
  if ( (v5 & 0x10) != 0 )
  {
    if ( v4 == 5 )
    {
      v6 = -32LL;
    }
  }
  else
  {
    if ( (v5 & 0x40) != 0 )
    {
      return 3221225485LL;
    }
    if ( !v6 && v4 == 5 )
    {
      v6 = -16LL;
    }
  }
  v9 = a2[2];
  *((_DWORD *)a1 + 16) = 1;
  if ( (v5 & 1) != 0 )
  {
    v12 = (unsigned int)KeKernelLargeStackSize;
    *((_DWORD *)a1 + 15) = 8;
    if ( (v5 & 4) == 0 )
    {
      v12 = (unsigned int)KeKernelLargeStackCommit;
    }
    v10 = v12 >> 12;
    v11 = (ULONG_PTR *)((unsigned int)KeKernelLargeStackSize >> 12);
  }
  else
  {
    if ( (v5 & 0x20) != 0 )
    {
      v10 = (unsigned __int64)(unsigned int)KeXStateStackSize >> 12;
      *((_DWORD *)a1 + 15) = 2;
    }
    else if ( v4 == 5 )
    {
      v10 = (unsigned __int8)byte_140E34F24;
      if ( (v5 & 0x10) != 0 )
      {
        *((_DWORD *)a1 + 15) = 1;
      }
    }
    else
    {
      *((_DWORD *)a1 + 16) = 2;
      *((_DWORD *)a1 + 15) = v4 + 3;
      v10 = 1LL;
    }
    v11 = (ULONG_PTR *)(unsigned int)v10;
  }
  a1[2] = v11;
  result = 0LL;
  *((_DWORD *)a1 + 12) = v9;
  *((_DWORD *)a1 + 13) = -1;
  *a1 = v7;
  *((_DWORD *)a1 + 8) = v5;
  a1[5] = (ULONG_PTR *)v6;
  *((_DWORD *)a1 + 14) = v4;
  a1[3] = (ULONG_PTR *)v10;
  return result;
}
