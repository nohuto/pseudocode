/*
 * XREFs of KiExpireTimer2
 * Callers:
 *     KiTimer2Expiration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwGetKernelTraceTimestamp
 *     EtwTraceTimedEvent
 *     KiDpcTimerCallbackEpilogue
 *     KiFinalizeTimer2Disablement
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiInsertTimer2
 *     KiProcessThreadWaitList
 *     KiTimer2TypeFlagsToEtwFlags
 *     KiTryUnwaitThread
 *     KiUpdateTimer2Collections
 *     KiUpdateTimer2Flags
 *     PsTimerResolutionActive
 *     RtlGetInterruptTimePrecise
 */

ULONG_PTR __fastcall KiExpireTimer2(unsigned __int64 a1, __int64 a2, ULONGLONG a3, _DWORD *a4)
{
  int v4; // r13d
  ULONGLONG InterruptTimePrecise; // r11
  char v8; // r12
  _QWORD *v9; // rsi
  _QWORD *v10; // rbx
  _QWORD *v11; // r14
  _QWORD *v12; // rax
  char v13; // al
  int v14; // eax
  int v15; // r9d
  ULONG_PTR v16; // r14
  signed __int32 v17; // ecx
  unsigned __int64 v18; // rsi
  int v19; // r9d
  signed __int32 v20; // edx
  signed __int32 j; // eax
  unsigned int v22; // edx
  bool v23; // zf
  char v24; // dl
  unsigned __int64 v25; // rbx
  char v26; // si
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rcx
  _DWORD *v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rbx
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  ULONG_PTR result; // rax
  char v37; // dl
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  char v40; // al
  __int64 v41; // r8
  unsigned __int64 v42; // r9
  __int64 *i; // r8
  unsigned __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // rcx
  __int64 v48; // rax
  char v49; // al
  char v50; // [rsp+30h] [rbp-69h]
  _BYTE v51[7]; // [rsp+31h] [rbp-68h] BYREF
  __int64 v52; // [rsp+38h] [rbp-61h] BYREF
  __int64 v53; // [rsp+40h] [rbp-59h]
  _DWORD *v54; // [rsp+48h] [rbp-51h]
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-49h] BYREF
  __int128 v56; // [rsp+58h] [rbp-41h] BYREF
  __int128 v57; // [rsp+68h] [rbp-31h]
  __int128 v58; // [rsp+78h] [rbp-21h]
  __int64 v59; // [rsp+88h] [rbp-11h]
  _OWORD v60[2]; // [rsp+90h] [rbp-9h] BYREF

  v54 = a4;
  v52 = 0LL;
  v59 = 0LL;
  v4 = 0;
  InterruptTimePrecise = a3;
  v51[0] = 0;
  v53 = *(_QWORD *)(a2 + 8);
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  memset(v60, 0, sizeof(v60));
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
  {
    v8 = 1;
    v56 = *(_OWORD *)(a1 + 72);
    *(_QWORD *)&v57 = *(_QWORD *)(a1 + 88);
    v50 = *(_BYTE *)(a1 + 129);
  }
  else
  {
    v50 = 0;
    v8 = 0;
  }
  if ( !*(_QWORD *)(a1 + 88) || (*(_BYTE *)(a1 + 1) & 0x20) != 0 )
  {
    goto LABEL_4;
  }
  if ( (*(_BYTE *)(a1 + 129) & 4) != 0 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  v24 = *(_BYTE *)(a1 + 129);
  v25 = InterruptTimePrecise + *(_QWORD *)(a1 + 88);
  if ( v25 < InterruptTimePrecise || v25 == -1LL )
  {
    v25 = -2LL;
    v26 = 1;
  }
  else
  {
    v26 = 0;
  }
  if ( (v24 & 0x2E) == 0 )
  {
    if ( KiGlobalTimerResolutionRequests )
    {
LABEL_55:
      if ( (v24 & 0x10) != 0 )
      {
        goto LABEL_28;
      }
      v37 = v24 | 0x10;
    }
    else
    {
      v42 = a1 + 8;
      for ( i = *(__int64 **)(a1 + 8); i != (__int64 *)v42; i = (__int64 *)*i )
      {
        if ( *((_BYTE *)i + 16) <= 1u && PsTimerResolutionActive(*(_QWORD *)(i[3] + 544)) )
        {
          goto LABEL_55;
        }
      }
      if ( (v24 & 0x10) == 0 )
      {
        goto LABEL_28;
      }
      v37 = v24 & 0xEF;
    }
    *(_BYTE *)(a1 + 129) = v37;
    KiUpdateTimer2Collections((_BYTE *)a1);
  }
LABEL_28:
  v27 = *(_QWORD *)(a1 + 80);
  if ( v27 != -1 )
  {
    v28 = v27 - *(_QWORD *)(a1 + 72);
    if ( v28 )
    {
      v30 = v28 + InterruptTimePrecise;
      if ( v28 + InterruptTimePrecise < InterruptTimePrecise || v30 == -1LL )
      {
        v30 = -2LL;
      }
      v29 = v30 + *(_QWORD *)(a1 + 88);
      if ( v29 < v30 || v29 == -1LL )
      {
        v29 = -2LL;
      }
    }
    else
    {
      v29 = v25;
    }
    *(_QWORD *)(a1 + 80) = v29;
  }
  *(_QWORD *)(a1 + 72) = v25;
  while ( !KiInsertTimer2(a1, 0, v51) )
  {
    if ( v26 )
    {
      goto LABEL_4;
    }
    v44 = *(_QWORD *)(a1 + 72);
    v45 = *(_QWORD *)(a1 + 88);
    v46 = v45 + v44;
    if ( v45 + v44 < v44 || v46 == -1 )
    {
      v26 = 1;
      v46 = -2LL;
    }
    *(_QWORD *)(a1 + 72) = v46;
    v47 = *(_QWORD *)(a1 + 80);
    if ( v47 != -1LL )
    {
      v48 = v45 + v47;
      if ( v45 + v47 < v47 || v48 == -1 )
      {
        v48 = -2LL;
      }
      *(_QWORD *)(a1 + 80) = v48;
    }
  }
  v4 = 1;
LABEL_4:
  *(_DWORD *)(a1 + 4) = 1;
  v9 = (_QWORD *)(a1 + 8);
  v10 = *(_QWORD **)(a1 + 8);
  if ( (*(_BYTE *)a1 & 0x7F) == 0x19 )
  {
    while ( 1 )
    {
      if ( v10 == v9 )
      {
        goto LABEL_14;
      }
      v11 = (_QWORD *)*v10;
      if ( *(_QWORD **)(*v10 + 8LL) != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      v11[1] = v12;
      v13 = *((_BYTE *)v10 + 16);
      if ( v13 == 1 )
      {
        if ( !KiTryUnwaitThread(a2, (__int64)v10, *((unsigned __int16 *)v10 + 9), 0LL) )
        {
          goto LABEL_10;
        }
      }
      else
      {
        if ( v13 != 2 )
        {
          if ( v13 == 4 )
          {
            *((_BYTE *)v10 + 17) = 5;
            *(_DWORD *)(a1 + 4) = 0;
            KiInsertQueueDpc(v10[3], a1, (__int64)v10, 0LL, 0);
          }
          else
          {
            KiTryUnwaitThread(a2, (__int64)v10, 256LL, 0LL);
          }
          goto LABEL_10;
        }
        *((_BYTE *)v10 + 17) = 5;
        KiInsertQueueInternal(v10[3], v10);
      }
      v14 = *(_DWORD *)(a1 + 4) - 1;
      *(_DWORD *)(a1 + 4) = v14;
      if ( !v14 )
      {
        goto LABEL_14;
      }
LABEL_10:
      v10 = v11;
    }
  }
  while ( v10 != v9 )
  {
    v38 = v10;
    v39 = (__int64)v10;
    v10 = (_QWORD *)*v10;
    v40 = *((_BYTE *)v38 + 16);
    switch ( v40 )
    {
      case 1:
        v41 = *((unsigned __int16 *)v38 + 9);
        goto LABEL_59;
      case 2:
        *(_BYTE *)(v39 + 17) = 5;
        KiInsertQueueInternal(v38[3], (_QWORD *)v39);
        break;
      case 4:
        *(_BYTE *)(v39 + 17) = 5;
        *(_DWORD *)(a1 + 4) = 0;
        KiInsertQueueDpc(v38[3], a1, v39, 0LL, 0);
        break;
      default:
        v41 = 256LL;
LABEL_59:
        KiTryUnwaitThread(a2, v39, v41, 0LL);
        break;
    }
  }
  *(_QWORD *)(a1 + 16) = v9;
  *v9 = v9;
LABEL_14:
  v15 = v4 | 0x10;
  v16 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(a1 + 96), KiWaitNever));
  if ( !v16 )
  {
    v15 = v4;
  }
  LODWORD(v52) = *(_DWORD *)(v53 + 484);
  BYTE4(v52) = *(_BYTE *)(v53 + 562);
  if ( v16 )
  {
    v18 = KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ *(_QWORD *)(a1 + 104), KiWaitNever));
    KiUpdateTimer2Flags((volatile signed __int32 *)a1, v15, 0);
    if ( *(_QWORD *)(a2 + 11656) )
    {
      KiProcessThreadWaitList(a2, 1LL, 0LL, 2LL);
    }
    if ( v8 )
    {
      EtwGetKernelTraceTimestamp((unsigned __int64 *)v60, 0x40020000u);
    }
    v31 = v54;
    v32 = (*v54)++ & 0xF;
    v33 = 3 * v32;
    *(_QWORD *)&v31[2 * v33 + 4] = v16;
    *(_QWORD *)&v31[2 * v33 + 6] = SharedUserData.TickCountQuad;
    *(_QWORD *)&v31[2 * v33 + 8] = 0LL;
    *(_DWORD *)(a2 + 34524) = 0;
    *(_BYTE *)(a2 + 14650) = 1;
    guard_dispatch_icall_no_overrides(a1, v18);
    *(_BYTE *)(a2 + 14650) = 0;
    *(_QWORD *)&v31[2 * v33 + 8] = SharedUserData.TickCountQuad;
    _m_prefetchw((const void *)a1);
    v34 = *(_DWORD *)a1;
    do
    {
      v35 = v34;
      v34 = _InterlockedCompareExchange((volatile signed __int32 *)a1, v34 & 0xFFFFEFFF, v34);
    }
    while ( v35 != v34 );
    v23 = (v34 & 0x2F00) == 0x2000;
  }
  else
  {
    v17 = *(_DWORD *)a1;
    v18 = 0LL;
    v19 = v15 << 8;
    v20 = *(_DWORD *)a1;
    for ( j = *(_DWORD *)a1; ; v20 = j )
    {
      v22 = v19 | v20 & 0xFFFFF07F;
      j = _InterlockedCompareExchange((volatile signed __int32 *)a1, v22, j);
      if ( v17 == j )
      {
        break;
      }
      v17 = j;
    }
    v23 = (v22 & 0x3F00) == 0x2000;
  }
  if ( v23 )
  {
    KiFinalizeTimer2Disablement(a1);
  }
  result = KiDpcTimerCallbackEpilogue((unsigned int *)&v52, v53, v16, 5u);
  if ( v8 )
  {
    *(_QWORD *)&v58 = v16;
    *((_QWORD *)&v57 + 1) = 0x7E35C6C7F3DD7277LL
                          * (KiWaitNever ^ __ROR8__(v16 ^ _byteswap_uint64(KiWaitAlways ^ a1), KiWaitNever));
    *((_QWORD *)&v58 + 1) = 0x7E35C6C7F3DD7277LL
                          * (KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ v18), KiWaitNever));
    v49 = KiTimer2TypeFlagsToEtwFlags(v50);
    LOBYTE(v59) = v49;
    if ( v16 )
    {
      v49 |= 1u;
      LOBYTE(v59) = v49;
    }
    if ( (_QWORD)v57 )
    {
      LOBYTE(v59) = v49 | 2;
    }
    if ( !v16 )
    {
      EtwGetKernelTraceTimestamp((unsigned __int64 *)v60, 0x40020000u);
    }
    return EtwTraceTimedEvent(3945, 0x40020000u, (__int64)&v56, 56, 5246466, (__int64)v60);
  }
  return result;
}
