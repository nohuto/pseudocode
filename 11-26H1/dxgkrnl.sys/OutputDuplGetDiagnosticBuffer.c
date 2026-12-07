/*
 * XREFs of OutputDuplGetDiagnosticBuffer
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?GetDiagnosticBuffer@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_DIAGNOSTICS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 */

__int64 __fastcall OutputDuplGetDiagnosticBuffer(struct DXGADAPTER *a1, struct _D3DKMT_OUTPUTDUPL_DIAGNOSTICS *a2)
{
  struct DXGADAPTER **v4; // rbx
  struct DXGADAPTER **v5; // rax
  int OutputDuplManager; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edi
  OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rax
  unsigned int DiagnosticBuffer; // ebx
  DXGADAPTER *v14; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-20h] BYREF
  DXGADAPTER *v16; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-10h] BYREF
  OUTPUTDUPL_MGR *v18; // [rsp+90h] [rbp+28h] BYREF

  v16 = 0LL;
  v14 = 0LL;
  v18 = 0LL;
  if ( !a1 || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors((__int64)a1, (__int64)a2) )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    goto LABEL_11;
  }
  v4 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v16);
  v5 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v14);
  OutputDuplManager = FindOutputDuplManager(a1, 0, v5, &v15, v4, &v17, &v18);
  v10 = OutputDuplManager;
  if ( OutputDuplManager >= 0 )
  {
    RemoteOutputDuplMgr = v18;
LABEL_11:
    if ( RemoteOutputDuplMgr )
    {
      DiagnosticBuffer = OUTPUTDUPL_MGR::GetDiagnosticBuffer((DXGDIAGNOSTICS **)RemoteOutputDuplMgr, a2);
    }
    else
    {
      WdLogNewEntry5_WdTrace(v8, v7, v9);
      WdLogGlobalForLineNumber = 2954;
      DiagnosticBuffer = -1073741275;
    }
    DXGADAPTER_REFERENCE::Assign(&v14, 0LL);
    DXGADAPTER_REFERENCE::Assign(&v16, 0LL);
    return DiagnosticBuffer;
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7, v9) + 24) = OutputDuplManager;
  WdLogGlobalForLineNumber = 2942;
  if ( v14 )
  {
    DXGADAPTER::ReleaseReference(v14);
  }
  v14 = 0LL;
  if ( v16 )
  {
    DXGADAPTER::ReleaseReference(v16);
  }
  return v10;
}
