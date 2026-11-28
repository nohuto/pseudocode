/*
 * XREFs of USBPORT_FlushRhCallbacks @ 0x180032144
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORTBUSIF_RootHubInitNotification @ 0x180030480 (USBPORTBUSIF_RootHubInitNotification.c)
 *     USBPORT_StopRootHubPdo @ 0x1800358C0 (USBPORT_StopRootHubPdo.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     ReadUsb2CfgFlag @ 0x180031DAC (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x180032438 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_FindCompanionControllers @ 0x18003FEF8 (USBPORT_FindCompanionControllers.c)
 *     USBPORT_FindUSB2Controller @ 0x180040080 (USBPORT_FindUSB2Controller.c)
 */

void __fastcall USBPORT_FlushRhCallbacks(_QWORD *Object)
{
  int *v1; // r14
  _QWORD *USB2Controller; // rsi
  __int64 v4; // rdx
  __int64 Usb2CfgFlag; // rbp
  unsigned int v6; // edi
  __int64 v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  __int64 CompanionControllers; // rax
  __int64 v13; // r8
  _DWORD *v14; // rbp
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  ULONG_PTR *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax

  v1 = (int *)Object[8];
  USB2Controller = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v1, *v1, 0x4F444648u);
  Usb2CfgFlag = (unsigned int)ReadUsb2CfgFlag((__int64)Object);
  if ( (v1[330] & 0x10) != 0 )
  {
    USB2Controller = Object;
    v6 = 2 - ((_DWORD)Usb2CfgFlag != 0);
  }
  else if ( (v1[332] & 0x100) != 0 )
  {
    USB2Controller = (_QWORD *)USBPORT_FindUSB2Controller(Object);
    v6 = 4 - ((_DWORD)Usb2CfgFlag != 0);
  }
  else
  {
    v6 = 5;
  }
  v7 = Object[8];
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v7 + 40);
    v4 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v4 + v10) = 1399353958;
    *(_QWORD *)(v4 + v10 + 8) = v6;
    *(_QWORD *)(v4 + v10 + 16) = Usb2CfgFlag;
    *(_QWORD *)(v4 + v10 + 24) = Object;
  }
  v1[1362] = v6;
  if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
      v11 = USB2Controller;
LABEL_14:
      USBPORT_InvokeRhCallback(v11);
      goto LABEL_24;
    }
    if ( v6 != 3 )
    {
      if ( v6 != 5 )
        goto LABEL_24;
      v11 = Object;
      goto LABEL_14;
    }
  }
  if ( USB2Controller )
  {
    LOBYTE(v4) = 1;
    CompanionControllers = USBPORT_FindCompanionControllers(USB2Controller, v4);
    v13 = Object[8];
    v14 = (_DWORD *)CompanionControllers;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32);
      v16 = *(_QWORD *)(v13 + 40);
      v15 *= 32LL;
      *(_DWORD *)(v15 + v16) = 828928614;
      *(_QWORD *)(v15 + v16 + 8) = v6;
      *(_QWORD *)(v15 + v16 + 16) = USB2Controller;
      *(_QWORD *)(v15 + v16 + 24) = Object;
    }
    v17 = 0LL;
    if ( CompanionControllers )
    {
      while ( (unsigned int)v17 < *v14 )
      {
        v18 = Object[8];
        v19 = *(ULONG_PTR **)&v14[2 * v17 + 2];
        if ( *(_QWORD *)(v18 + 40) )
        {
          v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
          v21 = *(_QWORD *)(v18 + 40);
          v20 *= 32LL;
          *(_DWORD *)(v20 + v21) = 845705830;
          *(_QWORD *)(v20 + v21 + 8) = v19;
          *(_QWORD *)(v20 + v21 + 16) = 0LL;
          *(_QWORD *)(v20 + v21 + 24) = 0LL;
        }
        USBPORT_AssertSig(v19[8], *(_DWORD *)v19[8], 0x4F444648u);
        USBPORT_InvokeRhCallback(v19);
        ObfDereferenceObject(v19);
        v17 = (unsigned int)(v17 + 1);
      }
      ExFreePoolWithTag(v14, 0x70627375u);
    }
  }
LABEL_24:
  v22 = Object[8];
  if ( *(_QWORD *)(v22 + 40) )
  {
    v23 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32);
    v24 = *(_QWORD *)(v22 + 40);
    v23 *= 32LL;
    *(_DWORD *)(v23 + v24) = 862483046;
    *(_QWORD *)(v23 + v24 + 8) = 0LL;
    *(_QWORD *)(v23 + v24 + 16) = USB2Controller;
    *(_QWORD *)(v23 + v24 + 24) = Object;
  }
  if ( USB2Controller != Object )
  {
    if ( USB2Controller )
      ObfDereferenceObject(USB2Controller);
  }
}
