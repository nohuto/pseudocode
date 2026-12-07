/*
 * XREFs of ??$VidSchRundownUnorderedWaiter@U_VIDSCH_GLOBAL@@@@YAJPEAU_VIDSCH_GLOBAL@@0W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 * Callers:
 *     VidSchFlushAdapter
 * Callees:
 *     ??0AcquireSpinLock@@QEAA@AEA_K_N1@Z
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?Release@AcquireSpinLock@@QEAAXXZ
 *     VidSchiRundownUnorderedWaiterGlobal
 */

__int64 __fastcall VidSchRundownUnorderedWaiter<_VIDSCH_GLOBAL>(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r8
  _KEVENT *v8; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-48h] BYREF
  char v10; // [rsp+38h] [rbp-38h]
  int v11; // [rsp+3Ch] [rbp-34h]
  _BYTE v12[48]; // [rsp+40h] [rbp-30h] BYREF

  v3 = 0;
  if ( a3 != 5 && *(_DWORD *)(a1 + 880) )
  {
    if ( a3 < 8 )
    {
      return (unsigned int)-2147483631;
    }
    else if ( *(_DWORD *)(a1 + 880) )
    {
      AcquireSpinLock::AcquireSpinLock((AcquireSpinLock *)v12, (unsigned __int64 *)(a2 + 2016), 1, 0);
      v8 = (_KEVENT *)a2;
      v10 = 0;
      v9[1] = v9;
      v11 = 2;
      v9[0] = v9;
      VidSchiRundownUnorderedWaiterGlobal((struct HwQueueStagingList *)&v8, a1, v6);
      HwQueueStagingList::~HwQueueStagingList(&v8);
      AcquireSpinLock::Release((AcquireSpinLock *)v12);
    }
  }
  return v3;
}
