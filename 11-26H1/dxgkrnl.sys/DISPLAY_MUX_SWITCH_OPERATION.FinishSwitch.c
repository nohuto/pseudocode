/*
 * XREFs of ?FinishSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@@Z
 * Callers:
 *     DxgkDisplayMuxSwitchFinish
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAU_FDO_CONTEXT@@W4LocksToAcquire@@@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?CheckForMdmFaultOrDelayInjection@@YA_NW4_D3DKMT_DISPLAYMUX_SWITCH_INJECTION_STAGE@@W4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@@Z
 *     ?FindAdapterAndAcquire@AUTO_REMOVE_LOCK@@QEAAJPEAU_LUID@@@Z
 *     ?Release@AUTO_REMOVE_LOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _DXGKCALLONEXIT__lambda_3df126e43ef527cc1a2970c1b44a89a0____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DpiDxgkDdiDisplayMuxPostSwitchAway
 *     DpiDxgkDdiDisplayMuxPostSwitchToPhase2
 *     DxgkWriteDiagEntry
 */

void __fastcall DISPLAY_MUX_SWITCH_OPERATION::FinishSwitch(
        DISPLAY_MUX_SWITCH_OPERATION *this,
        struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *a2)
{
  char *v3; // rdi
  int AdapterAndAcquire; // eax
  int v5; // eax
  unsigned int v6; // edx
  int v7; // eax
  int v8; // eax
  unsigned __int8 v9[8]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v10; // [rsp+38h] [rbp-71h] BYREF
  char v11; // [rsp+40h] [rbp-69h]
  __int64 v12; // [rsp+48h] [rbp-61h] BYREF
  char v13; // [rsp+50h] [rbp-59h]
  _QWORD v14[2]; // [rsp+58h] [rbp-51h] BYREF
  char v15; // [rsp+68h] [rbp-41h]
  _BYTE v16[8]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v17; // [rsp+78h] [rbp-31h]
  int v18; // [rsp+90h] [rbp-19h]
  _DWORD v19[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-1h]
  __int128 v21; // [rsp+B0h] [rbp+7h]
  __int64 v22; // [rsp+C0h] [rbp+17h]
  __int64 v23; // [rsp+C8h] [rbp+1Fh]
  __int64 v24; // [rsp+D0h] [rbp+27h]
  __int64 v25; // [rsp+D8h] [rbp+2Fh]
  struct _D3DKMT_DISPLAYMUX_SWITCH_STATUS *v26; // [rsp+118h] [rbp+6Fh] BYREF

  v26 = a2;
  v14[0] = this;
  v15 = 1;
  v14[1] = &v26;
  v3 = (char *)this + 92;
  v10 = 0LL;
  v11 = 0;
  AdapterAndAcquire = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v10, (struct _LUID *)((char *)this + 68));
  if ( !CheckFailed(AdapterAndAcquire, 1283, (__int64)v3, 0x4AFu) )
  {
    v12 = 0LL;
    v13 = 0;
    v5 = AUTO_REMOVE_LOCK::FindAdapterAndAcquire((PVOID *)&v12, (struct _LUID *)this + 10);
    if ( !CheckFailed(v5, 1281, (__int64)v3, 0x4B7u) )
    {
      CInterfaceCallContext::CInterfaceCallContext((__int64)v16, v12);
      if ( !CheckFailed(v18, 1285, (__int64)v3, 0x4BFu) && !CheckForMdmFaultOrDelayInjection(16, 1282, (__int64)v3) )
      {
        v6 = *((_DWORD *)this + 22);
        v9[0] = 0;
        v7 = DpiDxgkDdiDisplayMuxPostSwitchToPhase2(v17, v6, v9);
        if ( v7 >= 0 )
        {
          *((_DWORD *)this + 1) = 3;
        }
        if ( !CheckFailed(v7, 1282, (__int64)v3, 0x4CDu) )
        {
          if ( !v9[0] )
          {
            *((_DWORD *)this + 76) |= 4u;
            v23 = 0LL;
            v19[0] = 6;
            v20 = 0LL;
            v21 = 0LL;
            v19[1] = 64;
            v22 = 0LL;
            v24 = 137LL;
            v25 = 0LL;
            DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v19);
          }
          CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v16);
          CInterfaceCallContext::CInterfaceCallContext((__int64)v16, v10);
          if ( !CheckFailed(v18, 1286, (__int64)v3, 0x4E2u) && !CheckForMdmFaultOrDelayInjection(17, 1284, (__int64)v3) )
          {
            v8 = DpiDxgkDdiDisplayMuxPostSwitchAway(v17, *((_DWORD *)this + 19));
            if ( v8 >= 0 )
            {
              *(_DWORD *)this = 3;
            }
            CheckFailed(v8, 1284, (__int64)v3, 0x4EFu);
          }
        }
      }
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v16);
    }
    AUTO_REMOVE_LOCK::Release((PVOID *)&v12);
  }
  AUTO_REMOVE_LOCK::Release((PVOID *)&v10);
  DXGKCALLONEXIT__lambda_3df126e43ef527cc1a2970c1b44a89a0____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v14);
}
