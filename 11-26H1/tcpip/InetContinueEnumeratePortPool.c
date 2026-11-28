/*
 * XREFs of InetContinueEnumeratePortPool @ 0x14009DCD0
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall InetContinueEnumeratePortPool(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  ULONG v4; // ebp
  __int64 v6; // rax
  _QWORD *v7; // rbx
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 *v11; // rbx
  __int64 v12; // rax
  ULONG SetBits; // r15d
  unsigned int v14; // edx
  unsigned __int16 v15; // cx
  char v16; // di
  __int64 v17; // rsi
  __int64 v18; // rbp
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // rdi
  __int64 *v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // edx
  unsigned __int16 v26; // cx
  unsigned int v27; // edx
  unsigned int v29; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  __int16 v31; // [rsp+88h] [rbp+10h] BYREF

  v2 = a2[4];
  v4 = *((_DWORD *)a2 + 12);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  v6 = *a2;
  v7 = (_QWORD *)a2[3];
  *v7 = *a2;
  if ( v6 && (v6 & 3) == 0 )
    *(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v7;
  v8 = *((_BYTE *)a2 + 52);
LABEL_7:
  if ( *v7 )
  {
    while ( *v7 )
    {
      v31 = 0;
      v9 = (unsigned __int8)*v7;
      LOBYTE(v9) = v9 & 3;
      if ( (!*v7 || (_BYTE)v9)
        && (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(a1 + 112))(
             *v7 & 0xFFFFFFFFFFFFFFFCuLL,
             v9,
             &v31) != -1 )
      {
        v10 = *(unsigned __int8 *)v7;
        LOBYTE(v10) = v10 & 3;
        if ( (_BYTE)v10 != v8
          || !(*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128))(
                *v7 & 0xFFFFFFFFFFFFFFFCuLL,
                v10,
                0LL,
                0LL,
                0LL) )
        {
          v7 = (_QWORD *)(*v7 & 0xFFFFFFFFFFFFFFFCuLL);
          goto LABEL_7;
        }
        v11 = (__int64 *)(*v7 & 0xFFFFFFFFFFFFFFFCuLL);
        *a2 = *v11;
        *v11 = (__int64)a2;
        a2[3] = (__int64)v11;
        v12 = *a2;
        if ( *a2 && (v12 & 3) == 0 )
          *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a2;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v11 )
          return v11;
        goto LABEL_20;
      }
      v7 = (_QWORD *)(*v7 & 0xFFFFFFFFFFFFFFFCuLL);
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 20), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(v2 + 24), 0);
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_20:
  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, v4 + 1);
  if ( SetBits != -1 )
  {
    v14 = *(_DWORD *)(a1 + 148);
    v15 = __ROR2__(v14, 8);
    if ( v15 )
    {
      if ( (unsigned __int16)SetBits >= v15 )
      {
        v29 = HIWORD(v14);
        if ( (unsigned __int16)SetBits <= (unsigned __int16)(v15 + v29 - 1) )
        {
          SetBits = v29 + v15;
          if ( SetBits > 0xFFFF )
            SetBits = 0;
        }
      }
    }
  }
  while ( SetBits != -1 && SetBits > v4 )
  {
    v16 = *((_BYTE *)a2 + 52);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v17 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    if ( *(_WORD *)(v17 + 16) )
    {
      v18 = *(_QWORD *)(v17 + 24);
      v19 = (_QWORD *)(v18 + ((32LL * (unsigned __int8)SetBits) | 0x10));
LABEL_28:
      if ( *v19 )
      {
        while ( *v19 )
        {
          v31 = 0;
          v20 = (unsigned __int8)*v19;
          LOBYTE(v20) = v20 & 3;
          if ( (!*v19 || (_BYTE)v20)
            && (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(a1 + 112))(
                 *v19 & 0xFFFFFFFFFFFFFFFCuLL,
                 v20,
                 &v31) != -1 )
          {
            v21 = *(unsigned __int8 *)v19;
            LOBYTE(v21) = v21 & 3;
            if ( (_BYTE)v21 != v16
              || !(*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128))(
                    *v19 & 0xFFFFFFFFFFFFFFFCuLL,
                    v21,
                    0LL,
                    0LL,
                    0LL) )
            {
              v19 = (_QWORD *)(*v19 & 0xFFFFFFFFFFFFFFFCuLL);
              goto LABEL_28;
            }
            v22 = *v19 & 0xFFFFFFFFFFFFFFFCuLL;
            a2[5] = 32LL * (unsigned __int8)SetBits + v18;
            a2[4] = v17;
            _InterlockedIncrement((volatile signed __int32 *)(v17 + 20));
            v23 = (__int64 *)(*v19 & 0xFFFFFFFFFFFFFFFCuLL);
            *a2 = *v23;
            *v23 = (__int64)a2;
            a2[3] = (__int64)v23;
            v24 = *a2;
            if ( *a2 && (v24 & 3) == 0 )
              *(_QWORD *)((v24 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a2;
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v22 )
            {
              *((_DWORD *)a2 + 12) = SetBits;
              return (__int64 *)v22;
            }
            goto LABEL_41;
          }
          v19 = (_QWORD *)(*v19 & 0xFFFFFFFFFFFFFFFCuLL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_41:
    v4 = SetBits;
    SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, SetBits + 1);
    if ( SetBits != -1 )
    {
      v25 = *(_DWORD *)(a1 + 148);
      v26 = __ROR2__(v25, 8);
      if ( v26 )
      {
        if ( (unsigned __int16)SetBits >= v26 )
        {
          v27 = HIWORD(v25);
          if ( (unsigned __int16)SetBits <= (unsigned __int16)(v26 + v27 - 1) )
          {
            SetBits = v27 + v26;
            if ( SetBits > 0xFFFF )
              SetBits = 0;
          }
        }
      }
    }
  }
  return 0LL;
}
