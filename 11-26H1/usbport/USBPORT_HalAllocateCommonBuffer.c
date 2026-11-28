/*
 * XREFs of USBPORT_HalAllocateCommonBuffer @ 0x180028590
 * Callers:
 *     USBPORT_OpenEndpoint @ 0x18001E2CC (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x18001F858 (USBPORT_PokeEndpoint.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x18002A01C (USBPORT_AllocateControllerCommonBuffers.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall USBPORT_HalAllocateCommonBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // r8
  unsigned int v3; // ebx
  _QWORD *v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  ULONG_PTR v9; // r15
  unsigned int v10; // eax
  unsigned int v11; // ebp
  unsigned __int64 v12; // rsi
  _QWORD **v13; // r14
  KIRQL v14; // r8
  _QWORD *v15; // rax
  _QWORD **v16; // rcx
  _QWORD *v17; // rdx
  __int64 v18; // rax
  _BYTE *v19; // rcx
  __int64 Pool2; // rax
  __int64 v21; // r9
  PHYSICAL_ADDRESS *v22; // r14
  void *ContiguousNodeMemory; // rax
  __int64 v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rax
  _BYTE *v27; // rsi
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+80h] [rbp+8h] BYREF
  __int64 v36; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v7 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32);
    v8 = *(_QWORD *)(v2 + 40);
    v7 *= 32LL;
    *(_DWORD *)(v7 + v8) = 1047356257;
    *(_QWORD *)(v7 + v8 + 8) = 0LL;
    *(_QWORD *)(v7 + v8 + 16) = 0LL;
    *(_QWORD *)(v7 + v8 + 24) = a2;
  }
  v9 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v9, *(_DWORD *)v9, 0x4F444648u);
  v10 = *(_DWORD *)(v9 + 2288);
  v11 = (a2 + 4095) & 0xFFFFF000;
  v12 = -(__int64)(v11 < v10) & 0xFFFFFFFFFFFFFFF8uLL;
  v13 = (_QWORD **)(v9 + (-(__int64)(v11 < v10) & 0xFFFFFFFFFFFFFFF0uLL) + 2256);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 2296));
  v15 = *v13;
  if ( *v13 != v13 )
  {
    while ( 1 )
    {
      v16 = (_QWORD **)*v15;
      v5 = v15 - 1;
      if ( v11 <= *((_DWORD *)v15 + 4) )
        break;
      v15 = (_QWORD *)*v15;
      v5 = 0LL;
      if ( v16 == v13 )
        goto LABEL_10;
    }
    if ( v16[1] != v15 || (v17 = (_QWORD *)v15[1], (_QWORD *)*v17 != v15) )
      __fastfail(3u);
    *v17 = v16;
    v16[1] = v17;
    --*(_DWORD *)(v12 + v9 + 2280);
  }
LABEL_10:
  KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 2296), v14);
  if ( v5 )
  {
    v18 = *((unsigned int *)v5 + 6);
    v19 = (_BYTE *)v5[6];
    if ( *((_DWORD *)v5 + 6) )
    {
      do
      {
        *v19++ = 0;
        --v18;
      }
      while ( v18 );
    }
    goto LABEL_27;
  }
  v5 = 0LL;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1885500277LL);
  v22 = (PHYSICAL_ADDRESS *)Pool2;
  if ( !Pool2 )
    goto LABEL_27;
  v5 = (_QWORD *)Pool2;
  if ( *(_DWORD *)(v9 + 2304) )
  {
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(v11, 0LL, 0x7FFFFFFFLL, 0x100000000LL, 4, 0x80000000);
    v24 = (__int64)ContiguousNodeMemory;
    if ( ContiguousNodeMemory )
    {
      PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
      goto LABEL_23;
    }
LABEL_26:
    ExFreePoolWithTag(v22, 0x70627375u);
    v5 = 0LL;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(v9 + 2120) )
  {
    v25 = *(_QWORD *)(v9 + 2144);
    v36 = 0xFFFFFFFFLL;
    v26 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v25 + 8) + 152LL))(
            v25,
            &v36,
            v11,
            &PhysicalAddress,
            1,
            0x80000000);
  }
  else
  {
    LOBYTE(v21) = 1;
    v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v9 + 2128)
                                                                                             + 8LL)
                                                                                 + 16LL))(
            *(_QWORD *)(v9 + 2128),
            v11,
            &PhysicalAddress,
            v21);
  }
  v24 = v26;
  if ( !v26 )
    goto LABEL_26;
LABEL_23:
  *(_DWORD *)(v9 + 5372) += v11;
  v22->LowPart = 1114533187;
  v22[3].LowPart = v11;
  v22[4].QuadPart = v24;
  v27 = (_BYTE *)(v24 & 0xFFFFFFFFFFFFF000uLL);
  v22[5] = PhysicalAddress;
  v22[6].QuadPart = (__int64)v27;
  v22[7].LowPart = PhysicalAddress.LowPart & 0xFFFFF000;
  v28 = v11;
  if ( v11 )
  {
    do
    {
      *v27++ = 0;
      --v28;
    }
    while ( v28 );
  }
LABEL_27:
  v29 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v29 + 40) )
  {
    v30 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v29 + 24)) & *(_DWORD *)(v29 + 32);
    v31 = *(_QWORD *)(v29 + 40);
    v32 = 32 * v30;
    *(_DWORD *)(v32 + v31) = 1013801825;
    if ( v5 )
      v33 = v5[6];
    else
      v33 = 0LL;
    *(_QWORD *)(v32 + v31 + 8) = v33;
    if ( v5 )
      v3 = *((_DWORD *)v5 + 14);
    *(_QWORD *)(v32 + v31 + 16) = v3;
    *(_QWORD *)(v32 + v31 + 24) = v5;
  }
  return v5;
}
