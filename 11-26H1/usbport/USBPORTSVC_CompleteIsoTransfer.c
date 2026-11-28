/*
 * XREFs of USBPORTSVC_CompleteIsoTransfer @ 0x180014FB0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_iCompleteTransfer @ 0x18000F8A0 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_EndpointFromHandle @ 0x180013DF0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_FlushIsoTransfer @ 0x1800140F0 (USBPORT_FlushIsoTransfer.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORTSVC_CompleteIsoTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rbp
  __int64 v8; // rsi
  int v9; // edi
  __int64 v10; // rcx
  signed __int32 v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  ULONG_PTR v16; // rax
  __int64 v17; // rdx
  int v18; // eax

  v4 = a1 - 7168;
  USBPORT_AssertSig(a1 - 7168);
  v7 = *(_QWORD *)(v4 + 16);
  v8 = a3 - 352;
  v9 = v4 + 2544;
  USBPORT_AssertSig(a3 - 352);
  v10 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 0xFFFFFFFF);
    v12 = *(_DWORD *)(v10 + 32);
    v13 = *(_QWORD *)(v10 + 40);
    v14 = 32LL * ((v11 - 1) & v12);
    *(_DWORD *)(v14 + v13) = 1685025641;
    *(_QWORD *)(v14 + v13 + 8) = 0LL;
    *(_QWORD *)(v14 + v13 + 16) = v8;
    *(_QWORD *)(v14 + v13 + 24) = *(_QWORD *)(v4 + 976);
  }
  v15 = *(_QWORD *)(v4 + 976);
  if ( v15 != v8 && v15 )
    v9 = 0;
  v16 = USBPORT_EndpointFromHandle(*(_QWORD *)(v8 + 440));
  USBPORT_AssertSig(v16);
  _InterlockedOr((volatile signed __int32 *)(v8 + 108), 0x200u);
  v18 = USBPORT_FlushIsoTransfer(v7, v17, a3, a4);
  USBPORT_Core_iCompleteTransfer(v7, v9, a3 - 352, v18, 19, 9);
}
