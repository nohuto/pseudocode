/*
 * XREFs of USBPORT_Rh_IntrEp_Worker @ 0x180007DA4
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x180008C60 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 * Callees:
 *     USBPORT_RootHub_Endpoint1_Peek @ 0x18000801C (USBPORT_RootHub_Endpoint1_Peek.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_RHStatus_TO_USBDStatus @ 0x18001534C (USBPORT_RHStatus_TO_USBDStatus.c)
 *     USBPORT_TxAcquireLock @ 0x180015370 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_RootHub_Endpoint1 @ 0x18003B064 (USBPORT_RootHub_Endpoint1.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 */

__int64 __fastcall USBPORT_Rh_IntrEp_Worker(_QWORD *Object, ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v4; // rsi
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // r10
  signed __int32 v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  PIRP v14; // r8
  signed __int32 v15; // ecx
  unsigned int v16; // edx
  __int64 v17; // rdx
  __int64 v18; // rdx
  ULONG_PTR v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rsi
  char v24; // al
  __int64 v25; // r8
  signed __int32 v26; // ecx
  unsigned int v27; // r9d
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v31[2]; // [rsp+38h] [rbp-40h] BYREF

  memset(v31, 0, sizeof(v31));
  USBPORT_AssertSig(BugCheckParameter2);
  v4 = Object[8];
  USBPORT_AssertSig(v4);
  v30 = 32;
  result = USBPORT_RootHub_Endpoint1_Peek(Object, BugCheckParameter2, v31, &v30);
  v6 = Object[8];
  v7 = (int)result;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 0xFFFFFFFF);
    v9 = *(_QWORD *)(v6 + 40);
    v10 = 32LL * ((unsigned int)(v8 - 1) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v10 + v9 + 16) = v31;
    result = v30;
    *(_QWORD *)(v10 + v9 + 24) = v30;
    *(_DWORD *)(v10 + v9) = 829912169;
    *(_QWORD *)(v10 + v9 + 8) = v7;
  }
  if ( (_DWORD)v7 != 1 )
  {
    v11 = Object[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32);
      v13 = *(_QWORD *)(v11 + 40);
      v12 *= 32LL;
      *(_DWORD *)(v12 + v13) = 846689385;
      *(_QWORD *)(v12 + v13 + 8) = 0LL;
      *(_QWORD *)(v12 + v13 + 16) = v7;
      *(_QWORD *)(v12 + v13 + 24) = 0LL;
    }
    v14 = IoCsqRemoveNextIrp((PIO_CSQ)(v4 + 4872), 0LL);
    result = Object[8];
    if ( *(_QWORD *)(result + 40) )
    {
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)(result + 24), 0xFFFFFFFF);
      v16 = *(_DWORD *)(result + 32);
      result = *(_QWORD *)(result + 40);
      v17 = 32LL * ((v15 - 1) & v16);
      *(_DWORD *)(v17 + result) = 863466601;
      *(_QWORD *)(v17 + result + 8) = v14;
      *(_QWORD *)(v17 + result + 16) = 0LL;
      *(_QWORD *)(v17 + result + 24) = 0LL;
    }
    if ( v14 )
    {
      v18 = Object[8];
      v19 = *(_QWORD *)(v14->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v20 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32);
        v21 = *(_QWORD *)(v18 + 40);
        v20 *= 32LL;
        *(_DWORD *)(v20 + v21) = 880243817;
        *(_QWORD *)(v20 + v21 + 8) = v19;
        *(_QWORD *)(v20 + v21 + 16) = 0LL;
        *(_QWORD *)(v20 + v21 + 24) = v14;
      }
      USBPORT_AssertSig(v19);
      v22 = USBPORT_RootHub_Endpoint1(Object, v19, v31, v30);
      v23 = (int)USBPORT_RHStatus_TO_USBDStatus(v22);
      v24 = USBPORT_TxAcquireLock(Object, 0LL);
      v25 = Object[8];
      if ( *(_QWORD *)(v25 + 40) )
      {
        v26 = _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 24), 0xFFFFFFFF);
        v27 = *(_DWORD *)(v25 + 32);
        v28 = *(_QWORD *)(v25 + 40);
        v29 = 32LL * ((v26 - 1) & v27);
        *(_DWORD *)(v29 + v28) = 897021033;
        *(_QWORD *)(v29 + v28 + 8) = v19;
        *(_QWORD *)(v29 + v28 + 16) = v23;
        *(_QWORD *)(v29 + v28 + 24) = 0LL;
      }
      *(_DWORD *)(v19 + 200) = v23;
      return USBPORT_Core_iCompleteDoneTransfer(Object, v24);
    }
  }
  return result;
}
