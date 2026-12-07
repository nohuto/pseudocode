/*
 * XREFs of ?DxgkSetProcessStatus@@YAXPEAU_D3DKMT_PROCESS_STATUS_INTERNAL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall DxgkSetProcessStatus(struct _D3DKMT_PROCESS_STATUS_INTERNAL *a1)
{
  __int64 v2; // rbp
  __int64 ProcessDxgProcess; // rbx
  int v4; // edx
  __int64 v5; // r8
  bool v6; // zf
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  signed __int32 v9; // ett
  _BYTE v10[56]; // [rsp+50h] [rbp-38h] BYREF

  if ( !*((_DWORD *)DXGGLOBAL::GetGlobal() + 420)
    || !_InterlockedCompareExchange((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 419, 1, 1) )
  {
    v2 = *(_QWORD *)a1;
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v10);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
    ProcessDxgProcess = PsGetProcessDxgProcess(v2);
    if ( !ProcessDxgProcess
      || (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(ProcessDxgProcess + 408) & 0x800) != 0 )
    {
      goto LABEL_22;
    }
    if ( *((_DWORD *)a1 + 2) == 1 )
    {
      v4 = 1;
      v5 = 4294967294LL;
    }
    else
    {
      if ( *((_DWORD *)a1 + 2) != 2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4353;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Invalid DxgProcess state!",
          4353LL,
          0LL,
          0LL,
          0LL,
          0LL);
LABEL_22:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
        return;
      }
      v4 = 2;
      v5 = 4294967293LL;
    }
    v6 = *((_BYTE *)a1 + 12) == 0;
    _m_prefetchw((const void *)(ProcessDxgProcess + 416));
    v7 = *(_DWORD *)(ProcessDxgProcess + 416);
    if ( v6 )
    {
      do
      {
        v9 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(ProcessDxgProcess + 416), v5 & v7, v7);
      }
      while ( v9 != v7 );
      if ( (v7 & v4) == 0 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange((volatile signed __int32 *)(ProcessDxgProcess + 416), v4 | v7, v7);
      }
      while ( v8 != v7 );
      if ( (v7 & v4) != 0 )
      {
        goto LABEL_22;
      }
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0pt_EtwWriteTransfer(
        (REGHANDLE *)&DxgkControlGuid_Context,
        &SetProcessStatus,
        v5,
        v2,
        *(_DWORD *)(ProcessDxgProcess + 416));
    }
    _InterlockedAdd((volatile signed __int32 *)(ProcessDxgProcess + 424), 1u);
    if ( _InterlockedExchange((volatile __int32 *)(ProcessDxgProcess + 420), 1) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(ProcessDxgProcess + 424));
    }
    else
    {
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(ProcessDxgProcess + 64) + 48LL), CriticalWorkQueue);
    }
    goto LABEL_22;
  }
}
