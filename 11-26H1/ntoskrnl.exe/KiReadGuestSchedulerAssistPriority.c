/*
 * XREFs of KiReadGuestSchedulerAssistPriority
 * Callers:
 *     KeYieldExecution
 *     KiAddThreadToPrcbQueue
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiScanSharedReadyThreads
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReadGuestSchedulerAssistPriority(__int64 a1, _QWORD *a2)
{
  unsigned int *v2; // r8
  unsigned int v4; // edi
  int v5; // r9d
  char v6; // dl
  char v7; // al
  unsigned int v8; // r11d
  __int64 result; // rax
  __int64 v10; // [rsp+28h] [rbp+8h]

  v2 = *(unsigned int **)(a1 + 968);
  v10 = 0LL;
  if ( v2 )
  {
    v4 = *v2;
    v5 = 1;
    v6 = 0;
    v7 = 1;
    if ( (*v2 & 0x20000) != 0 )
    {
      v7 = 3;
    }
    v8 = *v2 >> 8;
    BYTE1(v10) = v7;
    BYTE2(v10) = BYTE1(*v2);
    if ( v2[7] )
    {
      v6 = 1;
      LOBYTE(v10) = 1;
    }
    if ( v2[8] )
    {
      v6 |= 2u;
      LOBYTE(v10) = v6;
    }
    HIDWORD(v10) = v2[5];
    if ( (v4 & 0x80000) != 0 )
    {
      v6 |= 4u;
      LOBYTE(v10) = v6;
    }
    if ( *((_QWORD *)v2 + 5) != *((_QWORD *)v2 + 6) )
    {
      v6 |= 8u;
      LOBYTE(v10) = v6;
    }
    if ( (v4 & 0x200000) != 0 )
    {
      v6 |= 0x10u;
      LOBYTE(v10) = v6;
    }
    if ( (unsigned __int8)(v8 - 1) <= 0x1Eu )
    {
      v5 = (char)v8;
    }
    result = (unsigned int)*(char *)(a1 + 563);
    if ( v5 >= (int)result )
    {
      result = (unsigned int)v5;
    }
    if ( (int)result > KiVpThreadSystemWorkPriority )
    {
      result = (unsigned int)KiVpThreadSystemWorkPriority;
    }
    if ( (*v2 & 0x20000) != 0 )
    {
      result = 7LL;
    }
    else if ( (v6 || v2[5]) && (int)result < KiVpThreadSystemWorkPriority )
    {
      result = (unsigned int)KiVpThreadSystemWorkPriority;
    }
  }
  else
  {
    result = (unsigned int)*(char *)(a1 + 195);
  }
  if ( a2 )
  {
    *a2 = v10;
  }
  return result;
}
