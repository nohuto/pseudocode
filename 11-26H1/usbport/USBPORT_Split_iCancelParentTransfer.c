/*
 * XREFs of USBPORT_Split_iCancelParentTransfer @ 0x180031C9C
 * Callers:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 * Callees:
 *     USBPORT_Core_iCancelPriorityTransfer @ 0x18000DF0C (USBPORT_Core_iCancelPriorityTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_Split_iCancelParentTransfer(__int64 a1, __int64 a2)
{
  ULONG_PTR v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD **v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax

  v4 = USBPORT_EndpointFromHandle(*(_QWORD *)(a2 + 440));
  USBPORT_AssertSig(v4, *(_DWORD *)(v4 + 16), 0x50456368u);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32);
    v7 = *(_QWORD *)(v5 + 40);
    v6 *= 32LL;
    *(_DWORD *)(v6 + v7) = 812867939;
    *(_QWORD *)(v6 + v7 + 8) = a2;
    *(_QWORD *)(v6 + v7 + 16) = 0LL;
    *(_QWORD *)(v6 + v7 + 24) = 0LL;
  }
  v8 = (_QWORD **)(a2 + 464);
  v9 = *v8;
  while ( v9 != v8 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    v11 = (__int64)(v9 - 60);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32);
      v13 = *(_QWORD *)(v10 + 40);
      v12 *= 32LL;
      *(_DWORD *)(v12 + v13) = 829645155;
      *(_QWORD *)(v12 + v13 + 8) = 0LL;
      *(_QWORD *)(v12 + v13 + 16) = 0LL;
      *(_QWORD *)(v12 + v13 + 24) = v11;
    }
    USBPORT_AssertSig((ULONG_PTR)(v9 - 60), *(_DWORD *)(v11 + 48), 0x43787254u);
    v9 = (_QWORD *)*v9;
    USBPORT_Core_iCancelPriorityTransfer(a1, v11);
  }
}
