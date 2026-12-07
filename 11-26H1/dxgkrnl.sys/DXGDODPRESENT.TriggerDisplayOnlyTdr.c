/*
 * XREFs of ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 * Callers:
 *     ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 *     ?ProcessVSyncTdrWorker@BLTQUEUE@@AEAAXE@Z
 * Callees:
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetDbgOwnerTag@DXGADAPTER@@QEAA_KXZ
 *     ?TdrCreateRecoveryContext@@YAPEAU_TDR_RECOVERY_CONTEXT@@XZ
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     TdrBugcheckOnTimeout
 */

__int64 __fastcall DXGDODPRESENT::TriggerDisplayOnlyTdr(__int64 a1, int a2, int a3, __int64 a4)
{
  struct _TDR_RECOVERY_CONTEXT *RecoveryContext; // rax
  struct _TDR_RECOVERY_CONTEXT *StartContext; // rbx
  struct DXGADAPTER *Adapter; // rax
  DXGADAPTER *v11; // rcx
  NTSTATUS v13; // eax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+8h] BYREF

  _m_prefetchw((const void *)(a1 + 140));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 140), 0x80000000) >= 0 )
  {
    RecoveryContext = TdrCreateRecoveryContext();
    StartContext = RecoveryContext;
    if ( RecoveryContext )
    {
      *((_DWORD *)RecoveryContext + 4) = a2;
      Adapter = DXGDODPRESENT::GetAdapter((DXGDODPRESENT *)a1);
      *((_QWORD *)StartContext + 4) = Adapter;
      _InterlockedIncrement64((volatile signed __int64 *)Adapter + 3);
      v11 = (DXGADAPTER *)*((_QWORD *)StartContext + 4);
      *((_QWORD *)StartContext + 5) = -1LL;
      *((_DWORD *)StartContext + 36) = 69640;
      *((_DWORD *)StartContext + 37) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 27) + 64LL) + 40LL) + 28LL);
      *((_QWORD *)StartContext + 3) = a4;
      *((_DWORD *)StartContext + 20) = a3;
      *((_QWORD *)StartContext + 13) = DXGADAPTER::GetDbgOwnerTag(v11);
      if ( !TdrIsRecoveryRequired(StartContext) )
      {
        return 1LL;
      }
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ThreadHandle = 0LL;
      v13 = PsCreateSystemThread(
              &ThreadHandle,
              0,
              &ObjectAttributes,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              0LL,
              DXGADAPTER::PresentDisplayOnlyRecoveryWorker,
              StartContext);
      if ( v13 < 0 )
      {
        TdrBugcheckOnTimeout(StartContext, v13, 15);
      }
      ZwClose(ThreadHandle);
    }
  }
  return 0LL;
}
