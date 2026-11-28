/*
 * XREFs of USBPORT_LegacyGetUnicodeName @ 0x180009164
 * Callers:
 *     USBPORT_FdoDeviceControlIrp @ 0x180008AC4 (USBPORT_FdoDeviceControlIrp.c)
 * Callees:
 *     USBPORT_UserGetRootHubName @ 0x1800085DC (USBPORT_UserGetRootHubName.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_UserGetControllerKey @ 0x1800418A8 (USBPORT_UserGetControllerKey.c)
 *     memmove @ 0x1800454C0 (memmove.c)
 */

__int64 __fastcall USBPORT_LegacyGetUnicodeName(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbx
  ULONG_PTR v5; // rcx
  int v8; // r12d
  unsigned int v9; // r13d
  int v10; // r14d
  __int64 v11; // rsi
  unsigned int v12; // edi
  _DWORD *Pool2; // rax
  _DWORD *v14; // rbx
  unsigned int *v15; // rdi
  _DWORD *v16; // r8
  int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // edx
  int v21; // edi
  __int64 v22; // rdx
  signed __int32 v24; // ecx
  unsigned int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // r8

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(a1 + 64);
  *a3 = 0;
  v8 = *(_DWORD *)(v3 + 24);
  USBPORT_AssertSig(v5);
  v9 = *(_DWORD *)(v3 + 8);
  v10 = 6;
  v11 = *(_QWORD *)(a2 + 24);
  if ( v9 < 6 )
    return 3221225507LL;
  v12 = 22;
  while ( 1 )
  {
    if ( !v12 || (Pool2 = (_DWORD *)ExAllocatePool2(256LL, v12, 1885500277LL), (v14 = Pool2) == 0LL) )
    {
      v21 = -1073741670;
      goto LABEL_16;
    }
    Pool2[2] = v12;
    v15 = Pool2 + 4;
    v16 = Pool2 + 4;
    if ( v8 == 2229284 )
    {
      *Pool2 = 2;
      USBPORT_UserGetControllerKey(a1, Pool2, v16);
    }
    else
    {
      *Pool2 = 7;
      USBPORT_UserGetRootHubName(a1, Pool2, v16);
    }
    v17 = v14[1];
    if ( v17 != 7 )
      break;
    v12 = v14[3];
    ExFreePoolWithTag(v14, 0x70627375u);
  }
  if ( v17 )
  {
    v21 = -1073741823;
  }
  else
  {
    v18 = *v15;
    v19 = -1;
    v20 = *v15 + 4;
    if ( v20 >= *v15 )
      v19 = *v15 + 4;
    *(_DWORD *)v11 = v19;
    if ( v9 < v19 || v20 < v18 )
    {
      *(_WORD *)(v11 + 4) = 0;
    }
    else
    {
      memmove((void *)(v11 + 4), v14 + 5, *v15);
      v10 = *(_DWORD *)v11;
    }
    *a3 = v10;
    v21 = 0;
  }
  ExFreePoolWithTag(v14, 0x70627375u);
LABEL_16:
  v22 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v22 + 40) )
  {
    v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 24), 0xFFFFFFFF);
    v25 = *(_DWORD *)(v22 + 32);
    v26 = *(_QWORD *)(v22 + 40);
    v27 = 32LL * ((v24 - 1) & v25);
    *(_QWORD *)(v27 + v26 + 8) = v21;
    *(_QWORD *)(v27 + v26 + 24) = (unsigned int)*a3;
    *(_DWORD *)(v27 + v26) = 1313756519;
    *(_QWORD *)(v27 + v26 + 16) = v11;
  }
  return (unsigned int)v21;
}
