/*
 * XREFs of ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIFolderView2@@@@QEAAJPEAPEAUIFolderView2@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CFSDropTargetHelper::s_DoDropThreadProc(char *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_FSDropTarget_DoDropThread_Start,
      a3,
      1u,
      &v7);
  }
  if ( lpThreadParameter )
  {
    if ( (int)CMarshalInterfaceOnce<IDataObject>::Unmarshal(
                (CMarshaledInterface *)(lpThreadParameter + 104),
                (void **)lpThreadParameter + 8) >= 0 )
    {
      *((_QWORD *)lpThreadParameter + 10) = 0LL;
      if ( *((_QWORD *)lpThreadParameter + 15) )
      {
        if ( (int)CMarshaledInterface::_Unmarshal(
                    (CMarshaledInterface *)(lpThreadParameter + 120),
                    &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                    (void **)lpThreadParameter + 10,
                    1) >= 0
          && (!*((_QWORD *)lpThreadParameter + 14)
           || (int)CMarshalInterfaceOnce<IFolderView2>::Unmarshal(
                     (CMarshaledInterface *)(lpThreadParameter + 112),
                     (void **)lpThreadParameter + 9) >= 0) )
        {
          CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)lpThreadParameter, v4, v5);
        }
      }
    }
    CFSDropTargetHelper::`scalar deleting destructor'((CFSDropTargetHelper *)lpThreadParameter);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_FSDropTarget_DoDropThread_Stop,
      a3,
      1u,
      &v7);
  }
  return 0LL;
}
