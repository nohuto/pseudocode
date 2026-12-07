/*
 * XREFs of EtwTiLogInsertQueueUserApc
 * Callers:
 *     KeInsertQueueApc
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiVadQueryEventWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void EtwTiLogInsertQueueUserApc(char a1, __int64 a2, __int64 a3, ...)
{
  _KPROCESS *v6; // rsi
  _KPROCESS *Process; // r12
  _KPROCESS *v8; // r13
  const EVENT_DESCRIPTOR *EventDescriptor; // rdi
  _QWORD *Pool2; // rax
  _QWORD *v12; // rbx
  unsigned int v13; // r9d
  struct _KTHREAD *CurrentThread; // rax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // r9d
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // eax
  int v21; // r9d
  int v22; // edx
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r11
  unsigned int v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  BOOLEAN v32; // al
  __int16 v33; // ax
  bool v34; // [rsp+40h] [rbp-40h] BYREF
  __int128 v35; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v36; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v37; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v38; // [rsp+68h] [rbp-18h] BYREF
  __int64 v39; // [rsp+D8h] [rbp+58h] BYREF
  va_list va; // [rsp+D8h] [rbp+58h]
  __int64 v41; // [rsp+E0h] [rbp+60h] BYREF
  va_list va1; // [rsp+E0h] [rbp+60h]
  __int64 v43; // [rsp+E8h] [rbp+68h] BYREF
  va_list va2; // [rsp+E8h] [rbp+68h]
  __int64 v45; // [rsp+F0h] [rbp+70h]
  va_list va3; // [rsp+F8h] [rbp+78h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v39 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v41 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v43 = va_arg(va3, _QWORD);
  v45 = va_arg(va3, _QWORD);
  v34 = 0;
  v35 = 0LL;
  if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x3000uLL) )
  {
    v6 = *(_KPROCESS **)(a2 + 544);
    Process = KeGetCurrentThread()->ApcState.Process;
    v8 = KeGetCurrentThread()->Process;
    if ( !((_BYTE)v45 ? v8 == v6 : Process == v6) )
    {
      EventDescriptor = (const EVENT_DESCRIPTOR *)THREATINT_QUEUEUSERAPC_REMOTE_KERNEL_CALLER;
      if ( a1 )
      {
        EventDescriptor = &THREATINT_QUEUEUSERAPC_REMOTE;
      }
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, EventDescriptor)
        && ((KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
         || EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x20000000000uLL)) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2A0uLL, 'nsIT');
        v12 = Pool2;
        if ( Pool2 )
        {
          v13 = EtwpTiFillProcessIdentity(Pool2, (__int64)Process, &v36);
          CurrentThread = KeGetCurrentThread();
          v15 = 2LL * v13;
          v12[v15] = (char *)CurrentThread + 1296;
          v12[v15 + 1] = 4LL;
          v12[v15 + 2] = CurrentThread + 1;
          v12[v15 + 3] = 8LL;
          v16 = EtwpTiFillProcessIdentity(&v12[2 * v13 + 4], (__int64)v6, &v37);
          v18 = v16 + v17;
          v19 = 2LL * (unsigned int)(v18 + 2);
          v12[v19] = a2 + 1296;
          v12[v19 + 1] = 4LL;
          v12[v19 + 2] = a2 + 1216;
          v12[v19 + 3] = 8LL;
          v20 = EtwpTiFillProcessIdentity(&v12[2 * (unsigned int)(v18 + 4)], (__int64)v8, &v38);
          v22 = v20 + v21;
          v23 = 2LL * (unsigned int)(v20 + v21 + 4);
          v34 = (*(_DWORD *)(a2 + 116) & 0x10) != 0;
          v12[v23] = &v34;
          v12[v23 + 1] = 1LL;
          v24 = v20 + v21 + 5;
          v25 = *(_QWORD *)(a2 + 544);
          if ( *(_QWORD *)(v25 + 784) == v26
            || (v33 = *(_WORD *)(v25 + 1772), v33 != 332) && v33 != 452
            || (*(_QWORD *)&v35 = -(a3 >> 2), (unsigned __int64)v35 > 0xFFFFFFFF) )
          {
            *(_QWORD *)&v35 = a3;
          }
          v27 = v22 + 9;
          v28 = 2LL * v24;
          v12[v28] = &v35;
          v12[v28 + 1] = 8LL;
          v29 = 2LL * (unsigned int)(v22 + 6);
          v12[v29] = va;
          v12[v29 + 1] = 8LL;
          v30 = 2LL * (unsigned int)(v22 + 7);
          v12[v30] = va1;
          v12[v30 + 1] = 8LL;
          v31 = 2LL * (unsigned int)(v22 + 8);
          v12[v31] = va2;
          v12[v31 + 1] = 8LL;
          v32 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x8000000uLL);
          if ( v32 )
          {
            *((_QWORD *)&v35 + 1) = v39;
          }
          EtwpTiVadQueryEventWrite((__int64)v12, 0x2Au, v27, v6, &v35, 2u, EventDescriptor, v32);
          ExFreePoolWithTag(v12, 0);
        }
      }
    }
  }
}
