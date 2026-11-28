/*
 * XREFs of Fl8pPCFControlInterface @ 0x1401AA680
 * Callers:
 *     <none>
 * Callees:
 *     FlpInterfaceAcquireWriteLock @ 0x140105BB0 (FlpInterfaceAcquireWriteLock.c)
 *     FlpInterfaceReleaseReadLock @ 0x140105BD4 (FlpInterfaceReleaseReadLock.c)
 *     Fl8pPCFSerializedControlUnderLock @ 0x1401AA6FC (Fl8pPCFSerializedControlUnderLock.c)
 */

void __fastcall Fl8pPCFControlInterface(__int64 a1, unsigned int a2)
{
  int v4; // ecx
  struct _LOCK_STATE_EX v5; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  FlpInterfaceAcquireWriteLock(a1, &v5);
  v4 = *(_DWORD *)(a1 + 976);
  if ( (v4 & 4) == 0 )
  {
    if ( (v4 & 8) != 0 )
      *(_DWORD *)(a1 + 976) = v4 ^ ((unsigned __int8)(v4 | (16 * a2)) ^ (unsigned __int8)v4) & 0xF0;
    else
      Fl8pPCFSerializedControlUnderLock(a1, a2, &v5);
  }
  FlpInterfaceReleaseReadLock(a1, &v5);
}
