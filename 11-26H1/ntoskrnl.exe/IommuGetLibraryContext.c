/*
 * XREFs of IommuGetLibraryContext
 * Callers:
 *     IommupPasidDeviceCreate
 * Callees:
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupGetSystemContext
 *     memset_0
 */

__int64 __fastcall IommuGetLibraryContext(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v6; // bp
  _QWORD *SystemContext; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 result; // rax
  __int64 v12; // rcx
  _KTHREAD *v13; // rdi

  a4->Thread = 0LL;
  v6 = a3;
  SystemContext = IommupGetSystemContext(a2, a2, a3, a4);
  v10 = HalpMmAllocCtxAlloc(v8, 64LL);
  if ( !v10 )
  {
    return 3221225626LL;
  }
  v13 = (_KTHREAD *)HalpMmAllocCtxAlloc(v9, 16LL);
  if ( !v13 )
  {
    HalpMmAllocCtxFree(v12, v10);
    return 3221225626LL;
  }
  memset_0((void *)v10, 0, 0x40uLL);
  *(_DWORD *)(v10 + 16) = a1;
  *(_BYTE *)(v10 + 56) = v6;
  *(_QWORD *)(v10 + 48) = v10 + 40;
  *(_QWORD *)(v10 + 40) = v10 + 40;
  result = 0LL;
  *(_QWORD *)&v13->Header.Lock = SystemContext;
  v13->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v10;
  a4->Thread = v13;
  return result;
}
