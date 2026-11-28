/*
 * XREFs of RawSetSockOptEndpoint @ 0x1C0093D40
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0093CA0 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetInspectSocketPropertyValue @ 0x1C0001DA4 (InetInspectSocketPropertyValue.c)
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C003A88C (InetFindAndReferenceCompartmentAf.c)
 *     InetResolveSetSockOptSs @ 0x1C0071B50 (InetResolveSetSockOptSs.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0079070 (WfpAleQueryEndpointHandle.c)
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A20C0 (InetInspectFirewallSystemPort.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     RawSetSockOptEndpointSetSessionInfoComplete @ 0x1C0134550 (RawSetSockOptEndpointSetSessionInfoComplete.c)
 */

__int64 __fastcall RawSetSockOptEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int *a6,
        unsigned __int64 a7,
        void *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  int v12; // esi
  int v13; // r8d
  __int16 v14; // dx
  int v15; // ebx
  int *v16; // rcx
  __int64 v17; // r12
  int v18; // r13d
  _QWORD *v19; // rax
  _QWORD *v20; // r14
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  int v24; // eax
  unsigned __int64 *v25; // r8
  __int64 v26; // rcx
  int v28; // ecx
  int v29; // edx
  int v30; // edx
  _DWORD *v31; // rax
  _DWORD *v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 *v35; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v38; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v39[3]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v40[26]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v41; // [rsp+178h] [rbp+70h] BYREF
  __int64 v42; // [rsp+180h] [rbp+78h]
  __int64 v43; // [rsp+188h] [rbp+80h]

  v43 = a3;
  v42 = a2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v12 = a5;
  if ( a4 == 41 )
  {
    if ( a5 != 27 )
      goto LABEL_11;
    if ( a7 )
    {
      v29 = *(_DWORD *)(a1 + 24);
      if ( (v29 & 1) != 0 )
      {
        v15 = -1073741256;
        goto LABEL_41;
      }
      *(_DWORD *)(a1 + 24) = v29 ^ ((unsigned __int8)v29 ^ (unsigned __int8)(8 * (*(_BYTE *)a6 != 0))) & 8;
      goto LABEL_40;
    }
    goto LABEL_46;
  }
  if ( a4 == 0xFFFF )
  {
    switch ( a5 )
    {
      case 32:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ (32 * (*(_BYTE *)a6 != 0))) & 0x20;
          goto LABEL_39;
        }
        break;
      case 4:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 7)) & 0x80;
LABEL_39:
          *(_DWORD *)(a1 + 24) ^= v28;
LABEL_40:
          v15 = 0;
LABEL_41:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v15;
        }
        break;
      case -5:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 8)) & 0x100;
          goto LABEL_39;
        }
        break;
      case 12292:
        if ( a7 >= 4 )
        {
          if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
          {
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            return (unsigned int)-1073741256;
          }
          else
          {
            v30 = *a6;
            if ( *a6 )
            {
              v31 = *(_DWORD **)(a1 + 96);
              if ( !v31 || *v31 != v30 )
                v31 = (_DWORD *)InetFindAndReferenceCompartmentAf(*(_QWORD *)(a1 + 56), v30);
              if ( !v31 )
              {
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                return (unsigned int)-1073741811;
              }
            }
            else
            {
              v31 = 0LL;
            }
            v32 = *(_DWORD **)(a1 + 96);
            if ( v32 == v31 )
            {
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return 0;
            }
            else
            {
              *(_QWORD *)(a1 + 96) = v31;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v15 = 0;
              if ( v32 )
              {
                v33 = *(_QWORD *)(a1 + 56);
                v39[2] = 0LL;
                v39[1] = v32;
                v39[0] = *(_QWORD *)(v33 + 40);
                (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v33 + 48) + 256LL))(v39);
              }
            }
          }
        }
        else
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)-1073741306;
        }
        return (unsigned int)v15;
      case 16:
        if ( a7 )
        {
          v28 = (*(_DWORD *)(a1 + 24) ^ ((*(_BYTE *)a6 != 0) << 9)) & 0x200;
          goto LABEL_39;
        }
        break;
      default:
