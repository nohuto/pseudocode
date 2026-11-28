/*
 * XREFs of OlmUploadConnections @ 0x1C009A6C0
 * Callers:
 *     OlmCompleteDeactivation @ 0x1C009971C (OlmCompleteDeactivation.c)
 *     OlmTimeoutHandler @ 0x1C0099800 (OlmTimeoutHandler.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009A21C (OlmNotifyOffloadEventInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B0F44 (OlmProcessRscStateChange.c)
 *     OlmUpdateTcpGlobalParameters @ 0x1C00B2E58 (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006C530 (TcpDereferenceTcb.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     NeedToUploadConnection @ 0x1C012328C (NeedToUploadConnection.c)
 *     UpdateOffloadPriority @ 0x1C01254D4 (UpdateOffloadPriority.c)
 *     TcpInitiateUpload @ 0x1C012CFAC (TcpInitiateUpload.c)
 */

void __fastcall OlmUploadConnections(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rcx
  int v4; // r15d
  __int64 v5; // r8
  bool v6; // r15
  char *v7; // rax
  char **v8; // rdx
  int v9; // ebp
  __int64 **v10; // r14
  __int64 *v11; // rbx
  __int64 *i; // r13
  __int64 v13; // r8
  char *v14; // rax
  __int64 v15; // rdx
  char **v16; // rcx
  __int64 v17; // rsi
  __int64 *v18; // rcx
  __int64 **v19; // rax
  __int64 **v20; // rax
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  bool v26; // [rsp+20h] [rbp-C8h]
  char v27; // [rsp+21h] [rbp-C7h]
  _OWORD v28[2]; // [rsp+40h] [rbp-A8h] BYREF
  char v29; // [rsp+60h] [rbp-88h] BYREF
  char v30; // [rsp+68h] [rbp-80h] BYREF

  v1 = *(_DWORD *)(a1 + 328);
  if ( (v1 & 0x10) == 0 )
  {
    *(_DWORD *)(a1 + 328) = v1 | 0x10;
    v3 = a1 + 608;
    while ( 1 )
    {
      v4 = *(_DWORD *)(a1 + 328);
      v5 = 2LL;
      v26 = (v4 & 0xA0) != 0;
      v27 = v4 & 1;
      v6 = (v4 & 2) != 0;
      v7 = &v29;
      do
      {
        v8 = *(char ***)(v3 + 8);
        *(_QWORD *)v7 = v3;
        *((_QWORD *)v7 + 1) = v8;
        if ( *v8 != (char *)v3 )
          __fastfail(3u);
        *v8 = v7;
        ++v5;
        *(_QWORD *)(v3 + 8) = v7;
        v7 += 16;
        v3 += 24LL;
      }
      while ( v5 < 7 );
      v9 = 2;
      v10 = (__int64 **)&v30;
      do
      {
        v11 = *v10;
        for ( i = (__int64 *)(a1 + 8 * (v9 + 2 * (v9 + 35LL))); *v10 != i; v11 = *v10 )
        {
          v17 = v11[6];
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 104));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 32));
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v17);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
          if ( *v10 == v11 )
          {
            if ( v26 )
            {
              UpdateOffloadPriority(v11);
              *((_DWORD *)v11 + 39) = 0;
              *((_DWORD *)v11 + 4) = 3;
LABEL_19:
              v18 = (__int64 *)*v11;
              v19 = (__int64 **)v11[1];
              if ( *(__int64 **)(*v11 + 8) != v11 || *v19 != v11 )
                __fastfail(3u);
              *v19 = v18;
              v18[1] = (__int64)v19;
              --*(_DWORD *)(v11[13] + 16);
              v11[13] = 0LL;
              ++*(_DWORD *)(a1 + 352);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 32));
              TcpInitiateUpload((PKSPIN_LOCK)v17);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
              goto LABEL_28;
            }
            if ( !(unsigned int)NeedToUploadConnection(v11) )
              goto LABEL_19;
            v20 = (__int64 **)v11[1];
            v21 = a1 + 8 * (*((int *)v11 + 24) + 2 * (*((int *)v11 + 24) + 35LL));
            v22 = (__int64 *)*v11;
            if ( *(__int64 **)(*v11 + 8) != v11 || *v20 != v11 )
              __fastfail(3u);
            *v20 = v22;
            v22[1] = (__int64)v20;
            --*(_DWORD *)(v11[13] + 16);
            v11[13] = 0LL;
            v23 = (__int64 *)&v28[*((int *)v11 + 24)];
            v24 = *v23;
            *v11 = *v23;
            v11[1] = (__int64)v23;
            if ( *(__int64 **)(v24 + 8) != v23 )
              __fastfail(3u);
            *(_QWORD *)(v24 + 8) = v11;
            *v23 = (__int64)v11;
            ++*(_DWORD *)(v21 + 16);
            v11[13] = v21;
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v17);
LABEL_28:
          TcpDereferenceTcb(v17);
        }
        ++v9;
        v10 += 2;
      }
      while ( v9 < 7 );
      v13 = 2LL;
      v14 = &v29;
      do
      {
        v15 = *(_QWORD *)v14;
        v16 = (char **)*((_QWORD *)v14 + 1);
        if ( *(char **)(*(_QWORD *)v14 + 8LL) != v14 || *v16 != v14 )
          __fastfail(3u);
        ++v13;
        *v16 = (char *)v15;
        v14 += 16;
        *(_QWORD *)(v15 + 8) = v16;
      }
      while ( v13 < 7 );
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 32));
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 32));
      if ( v26 )
        goto LABEL_14;
      v25 = *(_DWORD *)(a1 + 328);
      v3 = a1 + 608;
      if ( (v25 & 0xA0) == 0 )
      {
        if ( !v27 || (v3 = a1 + 608, (v25 & 1) != 0) )
        {
          if ( !v6 || (v25 & 2) != 0 )
          {
LABEL_14:
            *(_DWORD *)(a1 + 328) &= ~0x10u;
            return;
          }
          v3 = a1 + 608;
        }
      }
    }
  }
}
