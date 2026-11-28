/*
 * XREFs of IppCompartmentSetTimeout @ 0x14001EDD0
 * Callers:
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 * Callees:
 *     IppPathSetTimeout @ 0x14001F02C (IppPathSetTimeout.c)
 *     IppEphemeralLoopbackAddressSetTimeout @ 0x14001F0F8 (IppEphemeralLoopbackAddressSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x14001F238 (IppMfeSetTimeOut.c)
 *     IppRoutingEpochTimeout @ 0x14001F3E4 (IppRoutingEpochTimeout.c)
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x140099C28 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppCompartmentSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  unsigned int v6; // edi
  _QWORD *v7; // rsi
  _QWORD *v8; // r14
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // ecx
  _QWORD *v13; // rax
  char v14; // di
  _QWORD *v15; // rdi
  int v16; // [rsp+70h] [rbp+8h]
  unsigned int v18; // [rsp+80h] [rbp+18h]

  result = RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880));
  if ( *(_DWORD *)(a1 + 19868) )
  {
    v5 = 0;
    v6 = a2 + 21600;
    v18 = v6;
    v16 = 0;
    do
    {
      v7 = (_QWORD *)(*(_QWORD *)(a1 + 19872) + 16LL * v5);
      v8 = (_QWORD *)*v7;
      if ( (_QWORD *)*v7 != v7 )
      {
        do
        {
          if ( _InterlockedIncrement64(v8 - 2) <= 1 )
            __fastfail(0xEu);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
          IppPathSetTimeout(v8 - 6, v8 + 98, a2);
          IppPathSetTimeout(v8 - 6, v8 + 154, a2);
          v11 = *((_DWORD *)v8 + 22);
          if ( v11 && (int)(v11 - a2) > 0 )
          {
            LOBYTE(v9) = 0;
          }
          else
          {
            *((_DWORD *)v8 + 22) = v6;
            LOBYTE(v9) = 1;
            if ( !v6 )
              *((_DWORD *)v8 + 22) = 1;
            ++*(_DWORD *)(*(v8 - 1) + 22836LL);
            ++IppTimerProtocolTimersProcessed;
          }
          LOBYTE(v10) = _InterlockedExchange((volatile __int32 *)v8 + 23, 0) == 1;
          (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(a1 + 336))(v8 + 13, a2, v9, v10);
          IppRouteSetTimeout(v8 - 6, a2);
          v12 = *((_DWORD *)v8 + 180);
          if ( v12 && (int)(a2 - v12) >= 0 )
          {
            KeAcquireSpinLockAtDpcLevel(v8 + 86);
            *((_DWORD *)v8 + 180) = 0;
            v13 = (_QWORD *)v8[87];
            if ( v13 != v8 + 87 )
            {
              do
              {
                v15 = (_QWORD *)*v13;
                IppRefreshSitePrefixLifetimeHelper(a2, v8 + 86, v13, 0xFFFFFFFFLL);
                v13 = v15;
              }
              while ( v15 != v8 + 87 );
            }
            KeReleaseSpinLockFromDpcLevel(v8 + 86);
          }
          IppMfeSetTimeOut(v8 - 6, a2);
          IppEphemeralLoopbackAddressSetTimeout(v8 - 6, a2);
          IppRoutingEpochTimeout(v8 - 6);
          RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19880));
          v14 = *((_BYTE *)v8 + 16);
          result = IppDereferenceCompartment(v8 - 6);
          if ( (v14 & 1) != 0 )
            break;
          v8 = (_QWORD *)*v8;
          v6 = a2 + 21600;
        }
        while ( v8 != v7 );
        v5 = v16;
        v6 = v18;
      }
      v16 = ++v5;
    }
    while ( v5 < *(_DWORD *)(a1 + 19868) );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19888));
  return result;
}
