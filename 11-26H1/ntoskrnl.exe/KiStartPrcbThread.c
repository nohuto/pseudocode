/*
 * XREFs of KiStartPrcbThread
 * Callers:
 *     KiAllocateAndStartBootProcessorSchedulerStructures
 *     KiStartIdleThread
 *     KiStartPrcbThreads
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeStartThread
 *     memset_0
 */

__int64 __fastcall KiStartPrcbThread(__int64 a1, struct _KPRCB *a2)
{
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // rbx
  struct _KAFFINITY_EX *v6; // rcx
  struct _KAFFINITY_EX *v7; // r8
  unsigned int Number; // eax
  _QWORD *v9; // rcx
  __int64 result; // rax
  struct _KAFFINITY_EX v11; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&v11.8, 0, sizeof(v11.8));
  *(_QWORD *)&v11.Count = 2097153LL;
  memset_0(&v11.8, 0, sizeof(v11.8));
  KeAddProcessorAffinityEx(&v11.Count, 0);
  KeStartThread((struct _KTHREAD *)a1, &v11, 0LL);
  v4 = *(unsigned __int16 **)(a1 + 576);
  memset_0(v4 + 4, 0, 8LL * *v4);
  *v4 = 1;
  v5 = *(unsigned __int16 **)(a1 + 552);
  memset_0(v5 + 4, 0, 8LL * *v5);
  *v5 = 1;
  KeAddProcessorAffinityEx(*(unsigned __int16 **)(a1 + 552), a2->Number);
  v6 = *(struct _KAFFINITY_EX **)(a1 + 576);
  v7 = *(struct _KAFFINITY_EX **)(a1 + 552);
  *(_WORD *)(a1 + 560) = a2->Group;
  *(_DWORD *)(a1 + 196) = a2->Number;
  RtlpCopyAffinityEx(v6, v6->Size, v7);
  *(_WORD *)(a1 + 584) = a2->Group;
  *(_DWORD *)(a1 + 588) = a2->Number;
  Number = a2->Number;
  *(_DWORD *)(a1 + 116) |= 8u;
  *(_DWORD *)(a1 + 536) = Number;
  *(_BYTE *)(a1 + 195) = 63;
  v9 = (_QWORD *)qword_140FCB2B8;
  if ( *(_UNKNOWN **)qword_140FCB2B8 != &unk_140FCB2B0 )
  {
    __fastfail(3u);
  }
  result = a1 + 1400;
  *(_QWORD *)(a1 + 1408) = qword_140FCB2B8;
  *(_QWORD *)(a1 + 1400) = &unk_140FCB2B0;
  *v9 = a1 + 1400;
  qword_140FCB2B8 = a1 + 1400;
  return result;
}
