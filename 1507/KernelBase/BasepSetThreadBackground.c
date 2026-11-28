/*
 * XREFs of BasepSetThreadBackground @ 0x18005DA24
 * Callers:
 *     SetThreadPriority @ 0x18005DB80 (SetThreadPriority.c)
 * Callees:
 *     BasepSetThreadPriorities @ 0x18005DCF4 (BasepSetThreadPriorities.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall BasepSetThreadBackground(_QWORD *a1)
{
  _DWORD *Heap; // rbx
  __int64 v3; // rdx
  NTSTATUS InformationThread; // edi
  int v5; // eax
  _BYTE ThreadInformation[44]; // [rsp+30h] [rbp-50h] BYREF
  int v8; // [rsp+5Ch] [rbp-24h]
  int v9; // [rsp+60h] [rbp-20h] BYREF
  int v10; // [rsp+64h] [rbp-1Ch]
  int v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+6Ch] [rbp-14h]

  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 0x10uLL);
  if ( Heap )
  {
    InformationThread = NtQueryInformationThread(
                          (HANDLE)0xFFFFFFFFFFFFFFFELL,
                          ThreadBasicInformation,
                          ThreadInformation,
                          0x30u,
                          0LL);
    if ( InformationThread >= 0 )
    {
      v5 = v8;
      *Heap |= 2u;
      Heap[1] = v5;
      InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadPagePriority, Heap + 2, 4u, 0LL);
      if ( InformationThread >= 0 )
      {
        *Heap |= 4u;
        InformationThread = NtQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadIoPriority, Heap + 3, 4u, 0LL);
        if ( InformationThread >= 0 )
        {
          *Heap |= 8u;
          v12 = 0;
          v10 = 4;
          v11 = 1;
          v9 |= 0xDu;
          InformationThread = BasepSetThreadPriorities(&v9, 0LL);
          if ( InformationThread >= 0 )
          {
            *a1 = Heap;
            Heap = 0LL;
            InformationThread = 0;
          }
        }
      }
    }
    if ( Heap )
    {
      if ( (v9 & 7) != 0 )
      {
        LOBYTE(v3) = 1;
        BasepSetThreadPriorities(Heap, v3);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)InformationThread;
}