LABEL_11:
        v13 = *(_DWORD *)(a1 + 24);
        if ( (v13 & 1) != 0 )
        {
          v14 = *(_WORD *)(a1 + 104);
        }
        else
        {
          v14 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
          if ( v14 == 23 && (v13 & 8) == 0 )
            v14 = 0;
        }
        v15 = InetResolveSetSockOptSs(
                (_QWORD *)(a1 + 168),
                *(_QWORD *)(a1 + 56),
                (__int64)&RawInetTransport,
                v14,
                (v13 & 0x10) != 0,
                a4,
                &v41,
                &v37,
                &v38);
        if ( v15 >= 0 && (!a4 || a4 == 41) && v12 == 23 )
          v15 = InetInspectSocketPropertyValue(*(_QWORD *)(a1 + 88), a6, a7);
        v16 = *(int **)(a1 + 96);
        v17 = 0LL;
        if ( v16 )
        {
          v18 = *v16;
          if ( v41 == *(_QWORD *)(a1 + 56) )
            v17 = *(_QWORD *)(a1 + 96);
        }
        else
        {
          v18 = 1;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v15 >= 0 )
        {
          v19 = (_QWORD *)FsbAllocate(RawEndpointWorkQueueContextPool);
          v20 = v19;
          if ( v19 )
          {
            v19[1] = a1;
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
            v19[2] = v42;
            v19[3] = v43;
            v21 = *(_QWORD *)(a1 + 112);
            v22 = *(_QWORD *)(a1 + 88);
            memset(&v40[1], 0, 0x90uLL);
            v40[2] = v17;
            LODWORD(v40[3]) = v18;
            v40[0] = *(_QWORD *)(v41 + 40);
            if ( v21 )
              v40[4] = *(_QWORD *)(v21 + 8);
            else
              v40[4] = 0LL;
            v40[1] = 0LL;
            v40[6] = v37;
            v40[13] = RawSetSockOptEndpointSetSessionInfoComplete;
            v40[8] = a6;
            LODWORD(v40[9]) = a7;
            v40[10] = a8;
            LODWORD(v40[11]) = a9;
            v23 = *(_QWORD *)(v41 + 48);
            v40[12] = v20;
            v40[7] = __PAIR64__(v12, a4);
            v40[15] = v22;
            v24 = (*(__int64 (__fastcall **)(_QWORD *))(v23 + 288))(v40);
            v25 = a10;
            if ( v24 >= 0 )
            {
              if ( a10 )
                *a10 = LODWORD(v40[11]);
              if ( v38 )
                *v38 = v40[14];
            }
            v15 = v24;
            if ( v24 != 259 )
            {
              if ( v25 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, unsigned __int64))v20[2])(v20[3], (unsigned int)v24, *v25);
                v26 = v20[1];
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 16), 0xFFFFFFFF) == 1 )
                  RawCleanupEndpoint(v26);
                FsbFree(v20);
              }
              else
              {
                RawSetSockOptEndpointSetSessionInfoComplete(v20);
              }
              return 259;
            }
          }
          else
          {
            return (unsigned int)-1073741801;
          }
        }
        return (unsigned int)v15;
    }
LABEL_46:
    v15 = -1073741306;
    goto LABEL_41;
  }
  if ( a4 != 65532 )
    goto LABEL_11;
  if ( a5 == -1744830430 )
  {
    v15 = InetInspectFirewallSystemPort(*(_QWORD *)(a1 + 88), a6, a7);
    goto LABEL_41;
  }
  if ( (unsigned int)(a5 + 1744830262) <= 1 || a5 == -1744830264 || a5 == -671088439 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)WfpAleProcessSocketOption(*(PKSPIN_LOCK *)(a1 + 88), v12, a6, a7, a8, a9, a10);
  }
  if ( a5 != 1476395213 )
    goto LABEL_11;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v34 = *(_QWORD *)(a1 + 88);
  v15 = 0;
  if ( v34 && a9 >= 8 && (v35 = (__int64 *)a8) != 0LL )
  {
    *v35 = WfpAleQueryEndpointHandle(v34);
    if ( a10 )
      *a10 = 8LL;
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v15;
}
