/*
 * XREFs of USBPORT_InternalCloseConfiguration @ 0x180026CE8
 * Callers:
 *     USBPORT_RootHub_RemoveDevice @ 0x18003B854 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoRemoveDevice @ 0x18003E49C (USBPORT_NeoRemoveDevice.c)
 *     USBPORT_SelectConfiguration @ 0x180042E70 (USBPORT_SelectConfiguration.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x18000D460 (USBPORT_ClosePipe.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_InternalCloseConfiguration(ULONG_PTR a1, _QWORD *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  signed __int32 v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD **v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  unsigned __int8 *v17; // r15
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  ULONG_PTR v22; // r14
  __int64 v23; // r12

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x48766544u);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 )
  {
    USBPORT_AssertSig(*(_QWORD *)(a1 + 72), *(_DWORD *)v4, 0x48676643u);
    v8 = a2[8];
    v9 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 4LL);
    if ( *(_QWORD *)(v8 + 40) )
    {
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 24), 0xFFFFFFFF);
      v11 = *(_DWORD *)(v8 + 32);
      v12 = *(_QWORD *)(v8 + 40);
      v13 = 32LL * ((v10 - 1) & v11);
      *(_DWORD *)(v13 + v12) = 1195787107;
      *(_QWORD *)(v13 + v12 + 8) = v9;
      *(_QWORD *)(v13 + v12 + 16) = 0LL;
      *(_QWORD *)(v13 + v12 + 24) = v4;
    }
    v14 = (_QWORD **)(v4 + 16);
    while ( 1 )
    {
      v15 = *v14;
      if ( *v14 == v14 )
        break;
      if ( (_QWORD **)v15[1] != v14 || (v16 = (_QWORD *)*v15, *(_QWORD **)(*v15 + 8LL) != v15) )
        __fastfail(3u);
      *v14 = v16;
      v17 = (unsigned __int8 *)(v15 - 1);
      v16[1] = v14;
      USBPORT_AssertSig((ULONG_PTR)(v15 - 1), *((_DWORD *)v15 - 2), 0x48786649u);
      v18 = a2[8];
      v19 = v17[32];
      if ( *(_QWORD *)(v18 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
        v21 = *(_QWORD *)(v18 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 1481001315;
        *(_QWORD *)(v20 + v21 + 8) = v17;
        *(_QWORD *)(v20 + v21 + 16) = 0LL;
        *(_QWORD *)(v20 + v21 + 24) = v4;
      }
      if ( (_BYTE)v19 )
      {
        v22 = (ULONG_PTR)(v17 + 40);
        v23 = v19;
        do
        {
          USBPORT_ClosePipe(a1, a2, v22);
          v22 += 48LL;
          --v23;
        }
        while ( v23 );
      }
      ExFreePoolWithTag(v17, 0x70627375u);
    }
    ExFreePoolWithTag((PVOID)v4, 0x70627375u);
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  else
  {
    v5 = a2[8];
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
      v7 = *(_QWORD *)(v5 + 40);
      v6 *= 32LL;
      *(_DWORD *)(v6 + v7) = 1195787118;
      *(_QWORD *)(v6 + v7 + 8) = 0LL;
      *(_QWORD *)(v6 + v7 + 16) = 0LL;
      *(_QWORD *)(v6 + v7 + 24) = a1;
    }
  }
}
