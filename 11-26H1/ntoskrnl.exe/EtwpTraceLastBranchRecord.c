/*
 * XREFs of EtwpTraceLastBranchRecord
 * Callers:
 *     EtwpLogContextSwapEvent
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     EtwpLogKernelEvent
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

char __fastcall EtwpTraceLastBranchRecord(int *a1, _QWORD *a2, struct _KTHREAD *a3, int a4)
{
  struct _KTHREAD *v6; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPRCB *CurrentPrcb; // rax
  char *CurrentStackPointer; // rax
  int v11; // ecx
  __int64 v12; // rbx
  PSLIST_ENTRY v13; // rax
  __int64 v14; // rax
  void *v15; // rsp
  char v16; // r15
  _SLIST_ENTRY *v17; // rdi
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r8d
  __int64 v21; // rdx
  __int16 v23; // [rsp+20h] [rbp-10h]
  unsigned int v24; // [rsp+28h] [rbp-8h]
  int v25; // [rsp+30h] [rbp+0h] BYREF
  unsigned int v26; // [rsp+34h] [rbp+4h] BYREF
  char *v27; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int64 v28; // [rsp+40h] [rbp+10h] BYREF
  __int128 v29; // [rsp+48h] [rbp+18h] BYREF
  __int128 v30; // [rsp+58h] [rbp+28h]
  __int128 v31; // [rsp+68h] [rbp+38h]
  _QWORD v32[3]; // [rsp+78h] [rbp+48h] BYREF
  int v33; // [rsp+90h] [rbp+60h]
  int v34; // [rsp+94h] [rbp+64h]

  v25 = 0;
  v29 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  v6 = a3;
  v31 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v26 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->IdleThread != CurrentThread && (a4 & 0x1800) != 0 )
  {
    if ( !a3 )
    {
      v6 = CurrentThread;
    }
    CurrentStackPointer = KeGetCurrentStackPointer();
    LOBYTE(CurrentPrcb) = KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v26, &v27, &v28);
    if ( (_BYTE)CurrentPrcb )
    {
      LOBYTE(CurrentPrcb) = v26;
      if ( v26 > 9 || (v11 = 929, !_bittest(&v11, v26)) )
      {
        v12 = (unsigned int)(24 * EtwpLastBranchStackSize);
        v13 = RtlpInterlockedPopEntrySList(&EtwpLastBranchLookAsideList);
        if ( !v13 || (v17 = v13 + 1, v13 == (PSLIST_ENTRY)-16LL) )
        {
          CurrentPrcb = (struct _KPRCB *)(KeGetCurrentStackPointer() - v27);
          if ( (unsigned __int64)CurrentPrcb <= v12 + 3632 )
          {
            return (char)CurrentPrcb;
          }
          v14 = v12 + 15;
          if ( v12 + 15 <= (unsigned __int64)(unsigned int)v12 )
          {
            v14 = 0xFFFFFFFFFFFFFF0LL;
          }
          v15 = alloca(v14 & 0xFFFFFFFFFFFFFFF0uLL);
          v16 = 1;
          v17 = (_SLIST_ENTRY *)&v25;
        }
        else
        {
          v16 = 0;
        }
        LODWORD(CurrentPrcb) = guard_dispatch_icall_no_overrides((unsigned int)v12, v17, &v25);
        if ( (int)CurrentPrcb >= 0 && v25 )
        {
          DWORD2(v29) = v6[1].CycleTime;
          HIDWORD(v29) = v6[1].CurrentRunTime;
          *(_QWORD *)&v29 = *a2;
          v18 = *((_QWORD *)a1 + 134);
          v24 = a4 & 0xFFFFE600 | 2;
          v23 = 3104;
          v19 = *(_DWORD *)(v18 + 4);
          v20 = *a1;
          v21 = *((_QWORD *)a1 + 170);
          v32[0] = &v29;
          LODWORD(v30) = v19;
          v33 = v25;
          v32[1] = 24LL;
          v32[2] = v17;
          v34 = 0;
          LOBYTE(CurrentPrcb) = EtwpLogKernelEvent((unsigned int)v32, v21, v20, 2, 3104, v24);
        }
        if ( !v16 )
        {
          LOBYTE(CurrentPrcb) = (unsigned __int8)RtlpInterlockedPushEntrySList(&EtwpLastBranchLookAsideList, v17 - 1);
        }
      }
    }
  }
  return (char)CurrentPrcb;
}
