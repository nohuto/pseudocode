/*
 * XREFs of MiTransferMemoryPagefileData
 * Callers:
 *     MiModwriterIssueWrite
 *     MiReadFromMemoryPagefile
 *     MiZeroPageFile
 * Callees:
 *     MiCopyMemoryPagefileData
 *     MiFindPageFileMemoryExtent
 *     MmMapLockedPagesSpecifyCache
 */

void *__fastcall MiTransferMemoryPagefileData(__int64 a1, __int64 a2, int a3, int a4)
{
  void *result; // rax
  __int64 v9; // rdi
  int v10; // ebp
  struct _KPRCB *v11; // r15
  unsigned int v12; // esi
  __int64 PageFileMemoryExtent; // rax
  unsigned int v14; // ecx
  __int64 v15; // rbx

  result = (void *)KeGetCurrentIrql();
  if ( (_BYTE)result == 2 )
  {
    v9 = 0LL;
    v10 = 1;
  }
  else
  {
    v10 = 0;
    if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 24);
    }
    else
    {
      result = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
      v9 = (__int64)result;
    }
  }
  v11 = (struct _KPRCB *)(a2 + 48);
  v12 = *(_DWORD *)(a2 + 40) >> 12;
  if ( *(_DWORD *)(a2 + 40) >= 0x1000u )
  {
    do
    {
      PageFileMemoryExtent = MiFindPageFileMemoryExtent(a1, a3, v10);
      v14 = v12;
      if ( *(_DWORD *)(PageFileMemoryExtent + 28) - a3 + 1 <= v12 )
      {
        v14 = *(_DWORD *)(PageFileMemoryExtent + 28) - a3 + 1;
      }
      v15 = v14;
      result = MiCopyMemoryPagefileData(
                 v11,
                 v9,
                 *(_QWORD *)(PageFileMemoryExtent + 32) + (unsigned int)(a3 - *(_DWORD *)(PageFileMemoryExtent + 24)),
                 v14,
                 a4);
      v12 -= v15;
      v11 = (struct _KPRCB *)((char *)v11 + 8 * v15);
      a3 += v15;
      if ( v9 )
      {
        v9 += v15 << 12;
      }
    }
    while ( v12 );
  }
  return result;
}
