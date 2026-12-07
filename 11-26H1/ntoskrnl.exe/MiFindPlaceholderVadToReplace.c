/*
 * XREFs of MiFindPlaceholderVadToReplace
 * Callers:
 *     MiReserveUserMemoryInsertVad
 *     MiSelectDataMapAddress
 * Callees:
 *     MiCheckSecuredVad
 *     MiLocateAddress
 *     MiLockVad
 *     MiUnlockVad
 */

ULONG_PTR __fastcall MiFindPlaceholderVadToReplace(unsigned __int64 a1, __int64 a2, char a3, int *a4)
{
  struct _KTHREAD *CurrentThread; // rbp
  struct _LIST_ENTRY *Address; // rax
  ULONG_PTR v10; // rdi
  int v12; // eax

  CurrentThread = KeGetCurrentThread();
  Address = MiLocateAddress(a1);
  v10 = (ULONG_PTR)Address;
  if ( !Address )
  {
    goto LABEL_5;
  }
  MiLockVad((__int64)CurrentThread, (__int64)Address);
  if ( (*(_DWORD *)(v10 + 48) & 1) != 0
    || (*(unsigned int *)(v10 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 32)) != 0x7FFFFFFFDLL
    || (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32)) << 12 != a1
    || (((*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32)) << 12) | 0xFFF) != a2 )
  {
    MiUnlockVad((__int64)CurrentThread, v10);
LABEL_5:
    *a4 = -1073741800;
    return 0LL;
  }
  if ( (*(_DWORD *)(v10 + 48) & 2) != 0 )
  {
    v12 = MiCheckSecuredVad(
            v10,
            (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32)) << 12,
            (((*(unsigned int *)(v10 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 33) << 32))
            - (*(unsigned int *)(v10 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v10 + 32) << 32))) << 12)
          + 4096,
            0x55u,
            a3,
            0LL);
    *a4 = v12;
    if ( v12 < 0 )
    {
      MiUnlockVad((__int64)CurrentThread, v10);
      return 0LL;
    }
  }
  *a4 = 0;
  return v10;
}
