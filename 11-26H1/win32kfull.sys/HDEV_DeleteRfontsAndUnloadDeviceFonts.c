/*
 * XREFs of HDEV_DeleteRfontsAndUnloadDeviceFonts
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@AEAI@Z
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     Feature_Servicing_FixEudcRfontRace__private_IsEnabledDeviceUsageNoInline
 */

_BOOL8 __fastcall HDEV_DeleteRfontsAndUnloadDeviceFonts(HDEV a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 SessionState; // rax
  __int64 v6; // rdx
  struct PFF *v7; // rax
  struct _LIST_ENTRY *v9; // rax
  void *v10[2]; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v11[2]; // [rsp+30h] [rbp-20h] BYREF
  _LIST_ENTRY *v12; // [rsp+60h] [rbp+10h] BYREF
  HDEV v13; // [rsp+68h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 8);
  v13 = a1;
  v11[0] = 0LL;
  *(_DWORD *)(a2 + 8) = 0;
  v11[1] = 0LL;
  PushThreadGuardedObject((__int64)v11, a2, vUnreferencePdevWorker);
  if ( (unsigned int)Feature_Servicing_FixEudcRfontRace__private_IsEnabledDeviceUsageNoInline() )
  {
    DeleteInactiveRFONTsCollectAndDelete((PDEVOBJ *)&v13, v2);
  }
  else
  {
    while ( 1 )
    {
      v9 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v13);
      if ( v9->Flink == v9 )
      {
        break;
      }
      v12 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v13)->Flink - 42;
      v10[0] = v12[8].Flink;
      RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v12, v13, v10, v2);
      v12 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v12);
    }
  }
  PopThreadGuardedObject((__int64)v11);
  v4 = *((unsigned int *)v13 + 887);
  if ( !(_DWORD)v4 )
  {
    return 1LL;
  }
  SessionState = W32GetSessionState(v4);
  GreAcquireSemaphore<17,>(*(_QWORD *)(SessionState + 96) + 4864LL);
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v10, v6);
  LODWORD(v12) = 0;
  v7 = DEVICE_PFTOBJ::pPFFGet((DEVICE_PFTOBJ *)v10, (unsigned __int64)a1, (unsigned int *)&v12);
  return PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v10, v7, (unsigned int)v12, 0);
}
