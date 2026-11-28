/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x18004DFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18000B280 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_9b87b94970d3e66af3d980bca7c40f0c_@@@TaskSchedul.c)
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@UEAAJXZ @ 0x18004E150 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskS.c)
 *     ?InternalResumeRT@?$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskScheduler@shell@@UEAAJXZ @ 0x18009F590 (-InternalResumeRT@-$CSimpleRunnableTask@V_lambda_99b4b2013e46756a71150762bed8e206_@@@TaskSchedul.c)
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAJXZ @ 0x1800A4FA0 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_ed6e1812a8021acbace2451d9d106345_@@V-$CAut.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x180514710 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // esi
  char v3; // bp
  int v4; // eax
  __int64 (__fastcall *v5)(__int64); // rbx
  unsigned int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 104LL))(this);
  v4 = *((_DWORD *)this + 11);
  if ( v4 == 1 )
    return 1;
  if ( v4 )
    return v2;
  if ( _InterlockedExchange((volatile __int32 *)this + 11, 1) != 3 )
  {
    if ( *((_DWORD *)this + 11) == 1 )
    {
      v8 = 0LL;
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v8);
      v2 = (*(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)this + 64LL))(this);
      if ( v3 )
        (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v8);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)this + 11) == 1 )
        {
          v9 = 0LL;
          if ( v3 )
            (*(void (__fastcall **)(CRunnableTask *, __int64 *))(*(_QWORD *)this + 112LL))(this, &v9);
          v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 96LL);
          if ( v5 == shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::InternalResumeRT )
          {
            v6 = shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_f68f68826bdf95a119de4176e65d829a_,int>::InternalResumeRT(this);
          }
          else if ( v5 == shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::InternalResumeRT )
          {
            v6 = shell::TaskScheduler::CSimpleRunnableTask<_lambda_99b4b2013e46756a71150762bed8e206_>::InternalResumeRT(this);
          }
          else if ( v5 == shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::InternalResumeRT )
          {
            v6 = shell::TaskScheduler::CSimpleRunnableTask<_lambda_9b87b94970d3e66af3d980bca7c40f0c_>::InternalResumeRT((__int64)this);
          }
          else if ( v5 == shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::InternalResumeRT )
          {
            v6 = shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_ed6e1812a8021acbace2451d9d106345_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::InternalResumeRT(this);
          }
          else
          {
            v6 = v5((__int64)this);
          }
          v2 = v6;
          if ( v3 )
            (*(void (__fastcall **)(CRunnableTask *, __int64))(*(_QWORD *)this + 120LL))(this, v9);
        }
        else
        {
          if ( *((_DWORD *)this + 11) != 2 )
          {
LABEL_20:
            *((_DWORD *)this + 11) = 4;
            return v2;
          }
          CRunnableTask::SetAbort(this, 0);
          v2 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)this + 11) == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_20;
  }
  *((_DWORD *)this + 11) = 4;
  return 0LL;
}
