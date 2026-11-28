/*
 * XREFs of UdpEnumerateEndpoints @ 0x1C007657C
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C00764B0 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C005E4B8 (DereferenceAssignmentArray.c)
 *     InetBeginEnumeratePortPool @ 0x1C007D28C (InetBeginEnumeratePortPool.c)
 *     InetGetPortEnumerationNextPort @ 0x1C007D648 (InetGetPortEnumerationNextPort.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0117D38 (IN6ADDR_SETV4MAPPED.c)
 */

__int64 __fastcall UdpEnumerateEndpoints(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _DWORD *v4; // r14
  int v5; // esi
  __int64 v6; // r12
  __int64 v7; // r15
  __int64 result; // rax
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int128 *v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r11
  char v18; // cl
  PKSPIN_LOCK v19; // rsi
  PERESOURCE v20; // r13
  ULONG v21; // r15d
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 *v24; // rdi
  char v25; // r14
  bool v26; // zf
  ULONG SetBits; // r14d
  unsigned int OwnerThread_high; // eax
  unsigned __int16 v29; // dx
  char v30; // r12
  unsigned __int64 v31; // rdi
  __int64 v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r13
  __int64 *v35; // rsi
  PERESOURCE v36; // rdi
  __int64 v37; // rcx
  _LIST_ENTRY *v38; // rax
  __int64 v39; // rax
  unsigned __int8 (__fastcall *v40)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 *v41; // rcx
  const IN6_ADDR *v42; // r9
  __int128 v43; // xmm0
  const IN6_ADDR *v44; // rcx
  int v45; // r8d
  __int64 v46; // r11
  __int64 v47; // rcx
  _LIST_ENTRY *Blink; // rax
  __int64 v49; // rax
  unsigned __int8 (__fastcall *v50)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax
  PKSPIN_LOCK v51; // rdi
  __int64 v52; // rax
  __int64 *v53; // rdx
  __int16 v54[2]; // [rsp+30h] [rbp-A9h] BYREF
  __int16 v55; // [rsp+34h] [rbp-A5h] BYREF
  PERESOURCE v56; // [rsp+38h] [rbp-A1h]
  __int64 v57; // [rsp+40h] [rbp-99h] BYREF
  __int64 *v58; // [rsp+48h] [rbp-91h]
  PKSPIN_LOCK SpinLock; // [rsp+50h] [rbp-89h]
  __int64 v60; // [rsp+58h] [rbp-81h]
  ULONG v61; // [rsp+60h] [rbp-79h]
  char v62; // [rsp+64h] [rbp-75h]
  int v63; // [rsp+70h] [rbp-69h]
  __int64 v64; // [rsp+78h] [rbp-61h] BYREF
  __int64 v65; // [rsp+80h] [rbp-59h] BYREF
  _DWORD *v66; // [rsp+88h] [rbp-51h]
  __int64 v67; // [rsp+90h] [rbp-49h]
  __int64 v68; // [rsp+98h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+B8h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+D0h] [rbp-9h] BYREF
  __int128 v72; // [rsp+E8h] [rbp+Fh] BYREF

  v4 = a4;
  v66 = a4;
  v5 = a3;
  v63 = a3;
  v6 = a1;
  v68 = a1;
  v67 = a2;
  LOBYTE(a3) = 1;
  v7 = a2;
  result = InetBeginEnumeratePortPool(UdpPortPool, a2, a3, &v57);
  v9 = 0;
  v10 = result;
  if ( result )
  {
    while ( 1 )
    {
      v11 = (unsigned int)*v4;
      if ( (_DWORD)v11 == v5 )
        break;
      v12 = *(_QWORD *)(v10 - 16);
      if ( v12 )
      {
        v13 = *(_QWORD *)(v12 + 16);
        v14 = *(__int128 **)v13;
        v15 = *(_DWORD *)(v13 + 8);
      }
      else
      {
        v14 = (__int128 *)&in6addr_any;
        v15 = 0;
        if ( *(_WORD *)(*(_QWORD *)(v10 - 80) + 24LL) != 23 )
          v14 = (__int128 *)&in4addr_any;
      }
      v16 = *(unsigned __int16 *)(v10 + 8);
      v17 = v6 + 28 * v11;
      if ( *(_WORD *)(*(_QWORD *)(v10 - 80) + 24LL) == 23 )
      {
        if ( (*(_BYTE *)(v10 - 92) & 0x20) != 0 )
        {
          IN6ADDR_SETV4MAPPED(v17, v14, v15, v16);
        }
        else
        {
          *(_WORD *)(v17 + 2) = v16;
          v42 = (const IN6_ADDR *)(v17 + 8);
          *(_WORD *)v17 = 23;
          *(_DWORD *)(v17 + 4) = 0;
          v43 = *v14;
          *(_DWORD *)(v17 + 24) = v15;
          *(_OWORD *)(v17 + 8) = v43;
          if ( *(_BYTE *)(v17 + 8) != 0xFF )
          {
            v44 = (const IN6_ADDR *)(v17 + 8);
            if ( ((unsigned __int8)v42 & 1) != 0 )
            {
              v72 = v43;
              v44 = (const IN6_ADDR *)&v72;
            }
            if ( v44->u.Byte[0] != 0xFE || (v44->u.Byte[1] & 0xC0) != 0x80 )
              IN6_IS_ADDR_LOOPBACK(v44);
          }
          if ( IN6_IS_ADDR_LOOPBACK(v42) || v45 == 14 )
            *(_DWORD *)(v46 + 24) = 0;
          if ( *(_DWORD *)(v46 + 24) >> 28 == v45 )
            *(_DWORD *)(v46 + 24) &= 0xFFFFFFFu;
        }
      }
      else
      {
        *(_DWORD *)(v17 + 4) = *(_DWORD *)v14;
        *(_WORD *)v17 = 2;
        *(_WORD *)(v17 + 2) = v16;
        *(_QWORD *)(v17 + 8) = 0LL;
      }
      if ( v7 )
      {
        *(_DWORD *)(32LL * (unsigned int)*v4 + v7) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v10 - 72));
        *(_QWORD *)(32LL * (unsigned int)*v4 + v7 + 8) = *(_QWORD *)(v10 - 24);
        *(_QWORD *)(32LL * (unsigned int)*v4 + v7 + 24) = *(_QWORD *)(v10 - 32);
        *(_DWORD *)(32LL * (unsigned int)*v4 + v7 + 16) = 0;
        *(_DWORD *)(32LL * (unsigned int)*v4 + v7 + 16) ^= (*(_DWORD *)(32LL * (unsigned int)*v4 + v7 + 16) ^ (*(_DWORD *)(v10 - 92) >> 1)) & 1;
        if ( (*(_DWORD *)(v10 - 92) & 0x10) != 0 || (v18 = 1, *(_WORD *)(v10 + 12)) )
          v18 = 0;
        *(_BYTE *)(32LL * (unsigned int)*v4 + v7 + 4) = v18;
      }
      ++*v4;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v10 + 48);
        }
        else
        {
          *(_QWORD *)(v10 + 48) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 48));
        }
      }
      v19 = SpinLock;
      v20 = UdpPortPool;
      v21 = v61;
      v56 = UdpPortPool;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)v19 + 2) )
        ;
      v23 = v57;
      v24 = v58;
      *v58 = v57;
      if ( v23 && (v23 & 3) == 0 )
        *(_QWORD *)((v23 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v24;
      v25 = v62;
      while ( *v24 )
      {
        while ( 1 )
        {
          v64 = 0LL;
          v47 = *v24;
          if ( !*v24 || (v47 & 3) != 0 )
          {
            Blink = v20[1].SystemResourcesList.Blink;
            if ( Blink )
            {
              LOBYTE(v22) = v47 & 3;
              v49 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, __int64 *))Blink)(
                      v47 & 0xFFFFFFFFFFFFFFFCuLL,
                      v22,
                      v54,
                      &v64);
            }
            else
            {
              v54[0] = 0;
              v49 = 0LL;
              v64 = 0LL;
            }
            if ( v49 != -1 )
              break;
          }
          v24 = (__int64 *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !*v24 )
          {
            v24 = 0LL;
            break;
          }
        }
        if ( !v24 )
          goto LABEL_19;
        LOBYTE(v22) = *(_BYTE *)v24 & 3;
        if ( (_BYTE)v22 == v25 )
        {
          v50 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))&v20[1].ActiveCount;
          if ( !v50 || v50(*v24 & 0xFFFFFFFFFFFFFFFCuLL, v22, 0LL, 0LL, 0LL) )
            goto LABEL_18;
        }
        v24 = (__int64 *)(*v24 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      v24 = 0LL;
LABEL_18:
      if ( !v24 )
      {
LABEL_19:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19 + 5, 0xFFFFFFFF) == 1 )
        {
          ExFreePoolWithTag((PVOID)v19[3], 0);
          v19[3] = 0LL;
        }
        v10 = 0LL;
        goto LABEL_22;
      }
      v10 = *v24 & 0xFFFFFFFFFFFFFFFCuLL;
      v57 = *(_QWORD *)v10;
      *(_QWORD *)v10 = &v57;
      v58 = (__int64 *)v10;
      if ( v57 && (v57 & 3) == 0 )
        *(_QWORD *)((v57 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v57;
LABEL_22:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v26 = v10 == 0;
      if ( !v10 )
      {
        SetBits = RtlFindSetBits((PRTL_BITMAP)&v20[2].SystemResourcesList.Blink, 1u, v21 + 1);
        if ( SetBits != -1 )
        {
          OwnerThread_high = HIDWORD(v20[1].OwnerEntry.OwnerThread);
          v29 = __ROR2__(OwnerThread_high, 8);
          if ( v29 )
          {
            if ( (unsigned __int16)SetBits >= v29
              && (unsigned __int16)SetBits <= (unsigned __int16)(v29 + HIWORD(OwnerThread_high) - 1) )
            {
              SetBits = HIWORD(OwnerThread_high) + (unsigned __int16)__ROR2__(OwnerThread_high, 8);
              if ( SetBits > 0xFFFF )
                SetBits = 0;
            }
          }
        }
        while ( SetBits != -1 )
        {
          if ( SetBits <= v21 )
            break;
          v30 = v62;
          v31 = (unsigned __int16)__ROR2__(__ROR2__(SetBits, 8), 8);
          v32 = *((_QWORD *)&v20[2].ActiveCount + (v31 >> 8));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v32, &v71);
          while ( *(_DWORD *)(v32 + 8) )
            ;
          if ( *(_WORD *)(v32 + 16) )
          {
            v34 = *(_QWORD *)(v32 + 24) + 24LL * (unsigned __int8)v31;
            v35 = (__int64 *)(v34 + 8);
            if ( *(_QWORD *)(v34 + 8) )
            {
              v36 = v56;
              while ( 1 )
              {
                while ( 1 )
                {
                  v65 = 0LL;
                  v37 = *v35;
                  if ( *v35 )
                  {
                    if ( (v37 & 3) == 0 )
                      break;
                  }
                  v38 = v36[1].SystemResourcesList.Blink;
                  if ( v38 )
                  {
                    LOBYTE(v33) = v37 & 3;
                    v39 = ((__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, __int64 *))v38)(
                            v37 & 0xFFFFFFFFFFFFFFFCuLL,
                            v33,
                            &v55,
                            &v65);
                  }
                  else
                  {
                    v55 = 0;
                    v39 = 0LL;
                    v65 = 0LL;
                  }
                  if ( v39 == -1 )
                    break;
LABEL_37:
                  if ( !v35 )
                    goto LABEL_105;
                  LOBYTE(v33) = *(_BYTE *)v35 & 3;
                  if ( (_BYTE)v33 == v30 )
                  {
                    v40 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))&v36[1].ActiveCount;
                    if ( !v40 || v40(*v35 & 0xFFFFFFFFFFFFFFFCuLL, v33, 0LL, 0LL, 0LL) )
                      goto LABEL_41;
                  }
                  v35 = (__int64 *)(*v35 & 0xFFFFFFFFFFFFFFFCuLL);
                  if ( !*v35 )
                    goto LABEL_104;
                }
                v35 = (__int64 *)(*v35 & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !*v35 )
                {
                  v35 = 0LL;
                  goto LABEL_37;
                }
              }
            }
LABEL_104:
            v35 = 0LL;
LABEL_41:
            if ( !v35 )
            {
LABEL_105:
              v10 = 0LL;
LABEL_43:
              v20 = v56;
              goto LABEL_44;
            }
            v10 = *v35 & 0xFFFFFFFFFFFFFFFCuLL;
            v60 = v34;
            SpinLock = (PKSPIN_LOCK)v32;
            _InterlockedIncrement((volatile signed __int32 *)(v32 + 20));
            v41 = (__int64 *)(*v35 & 0xFFFFFFFFFFFFFFFCuLL);
            v57 = *v41;
            *v41 = (__int64)&v57;
            v58 = v41;
            if ( !v57 )
              goto LABEL_43;
            v20 = v56;
            if ( (v57 & 3) == 0 )
              *(_QWORD *)((v57 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = &v57;
          }
          else
          {
            v10 = 0LL;
          }
LABEL_44:
          KeReleaseInStackQueuedSpinLock(&v71);
          if ( v10 )
          {
            v61 = SetBits;
            goto LABEL_46;
          }
          v21 = SetBits;
          SetBits = InetGetPortEnumerationNextPort(v20, SetBits);
        }
        v10 = 0LL;
LABEL_46:
        v26 = v10 == 0;
      }
      v4 = v66;
      v7 = v67;
      v5 = v63;
      v6 = v68;
      if ( v26 )
        return v9;
    }
    UdpDereferenceEndpoint(v10 - 112);
    v51 = SpinLock;
    RtlAcquireWriteLock((__int64)SpinLock, &v70);
    v52 = v57;
    v53 = v58;
    *v58 = v57;
    if ( v52 && (v52 & 3) == 0 )
      *(_QWORD *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v53;
    DereferenceAssignmentArray((__int64)v51);
    KeReleaseInStackQueuedSpinLock(&v70);
    return 261;
  }
  return result;
}
