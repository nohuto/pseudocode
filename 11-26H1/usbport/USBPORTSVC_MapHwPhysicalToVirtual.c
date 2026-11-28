/*
 * XREFs of USBPORTSVC_MapHwPhysicalToVirtual @ 0x1800212C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORTSVC_MapHwPhysicalToVirtual(unsigned int a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rsi
  __int64 v4; // r10
  _QWORD *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  ULONG_PTR v10; // r8
  __int64 v11; // r8
  __int64 v12; // rbp
  __int64 v13; // r15
  __int64 v14; // r9
  __int64 v15; // rcx
  unsigned int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  ULONG_PTR v21; // rbp
  __int64 v22; // r15
  int v23; // r12d
  void *v24; // rdi
  unsigned __int16 v25; // [rsp+30h] [rbp-48h]
  KIRQL v26; // [rsp+88h] [rbp+10h]
  unsigned __int16 v27; // [rsp+98h] [rbp+20h]

  v3 = a2 - 7168;
  v4 = a1;
  if ( *(_DWORD *)(a2 - 7168) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, a2 - 7168, 0x4F444648uLL, 0LL);
  v6 = *(_QWORD **)(v3 + 16);
  v7 = v6[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    v9 = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + v9) = 1349542253;
    *(_QWORD *)(v8 + v9 + 8) = v4;
    *(_QWORD *)(v8 + v9 + 16) = 0LL;
    *(_QWORD *)(v8 + v9 + 24) = a3;
  }
  if ( !a3 )
    return 0LL;
  v10 = a3 - 712;
  if ( *(_DWORD *)(a3 - 712 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v10, 0x50456368uLL, 0LL);
  v11 = *(_QWORD *)(v10 + 416);
  v12 = v6[8];
  v13 = (unsigned int)(v4 - *(_DWORD *)(v11 + 56));
  v14 = v13 + *(_QWORD *)(v11 + 48);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1448112237;
    *(_QWORD *)(v15 + 8) = v4;
    *(_QWORD *)(v15 + 16) = v13;
    *(_QWORD *)(v15 + 24) = *(_QWORD *)(v11 + 48);
  }
  v16 = *(_DWORD *)(v11 + 56);
  if ( (unsigned int)v4 < v16 || (unsigned int)v4 >= *(_DWORD *)(v11 + 24) + v16 )
  {
    v21 = v6[8];
    v22 = *(_QWORD *)(v11 + 48);
    v25 = *(_WORD *)(v3 + 1366);
    v23 = *(_DWORD *)(v11 + 24);
    v27 = *(_WORD *)(v3 + 1364);
    if ( *(_DWORD *)v21 == 1329874504 )
    {
      v26 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 512));
      ObfReferenceObject(v6);
      *(_DWORD *)(v21 + 5960) = v23;
      if ( !v23 )
        v22 = 0LL;
      *(_QWORD *)(v21 + 5952) = v22;
      v24 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)v6);
      if ( v24 )
        ObfDereferenceObject(v24);
      KeReleaseSpinLock((PKSPIN_LOCK)(v21 + 512), v26);
      KeBugCheckEx(0xFEu, 5uLL, v3, v25 | ((unsigned __int64)v27 << 16), a3);
    }
    KeBugCheckEx(0xFEu, 6uLL, v21, 0x4F444648uLL, 0LL);
  }
  v17 = v6[8];
  if ( *(_QWORD *)(v17 + 40) )
  {
    v18 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32);
    v19 = *(_QWORD *)(v17 + 40);
    v18 *= 32LL;
    *(_DWORD *)(v18 + v19) = 1450205549;
    *(_QWORD *)(v18 + v19 + 8) = v4;
    *(_QWORD *)(v18 + v19 + 16) = 0LL;
    *(_QWORD *)(v18 + v19 + 24) = v14;
  }
  return v14;
}
