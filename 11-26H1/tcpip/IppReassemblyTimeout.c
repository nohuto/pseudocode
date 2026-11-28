/*
 * XREFs of IppReassemblyTimeout @ 0x14001E934
 * Callers:
 *     IppTimeout @ 0x14001E5E0 (IppTimeout.c)
 * Callees:
 *     IppDeleteReassembly @ 0x140007134 (IppDeleteReassembly.c)
 *     IppRemoveReassembly @ 0x14001B8F8 (IppRemoveReassembly.c)
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     IppDeleteFragmentGroup @ 0x14010E014 (IppDeleteFragmentGroup.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v3; // r14
  int v5; // eax
  __int64 v6; // rbx
  int v7; // esi
  PVOID *v8; // rbx
  __int64 v9; // rax
  __int128 *v10; // r13
  PVOID **v11; // r15
  PVOID *v12; // rax
  KSPIN_LOCK *v13; // rcx
  PVOID P; // [rsp+20h] [rbp-28h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-20h]
  __int128 v16; // [rsp+30h] [rbp-18h] BYREF

  p_P = &P;
  v3 = (KSPIN_LOCK *)(a1 + 22352);
  P = &P;
  v16 = 0LL;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22352));
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a1 + 22440)) )
  {
    v5 = TtFireTimerEx(*(_QWORD *)(a1 + 22440), a2, &v16);
    v6 = v16;
    v7 = v5;
    if ( (__int128 *)v16 != &v16 )
    {
      do
      {
        v10 = *(__int128 **)v6;
        v11 = (PVOID **)(v6 - 24);
        TtInitializeTimer(v6);
        IppRemoveReassembly((__int64)v3, v6 - 24);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 24));
        if ( *(_DWORD *)(v6 + 44) == 1 )
        {
          *(_DWORD *)(v6 + 44) = 2;
          *(_QWORD *)(v6 + 32) = 0LL;
        }
        else
        {
          v12 = p_P;
          if ( *p_P != &P )
LABEL_15:
            __fastfail(3u);
          *(_QWORD *)(v6 - 16) = p_P;
          *v11 = &P;
          *v12 = v11;
          p_P = (PVOID *)(v6 - 24);
          if ( *(_DWORD *)(v6 + 40) == 1
            && _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v6 + 32) + 152LL)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        v13 = (KSPIN_LOCK *)(v6 + 24);
        v6 = (__int64)v10;
        KeReleaseSpinLockFromDpcLevel(v13);
      }
      while ( v10 != &v16 );
    }
    KeReleaseSpinLockFromDpcLevel(v3);
    while ( 1 )
    {
      v8 = (PVOID *)P;
      if ( P == &P )
        break;
      if ( *((PVOID **)P + 1) != &P )
        goto LABEL_15;
      v9 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
        goto LABEL_15;
      P = *(PVOID *)P;
      *(_QWORD *)(v9 + 8) = &P;
      if ( *((_DWORD *)v8 + 16) == 1 )
      {
        (*(void (__fastcall **)(PVOID *))(a1 + 224))(v8);
        IppDereferenceInterface(v8[7]);
        IppDeleteReassembly(v8);
      }
      else
      {
        IppDeleteFragmentGroup(v8);
      }
    }
    if ( v7 )
    {
      *(_DWORD *)(a1 + 22892) += v7;
      IppTimerProtocolTimersProcessed += v7;
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v3);
  }
}
