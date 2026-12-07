/*
 * XREFs of ?VmBusSendSetGuestData@DXG_HOST_GLOBAL_VMBUS@@SAXPEAXEW4SETGUESTDATA_DATATYPE@@0@Z
 * Callers:
 *     ??1DXGDEVICE@@QEAA@XZ
 *     ?VmBusSendSetGuestDataDword@DXG_HOST_GLOBAL_VMBUS@@SAXPEAXK@Z
 * Callees:
 *     ?VmBusSendAsyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

int __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusSendSetGuestData(__int64 a1, char a2, __int64 a3, int *a4)
{
  __int64 v4; // rax
  DXG_VMBUS_CHANNEL_BASE *v5; // rcx
  int v6; // eax
  __int64 v7; // rbx
  unsigned __int8 v9[16]; // [rsp+50h] [rbp+17h] BYREF
  __int64 v10; // [rsp+60h] [rbp+27h]
  __int64 v11; // [rsp+68h] [rbp+2Fh]
  __int128 v12; // [rsp+70h] [rbp+37h]

  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 )
  {
    v5 = *(DXG_VMBUS_CHANNEL_BASE **)a1;
    v10 = 0LL;
    v11 = v4;
    v6 = *a4;
    *(_OWORD *)v9 = 0LL;
    v9[12] = 2;
    *(_DWORD *)&v9[12] = *(_WORD *)&v9[12] & 0x1FF;
    v12 = 0LL;
    LODWORD(v12) = v6;
    LODWORD(v10) = 2;
    DWORD2(v12) = a2 != 0;
    LODWORD(v4) = DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(v5, v9, (struct DXGKVMB_COMMAND_BASE *)v9, 0x30u);
    if ( (int)v4 < 0 )
    {
      v7 = (int)v4;
      WdLogSingleEntry1(2LL, (int)v4);
      WdLogGlobalForLineNumber = 7197;
      LODWORD(v4) = DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"VmBusSendAsyncMessage failed. 0x%I64x",
                      v7,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
    }
  }
  return v4;
}
