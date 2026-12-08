/*
 * XREFs of KiProcessExpiredTimerList
 * Callers:
 *     KiExpireTimerTable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceKernelEvent
 *     EtwTraceTimedEvent
 *     KiAcquireKobjectLockSafe
 *     KiObjTrkTimerUntrack
 *     KiProcessThreadWaitList
 *     KiTimerWaitTest
 */

void __fastcall KiProcessExpiredTimerList(__int64 a1, _DWORD *a2, __int64 a3, unsigned int a4)
{
  unsigned int *v4; // r15
  __int64 v6; // rcx
  int v7; // r12d
  __int64 v8; // r14
  int v9; // r13d
  unsigned __int64 v10; // rbx
  char v11; // si
  unsigned __int64 v12; // r15
  ULONG_PTR v13; // rsi
  ULONG_PTR v14; // rdx
  _DWORD *v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rbx
  _DWORD *v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  char v21; // [rsp+30h] [rbp-69h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-59h]
  __int64 v24; // [rsp+48h] [rbp-51h]
  unsigned int *v25; // [rsp+50h] [rbp-49h]
  _DWORD *v26; // [rsp+58h] [rbp-41h]
  __int64 v27; // [rsp+60h] [rbp-39h]
  _QWORD v28[2]; // [rsp+68h] [rbp-31h] BYREF
  __int128 v29; // [rsp+78h] [rbp-21h] BYREF
  __int128 v30; // [rsp+88h] [rbp-11h]
  _OWORD v31[2]; // [rsp+98h] [rbp-1h] BYREF

  v4 = a2 + 2;
  v23 = a4;
  v24 = a3;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = BYTE4(PerfGlobalGroupMask[0]) & 0x80;
  v8 = 0LL;
  v26 = a2;
  v9 = DWORD2(PerfGlobalGroupMask[0]) & 0x20000;
  BugCheckParameter2 = 0LL;
  v29 = 0LL;
  v27 = v6;
  v30 = 0LL;
  v25 = a2 + 2;
  memset(v31, 0, sizeof(v31));
  do
  {
    v10 = _InterlockedExchange64((volatile __int64 *)(a3 + 8 * v8), 0LL);
    if ( v10 )
    {
      v11 = 0;
      if ( !*(_DWORD *)(v10 + 60) )
      {
        v11 = KiObjTrkTimerUntrack(v10);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v10);
      if ( v11 )
      {
        _InterlockedCompareExchange8((volatile signed __int8 *)(v10 + 59), 0, 1);
      }
      if ( v9 )
      {
        *(_QWORD *)&v29 = *(_QWORD *)(v10 + 24);
        v20 = KiWaitAlways ^ _byteswap_uint64(v10 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(v10 + 48), KiWaitNever));
        if ( v20 )
        {
          *(_QWORD *)&v30 = *(_QWORD *)(v20 + 24);
        }
        else
        {
          *(_QWORD *)&v30 = 0LL;
        }
      }
      v12 = KiTimerWaitTest((struct _KPRCB *)a1, (PKTIMER)v10, v4);
      if ( v9 )
      {
        *((_QWORD *)&v29 + 1) = v10;
        BYTE8(v30) = *(_BYTE *)(v10 + 1) >> 2;
        v28[0] = &v29;
        v28[1] = 32LL;
        EtwTraceKernelEvent((__int64)v28, 1u, 0x40020000u, 3921, 0x602u);
      }
      if ( v12 )
      {
        if ( *(_QWORD *)(a1 + 11656) )
        {
          KiProcessThreadWaitList((struct _KPRCB *)a1, 1, 0, 2);
        }
        v13 = *(unsigned int *)(v27 + 484);
        v21 = *(_BYTE *)(v27 + 562);
        if ( v7 )
        {
          EtwGetKernelTraceTimestamp((unsigned __int64 *)v31, 0x20000080u);
        }
        v15 = v26;
        BugCheckParameter2 = *(_QWORD *)(v12 + 24);
        v14 = BugCheckParameter2;
        v16 = (*v26)++ & 0xF;
        v17 = 3 * v16;
        *(_QWORD *)&v15[2 * v17 + 4] = v14;
        *(_QWORD *)&v15[2 * v17 + 6] = SharedUserData.TickCountQuad;
        *(_QWORD *)&v15[2 * v17 + 8] = 0LL;
        *(_DWORD *)(a1 + 34524) = 0;
        *(_BYTE *)(a1 + 14650) = 1;
        guard_dispatch_icall_no_overrides(v12, *(_QWORD *)(v12 + 32), (unsigned int)v15[2], (unsigned int)v15[3]);
        v18 = v26;
        v19 = v27;
        *(_BYTE *)(a1 + 14650) = 0;
        *(_QWORD *)&v18[2 * v17 + 8] = SharedUserData.TickCountQuad;
        if ( (_DWORD)v13 != *(_DWORD *)(v19 + 484) )
        {
          KeBugCheckEx(0xC7u, 5uLL, BugCheckParameter2, v13, *(unsigned int *)(v19 + 484));
        }
        if ( v21 != *(_BYTE *)(v19 + 562) )
        {
          KeBugCheckEx(0x1F9u, BugCheckParameter2, *(char *)(v19 + 562), 5uLL, 0LL);
        }
        if ( v7 )
        {
          EtwTraceTimedEvent(3909, 0x20000080u, (__int64)&BugCheckParameter2, 8, 5245442, (__int64)v31);
        }
      }
      a3 = v24;
      v4 = v25;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < v23 );
  *(_QWORD *)(a1 + 14560) = 0LL;
  if ( *(_QWORD *)(a1 + 11656) )
  {
    KiProcessThreadWaitList((struct _KPRCB *)a1, 1, 0, 2);
  }
}
