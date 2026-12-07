/*
 * XREFs of PsInsertPermanentSiloContextEx
 * Callers:
 *     CmpAttachContextToSilo
 *     ObCreateSiloRootDirectory
 *     PsInsertPermanentSiloContext
 * Callees:
 *     ExInitializeFastOwnerEntry
 *     memset_0
 *     PspIsSiloContext
 *     PspJobHasChildren
 *     PspLockJobShared
 *     PspStorageInsertObject
 *     PspUnlockJobShared
 */

__int64 __fastcall PsInsertPermanentSiloContextEx(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // rbp
  _QWORD *v9; // rax
  struct _KTHREAD *CurrentThread; // rdi
  unsigned int inserted; // esi
  _BYTE v13[120]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v13, 0, 0x48uLL);
  if ( (a4 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  v8 = qword_140FCAE30;
  if ( a1 )
  {
    v8 = *(_QWORD *)(a1 + 1536);
  }
  if ( PspIsSiloContext(a3) )
  {
    v9 = (*(_BYTE *)(a3 - 22) & 0x40) != 0
       ? (_QWORD *)(*(_QWORD *)(a3 - 48 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(a3 - 22) & 0x7F]) + 32LL)
       : 0LL;
    if ( *v9 != a1 )
    {
      return 3221225485LL;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    if ( !a1 )
    {
      return 3221225520LL;
    }
    CurrentThread = KeGetCurrentThread();
    ExInitializeFastOwnerEntry((__int64)v13);
    PspLockJobShared(a1, (__int64)CurrentThread, (ULONG_PTR)v13);
    if ( PspJobHasChildren(a1) )
    {
      inserted = -1073740529;
      goto LABEL_12;
    }
  }
  else
  {
    CurrentThread = 0LL;
  }
  inserted = PspStorageInsertObject(v8, a2, 1, a3);
LABEL_12:
  if ( CurrentThread )
  {
    PspUnlockJobShared(a1, (__int64)CurrentThread, (ULONG_PTR)v13);
  }
  return inserted;
}
