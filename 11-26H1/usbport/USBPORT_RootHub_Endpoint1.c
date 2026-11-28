/*
 * XREFs of USBPORT_RootHub_Endpoint1 @ 0x18003B064
 * Callers:
 *     USBPORT_Rh_IntrEp_Worker @ 0x180007DA4 (USBPORT_Rh_IntrEp_Worker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 *     memset @ 0x1800457C0 (memset.c)
 */

__int64 __fastcall USBPORT_RootHub_Endpoint1(__int64 a1, ULONG_PTR a2, const void *a3, unsigned int a4)
{
  size_t v5; // r15
  unsigned int v8; // ebx
  __int64 v9; // rcx
  signed __int32 v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int *v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rcx
  PVOID v17; // rbp
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  signed __int32 v23; // eax
  unsigned int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax

  v5 = a4;
  v8 = 0;
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 0xFFFFFFFF);
    v11 = *(_DWORD *)(v9 + 32);
    v12 = *(_QWORD *)(v9 + 40);
    v13 = 32LL * ((v10 - 1) & v11);
    *(_DWORD *)(v13 + v12) = 808546373;
    *(_QWORD *)(v13 + v12 + 8) = a3;
    *(_QWORD *)(v13 + v12 + 16) = v5;
    *(_QWORD *)(v13 + v12 + 24) = 0LL;
  }
  v14 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v14, *v14, 0x4F444648u);
  if ( (v14[332] & 0x10) != 0 || (v14[419] & 0x40) != 0 )
  {
    v30 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v30 + 40) )
    {
      v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
      v32 = *(_QWORD *)(v30 + 40);
      v31 *= 32LL;
      *(_DWORD *)(v31 + v32) = 842100805;
      *(_QWORD *)(v31 + v32 + 8) = 0LL;
      *(_QWORD *)(v31 + v32 + 16) = 0LL;
      *(_QWORD *)(v31 + v32 + 24) = 0LL;
    }
    return 1;
  }
  else
  {
    v15 = *(_QWORD *)(a2 + 232);
    if ( v15
      && *(_DWORD *)(a2 + 356)
      && ((v16 = *(_QWORD *)(v15 + 48), (*(_BYTE *)(v16 + 10) & 5) == 0)
        ? (v17 = MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u))
        : (v17 = *(PVOID *)(v16 + 24)),
          v17 && (v18 = *(_DWORD *)(a2 + 356), v18 >= (unsigned int)v5)) )
    {
      memset(v17, 0, v18);
      *(_DWORD *)(a2 + 196) = v5;
      *(_DWORD *)(v15 + 36) = v5;
      memmove(v17, a3, v5);
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32);
        v21 = *(_QWORD *)(v19 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 858878021;
        *(_QWORD *)(v20 + v21 + 8) = a3;
        *(_QWORD *)(v20 + v21 + 16) = v17;
        *(_QWORD *)(v20 + v21 + 24) = v5;
      }
    }
    else
    {
      v22 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
        v24 = *(_DWORD *)(v22 + 32);
        v25 = *(_QWORD *)(v22 + 40);
        v26 = 32LL * ((v23 - 1) & v24);
        *(_DWORD *)(v26 + v25) = 825323589;
        *(_QWORD *)(v26 + v25 + 8) = v5;
        *(_QWORD *)(v26 + v25 + 16) = *(unsigned int *)(a2 + 356);
        *(_QWORD *)(v26 + v25 + 24) = 0LL;
      }
      if ( v15 )
        *(_DWORD *)(v15 + 36) = 0;
      v27 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v27 + 40) )
      {
        v28 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v27 + 24)) & *(_DWORD *)(v27 + 32);
        v29 = *(_QWORD *)(v27 + 40);
        v28 *= 32LL;
        *(_DWORD *)(v28 + v29) = 875655237;
        *(_QWORD *)(v28 + v29 + 8) = 0LL;
        *(_QWORD *)(v28 + v29 + 16) = 0LL;
        *(_QWORD *)(v28 + v29 + 24) = 0LL;
      }
      return 2;
    }
  }
  return v8;
}
