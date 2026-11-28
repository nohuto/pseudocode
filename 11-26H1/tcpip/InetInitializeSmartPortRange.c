/*
 * XREFs of InetInitializeSmartPortRange @ 0x14015D910
 * Callers:
 *     TcpCreateCompartment @ 0x140163520 (TcpCreateCompartment.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     InitializeAssignmentArray @ 0x1400F4CF0 (InitializeAssignmentArray.c)
 */

__int64 __fastcall InetInitializeSmartPortRange(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v3; // ebp
  ULONG v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rsi
  unsigned int v7; // edi
  __int64 v8; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v1 = *(_DWORD *)(a1 + 148);
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_WORD)v1 )
  {
    v4 = (unsigned __int16)__ROR2__(v1, 8);
    v5 = HIWORD(v1);
    RtlSetBits((PRTL_BITMAP)(a1 + 208), v4, HIWORD(v1));
    v6 = v4 >> 8;
    v7 = (v4 + v5 - 1) >> 8;
    while ( (unsigned int)v6 <= v7 )
    {
      v8 = *(_QWORD *)(a1 + 8 * v6 + 224);
      RtlAcquireWriteLock(v8, &LockHandle);
      if ( !InitializeAssignmentArray(v8) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return (unsigned int)-1073741670;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = (unsigned int)(v6 + 1);
    }
  }
  return v3;
}
