/*
 * XREFs of Fl8pPCFControlInterface
 * Callers:
 *     <none>
 * Callees:
 *     Fl8pPCFSerializedControlUnderLock
 *     FlpInterfaceAcquireWriteLock
 *     FlpInterfaceReleaseReadLock
 */

void __fastcall Fl8pPCFControlInterface(__int64 a1, int a2)
{
  int v4; // ecx
  _LOCK_STATE_EX v5; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v5.OldIrql = 0;
  v5.Flags = 0;
  FlpInterfaceAcquireWriteLock(a1, &v5);
  v4 = *(_DWORD *)(a1 + 976);
  if ( (v4 & 4) == 0 )
  {
    if ( (v4 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 976) = v4 ^ ((unsigned __int8)(v4 | (16 * a2)) ^ (unsigned __int8)v4) & 0xF0;
    }
    else
    {
      Fl8pPCFSerializedControlUnderLock(a1, a2, &v5);
    }
  }
  FlpInterfaceReleaseReadLock(a1, &v5);
}
