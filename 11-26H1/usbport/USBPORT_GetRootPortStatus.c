/*
 * XREFs of USBPORT_GetRootPortStatus @ 0x1800409C8
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1800082D8 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Check_DCA_Enabled @ 0x180040750 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_ValidateRootPortApi @ 0x180042758 (USBPORT_ValidateRootPortApi.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

char __fastcall USBPORT_GetRootPortStatus(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  ULONG_PTR v3; // r14
  __int64 v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned __int16 v13; // dx
  unsigned int (__fastcall *v14)(_QWORD, GUID *, __int64, __int64 *); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v18 = 0LL;
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 24), 0xFFFFFFFF);
    v9 = *(_DWORD *)(v7 + 32);
    v10 = *(_QWORD *)(v7 + 40);
    v11 = 32LL * ((v8 - 1) & v9);
    *(_DWORD *)(v11 + v10) = 1934643815;
    *(_QWORD *)(v11 + v10 + 8) = 0LL;
    *(_QWORD *)(v11 + v10 + 16) = 0LL;
    *(_QWORD *)(v11 + v10 + 24) = *a3;
  }
  LOBYTE(v12) = USBPORT_ValidateRootPortApi(a1, *a3);
  if ( !(_BYTE)v12 )
  {
    *(_DWORD *)(a2 + 4) = 5;
    return v12;
  }
  LOBYTE(v12) = USBPORT_Check_DCA_Enabled(a1);
  if ( !(_BYTE)v12 )
  {
    *(_DWORD *)(a2 + 4) = 3;
    return v12;
  }
  v13 = *a3;
  WORD2(v18) = *a3;
  LODWORD(v18) = 0;
  v14 = *(unsigned int (__fastcall **)(_QWORD, GUID *, __int64, __int64 *))(*(_QWORD *)(v3 + 1096) + 464LL);
  if ( !v14 )
    goto LABEL_10;
  if ( v14(*(_QWORD *)(v3 + 1088), &GUID_USBPRIV_ROOTPORT_STATUS, 8LL, &v18) == 6 )
  {
    v13 = WORD2(v18);
LABEL_10:
    USBPORT_GetRootHubPortStatus(v3, v13, (int *)&v18);
  }
  LOBYTE(v12) = v18;
  a3[1] = v18;
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v15 + 40) )
  {
    v16 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32);
    v12 = *(_QWORD *)(v15 + 40);
    v16 *= 32LL;
    *(_DWORD *)(v16 + v12) = 1045451367;
    *(_QWORD *)(v16 + v12 + 8) = 0LL;
    *(_QWORD *)(v16 + v12 + 16) = 0LL;
    *(_QWORD *)(v16 + v12 + 24) = 0LL;
  }
  *(_DWORD *)(a2 + 4) = 0;
  return v12;
}
