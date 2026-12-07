/*
 * XREFs of ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 * Callers:
 *     ??$OpenResource@U_D3DKMT_OPENRESOURCE@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@IPEAVCOREDEVICEACCESS@@HPEAU_EPROCESS@@PEAIPEA_K@Z
 *     ??$OpenResourceFromGlobalHandleOrNtObject@U_D3DKMT_OPENRESOURCE@@@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_DXGSHAREDALLOCOBJECT@@H@Z
 *     ??$QueryResourceInfo@U_D3DKMT_QUERYRESOURCEINFO@@@DXGDEVICE@@QEAAJPEAU_D3DKMT_QUERYRESOURCEINFO@@IPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?OpenResourceObject@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@EPEAU_EPROCESS@@PEAU_DXGSHAREDALLOCOBJECT@@PEAVDXGRESOURCEREFERENCE@@PEAEPEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVDXGAUTOMUTEX@@PEAVDXGAUTOPUSHLOCK@@@Z
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     DxgkCheckSharedResourceAccess
 *     DxgkGetSharedResourceAdapterLuid
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGGLOBAL::GetObjectA(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // ecx
  int v9; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8

  if ( *(struct _KTHREAD **)(a1 + 320) != KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1701;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ShareMutex.IsOwner()", 1701LL, 0LL, 0LL, 0LL, 0LL);
  }
  v6 = (a2 >> 6) & 0xFFFFFF;
  if ( v6 < *(_DWORD *)(a1 + 360) )
  {
    v7 = *(_QWORD *)(a1 + 344);
    v8 = *(_DWORD *)(v7 + 16LL * v6 + 8);
    if ( a2 >> 30 == ((v8 >> 5) & 3) && (v8 & 0x2000) == 0 )
    {
      v9 = v8 & 0x1F;
      if ( v9 )
      {
        if ( a3 == v9 )
        {
          return *(_QWORD *)(v7 + 16LL * v6);
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(318LL, v11, v12, 0LL, 0, -1, L"Handle type mismatch", 62, 0, 0, 0, 0);
          }
        }
      }
    }
  }
  return 0LL;
}
