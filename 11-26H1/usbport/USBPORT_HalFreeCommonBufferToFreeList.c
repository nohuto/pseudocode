/*
 * XREFs of USBPORT_HalFreeCommonBufferToFreeList @ 0x180042C1C
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x18001D430 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x18001F858 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x180042B18 (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_HalFreeCommonBufferToFreeList(__int64 a1, __int64 a2)
{
  unsigned int *v3; // rsi
  __int64 v4; // rcx
  ULONG_PTR v5; // r14
  signed __int32 v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rdx
  ULONG_PTR v11; // rbx
  unsigned int v12; // eax
  unsigned __int64 v13; // r12
  __int64 **v14; // rdi
  KIRQL v15; // al
  __int64 *v16; // rdx
  KIRQL v17; // r8
  __int64 *v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  __int64 ***v21; // rcx
  __int64 *v22; // rax
  unsigned int v23; // eax
  __int64 *v24; // rax
  __int64 *v25; // rcx

  v3 = (unsigned int *)(a2 + 24);
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v7 = _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF);
    v8 = *(_DWORD *)(v4 + 32);
    v9 = *(_QWORD *)(v4 + 40);
    v10 = 32LL * ((v7 - 1) & v8);
    *(_DWORD *)(v10 + v9) = 1047356262;
    *(_QWORD *)(v10 + v9 + 8) = a2;
    *(_QWORD *)(v10 + v9 + 16) = *v3;
    *(_QWORD *)(v10 + v9 + 24) = *(_QWORD *)(a2 + 48);
  }
  v11 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F444648u);
  v12 = *(_DWORD *)(v11 + 2288);
  v13 = -(__int64)(*v3 < v12) & 0xFFFFFFFFFFFFFFF8uLL;
  v14 = (__int64 **)(v11 + (-(__int64)(*v3 < v12) & 0xFFFFFFFFFFFFFFF0uLL) + 2256);
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 2296));
  v16 = *v14;
  v17 = v15;
  while ( v16 != (__int64 *)v14 )
  {
    if ( *v3 <= *((_DWORD *)v16 + 4) )
    {
      v18 = (__int64 *)v16[1];
      v19 = (_QWORD *)(a2 + 8);
      v20 = *v18;
      if ( *(__int64 **)(*v18 + 8) == v18 )
      {
        *v19 = v20;
        *(_QWORD *)(a2 + 16) = v18;
        *(_QWORD *)(v20 + 8) = v19;
        *v18 = (__int64)v19;
        goto LABEL_11;
      }
LABEL_19:
      __fastfail(3u);
    }
    v16 = (__int64 *)*v16;
  }
  v21 = (__int64 ***)v14[1];
  v22 = (__int64 *)(a2 + 8);
  if ( *v21 != v14 )
    goto LABEL_19;
  *v22 = (__int64)v14;
  *(_QWORD *)(a2 + 16) = v21;
  *v21 = (__int64 **)v22;
  v14[1] = v22;
LABEL_11:
  v23 = *(_DWORD *)(v13 + v11 + 2280);
  if ( v23 < *(_DWORD *)(v13 + v11 + 2284) )
  {
    *(_DWORD *)(v13 + v11 + 2280) = v23 + 1;
  }
  else
  {
    v24 = *v14;
    if ( (__int64 **)(*v14)[1] != v14 )
      goto LABEL_19;
    v25 = (__int64 *)*v24;
    if ( *(__int64 **)(*v24 + 8) != v24 )
      goto LABEL_19;
    *v14 = v25;
    v5 = (ULONG_PTR)(v24 - 1);
    v25[1] = (__int64)v14;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 2296), v17);
  if ( v5 )
    USBPORT_HalFreeCommonBuffer(a1, v5);
}
