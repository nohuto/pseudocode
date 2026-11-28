/*
 * XREFs of USBPORT_Core_WalkEndpointList @ 0x18000C718
 * Callers:
 *     USBPORT_Core_ResumeAllEndpoints @ 0x18000C5E0 (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x180033AE4 (USBPORT_Core_ZapAllEndpoints.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x180012990 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_AcquireEpListLock @ 0x18001DCB0 (USBPORT_AcquireEpListLock.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_Core_WalkEndpointList(__int64 a1, void (__fastcall *a2)(__int64, _QWORD *))
{
  ULONG_PTR v2; // rsi
  __int64 TimeIncrement; // r10
  __int64 v6; // rcx
  __int64 v7; // r9
  _QWORD **v8; // rsi
  _QWORD *i; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  signed __int32 v15; // ecx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  signed __int32 v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  signed __int32 v25; // ecx
  unsigned int v26; // r8d
  __int64 v27; // r8
  char v28; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v28 = 0;
  USBPORT_AssertSig(v2);
  USBPORT_AcquireEpListLock(a1, &v28);
  TimeIncrement = KeQueryTimeIncrement();
  v6 = MEMORY[0xFFFFF78000000320];
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v23 = *(_QWORD *)(v7 + 40);
    v24 = 32LL * ((unsigned int)(v22 - 1) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v24 + v23 + 8) = SHIDWORD(v6);
    *(_QWORD *)(v24 + v23 + 16) = (unsigned int)v6;
    *(_DWORD *)(v24 + v23) = 813133925;
    *(_QWORD *)(v24 + v23 + 24) = TimeIncrement;
  }
  v8 = (_QWORD **)(v2 + 4592);
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v12 = *(_QWORD *)(v10 + 40);
      v11 *= 32LL;
      *(_DWORD *)(v11 + v12) = 829911141;
      *(_QWORD *)(v11 + v12 + 8) = i;
      *(_QWORD *)(v11 + v12 + 16) = a2;
      *(_QWORD *)(v11 + v12 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)i);
    a2(a1, i);
    v13 = MEMORY[0xFFFFF78000000320];
    v14 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 24), 0xFFFFFFFF);
      v16 = *(_DWORD *)(v14 + 32);
      v17 = *(_QWORD *)(v14 + 40);
      v18 = 32LL * ((v15 - 1) & v16);
      *(_QWORD *)(v18 + v17 + 16) = SHIDWORD(v13);
      *(_QWORD *)(v18 + v17 + 24) = (unsigned int)v13;
      *(_DWORD *)(v18 + v17) = 846688357;
      *(_QWORD *)(v18 + v17 + 8) = i;
    }
  }
  v19 = MEMORY[0xFFFFF78000000320];
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v25 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
    v26 = *(_DWORD *)(v20 + 32);
    v20 = *(_QWORD *)(v20 + 40);
    v27 = 32LL * ((v25 - 1) & v26);
    *(_QWORD *)(v27 + v20 + 8) = SHIDWORD(v19);
    *(_QWORD *)(v27 + v20 + 16) = (unsigned int)v19;
    *(_DWORD *)(v27 + v20) = 863465573;
    *(_QWORD *)(v27 + v20 + 24) = 0LL;
  }
  LOBYTE(v20) = v28;
  return USBPORT_ReleaseEpListLock(a1, v20);
}
