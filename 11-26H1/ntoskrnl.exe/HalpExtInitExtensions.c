/*
 * XREFs of HalpExtInitExtensions
 * Callers:
 *     HalpHalExtInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     HalpAcpiGetTable
 *     HalpMmAllocateMemoryInternal
 *     memset_0
 */

__int64 __fastcall HalpExtInitExtensions(__int64 a1)
{
  _QWORD **v2; // rcx
  _QWORD *v3; // rax
  int v4; // ebx
  unsigned int v5; // ebx
  void *MemoryInternal; // rax
  char *Table; // r13
  unsigned int v9; // r14d
  __int64 **v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rbp
  unsigned __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 *i; // r15
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF

  HalpExtLoaderBlock = a1;
  v17 = 0LL;
  v2 = (_QWORD **)(*(_QWORD *)(a1 + 240) + 2584LL);
  HalpExtHandleCount = 0;
  v3 = *v2;
  if ( *v2 != v2 )
  {
    v4 = 0;
    do
    {
      v3 = (_QWORD *)*v3;
      ++v4;
    }
    while ( v3 != v2 );
    HalpExtHandleCount = v4;
    if ( v4 )
    {
      v5 = v4 << 6;
      MemoryInternal = (void *)HalpMmAllocateMemoryInternal(v5, 1u);
      HalpExtHandleArray = (__int64)MemoryInternal;
      if ( !MemoryInternal )
      {
        return 3221225495LL;
      }
      memset_0(MemoryInternal, 0, v5);
      Table = HalpAcpiGetTable(a1, 1414681411, 0LL, 0LL);
      if ( Table )
      {
        v9 = 0;
        v10 = (__int64 **)(*(_QWORD *)(a1 + 240) + 2584LL);
        v11 = *v10;
        while ( v11 != (__int64 *)v10 )
        {
          if ( *((int *)v11 + 10) >= 0 )
          {
            v12 = v11[2];
            v17 = 0LL;
            if ( (int)guard_dispatch_icall_no_overrides(0LL, &v17, &HalpExtensionImports) >= 0 && v17 )
            {
              v13 = HalpExtHandleArray;
              v14 = (unsigned __int64)v9 << 6;
              *(_QWORD *)(v14 + HalpExtHandleArray + 8) = *(_QWORD *)(v12 + 56);
              *(_QWORD *)(v14 + v13 + 16) = v17;
              *(_DWORD *)(v14 + v13 + 24) = 0;
              *(_QWORD *)(v14 + v13 + 48) = *(_QWORD *)(v12 + 48);
              *(_DWORD *)(v14 + v13 + 56) = *(_DWORD *)(v12 + 64);
              *(_BYTE *)(v14 + v13) = 1;
              v15 = (_QWORD *)(v14 + v13 + 32);
              *(_QWORD *)(v14 + v13 + 40) = v15;
              *v15 = v15;
              for ( i = (__int64 *)v11[3]; i != v11 + 3; i = (__int64 *)*i )
              {
                guard_dispatch_icall_no_overrides(v9, &Table[*((unsigned int *)i + 4)]);
              }
              *(_BYTE *)(v14 + v13) = 0;
            }
          }
          else
          {
            DbgPrintEx(
              0x65u,
              0,
              "HAL Extension %s failed load, status=0x%x\n",
              (const char *)v11[6],
              *((_DWORD *)v11 + 10));
          }
          ++v9;
          v11 = (__int64 *)*v11;
          v10 = (__int64 **)(*(_QWORD *)(a1 + 240) + 2584LL);
        }
      }
    }
  }
  return 0LL;
}
