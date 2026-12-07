/*
 * XREFs of IppCompartmentSetTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceCompartment
 *     IppEphemeralLoopbackAddressSetTimeout
 *     IppMfeSetTimeOut
 *     IppPathSetTimeout
 *     IppRefreshSitePrefixLifetimeHelper
 *     IppRouteSetTimeout
 *     IppRoutingEpochTimeout
 *     RtlAcquireReadLockAtDpcLevel
 */

void __fastcall IppCompartmentSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  _QWORD *v6; // rsi
  _QWORD *v7; // r14
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // ecx
  _QWORD *v12; // rax
  char v13; // di
  _QWORD *v14; // rdi
  int v15; // [rsp+70h] [rbp+8h]
  unsigned int v17; // [rsp+80h] [rbp+18h]

  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
  if ( *(_DWORD *)(a1 + 19868) )
  {
    v4 = 0;
    v5 = a2 + 21600;
    v17 = v5;
    v15 = 0;
    do
    {
      v6 = (_QWORD *)(*(_QWORD *)(a1 + 19872) + 16LL * v4);
      v7 = (_QWORD *)*v6;
      if ( (_QWORD *)*v6 != v6 )
      {
        do
        {
          if ( _InterlockedIncrement64(v7 - 2) <= 1 )
          {
            __fastfail(0xEu);
          }
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
          IppPathSetTimeout((__int64)(v7 - 6), (__int64)(v7 + 98), a2);
          IppPathSetTimeout((__int64)(v7 - 6), (__int64)(v7 + 154), a2);
          v10 = *((_DWORD *)v7 + 22);
          if ( v10 && (int)(v10 - a2) > 0 )
          {
            LOBYTE(v8) = 0;
          }
          else
          {
            *((_DWORD *)v7 + 22) = v5;
            LOBYTE(v8) = 1;
            if ( !v5 )
            {
              *((_DWORD *)v7 + 22) = 1;
            }
            ++*(_DWORD *)(*(v7 - 1) + 22836LL);
            ++IppTimerProtocolTimersProcessed;
          }
          LOBYTE(v9) = _InterlockedExchange((volatile __int32 *)v7 + 23, 0) == 1;
          (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1 + 336))(v7 + 13, a2, v8, v9);
          IppRouteSetTimeout((__int64)(v7 - 6), a2);
          v11 = *((_DWORD *)v7 + 180);
          if ( v11 && (int)(a2 - v11) >= 0 )
          {
            KeAcquireSpinLockAtDpcLevel(v7 + 86);
            *((_DWORD *)v7 + 180) = 0;
            v12 = (_QWORD *)v7[87];
            if ( v12 != v7 + 87 )
            {
              do
              {
                v14 = (_QWORD *)*v12;
                IppRefreshSitePrefixLifetimeHelper(a2, (__int64)(v7 + 86), (__int64)v12, 0xFFFFFFFFLL);
                v12 = v14;
              }
              while ( v14 != v7 + 87 );
            }
            KeReleaseSpinLockFromDpcLevel(v7 + 86);
          }
          IppMfeSetTimeOut((__int64)(v7 - 6), a2);
          IppEphemeralLoopbackAddressSetTimeout((__int64)(v7 - 6), a2);
          IppRoutingEpochTimeout((__int64)(v7 - 6));
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 19880));
          v13 = *((_BYTE *)v7 + 16);
          IppDereferenceCompartment(v7 - 6);
          if ( (v13 & 1) != 0 )
          {
            break;
          }
          v7 = (_QWORD *)*v7;
          v5 = a2 + 21600;
        }
        while ( v7 != v6 );
        v4 = v15;
        v5 = v17;
      }
      v15 = ++v4;
    }
    while ( v4 < *(_DWORD *)(a1 + 19868) );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
}
