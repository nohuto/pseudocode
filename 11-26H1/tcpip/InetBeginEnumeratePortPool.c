/*
 * XREFs of InetBeginEnumeratePortPool @ 0x1400D0AE0
 * Callers:
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateListeners @ 0x14013BE40 (TcpEnumerateListeners.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     InetGetPortEnumerationNextPort @ 0x1400D0D30 (InetGetPortEnumerationNextPort.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

unsigned __int64 __fastcall InetBeginEnumeratePortPool(__int64 a1, char a2, __int64 *a3)
{
  ULONG v6; // ebx
  ULONG SetBits; // ebp
  unsigned int v8; // edx
  unsigned __int16 v9; // cx
  __int64 v10; // r14
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  __int64 *v16; // rcx
  __int64 v17; // rax
  unsigned int v19; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  __int16 v21; // [rsp+90h] [rbp+8h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h]

  v6 = 0;
  SetBits = RtlFindSetBits((PRTL_BITMAP)(a1 + 208), 1u, 1u);
  if ( SetBits != -1 )
  {
    v8 = *(_DWORD *)(a1 + 148);
    v9 = __ROR2__(v8, 8);
    if ( v9 )
    {
      if ( (unsigned __int16)SetBits >= v9 )
      {
        v19 = HIWORD(v8);
        if ( (unsigned __int16)SetBits <= (unsigned __int16)(v9 + v19 - 1) )
        {
          SetBits = v19 + v9;
          if ( SetBits > 0xFFFF )
            SetBits = 0;
        }
      }
    }
  }
  while ( SetBits != -1 && SetBits > v6 )
  {
    *((_BYTE *)a3 + 52) = a2;
    memset(&LockHandle, 0, sizeof(LockHandle));
    v10 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(unsigned __int16)SetBits >> 8) + 224);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v10, &LockHandle);
    while ( *(_DWORD *)(v10 + 8) )
      ;
    if ( *(_WORD *)(v10 + 16) )
    {
      v22 = *(_QWORD *)(v10 + 24);
      v11 = (_QWORD *)(v22 + ((32LL * (unsigned __int8)SetBits) | 0x10));
LABEL_9:
      if ( *v11 )
      {
        while ( *v11 )
        {
          v21 = 0;
          v12 = (unsigned __int8)*v11;
          LOBYTE(v12) = v12 & 3;
          if ( (!*v11 || (_BYTE)v12)
            && (*(__int64 (__fastcall **)(unsigned __int64, __int64, __int16 *))(a1 + 112))(
                 *v11 & 0xFFFFFFFFFFFFFFFCuLL,
                 v12,
                 &v21) != -1 )
          {
            v13 = *(unsigned __int8 *)v11;
            LOBYTE(v13) = v13 & 3;
            if ( (_BYTE)v13 != a2
              || !(*(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128))(
                    *v11 & 0xFFFFFFFFFFFFFFFCuLL,
                    v13,
                    0LL,
                    0LL,
                    0LL) )
            {
              v11 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
              goto LABEL_9;
            }
            v14 = *v11 & 0xFFFFFFFFFFFFFFFCuLL;
            v15 = 32LL * (unsigned __int8)SetBits + v22;
            a3[4] = v10;
            a3[5] = v15;
            _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
            v16 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
            *a3 = *v16;
            *v16 = (__int64)a3;
            a3[3] = (__int64)v16;
            v17 = *a3;
            if ( *a3 )
            {
              if ( (v17 & 3) == 0 )
                *(_QWORD *)((v17 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = a3;
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            if ( v14 )
            {
              *((_DWORD *)a3 + 12) = SetBits;
              return v14;
            }
            goto LABEL_25;
          }
          v11 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
        }
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_25:
    v6 = SetBits;
    SetBits = InetGetPortEnumerationNextPort(a1, SetBits);
  }
  return 0LL;
}
