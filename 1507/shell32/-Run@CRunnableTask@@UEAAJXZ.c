/*
 * XREFs of ?Run@CRunnableTask@@UEAAJXZ @ 0x18006BDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x18006A290 (-InternalResumeRT@CGCTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18006BFD0 (-InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x180094E20 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CGetIconTask@@UEAAJXZ @ 0x1800AF870 (-InternalResumeRT@CGetIconTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ @ 0x1800DA580 (-InternalResumeRT@CTaskEnumHKCR@@UEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1804FF9F0 (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Run(CRunnableTask *this)
{
  unsigned int v2; // esi
  char v3; // bp
  int v4; // eax
  int (*v5)(CFrameTask *__hidden); // rbx
  int v6; // eax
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
          v5 = *(int (**)(CFrameTask *__hidden))(*(_QWORD *)this + 96LL);
          if ( (char *)v5 == (char *)CSaveDiskCacheTask::InternalResumeRT )
          {
            v6 = CSaveDiskCacheTask::InternalResumeRT(this);
          }
          else if ( (char *)v5 == (char *)CGCTask::InternalResumeRT )
          {
            v6 = CGCTask::InternalResumeRT(this);
          }
          else if ( (char *)v5 == (char *)CTaskEnumHKCR::InternalResumeRT )
          {
            v6 = CTaskEnumHKCR::InternalResumeRT(this);
          }
          else if ( (char *)v5 == (char *)CGetIconTask::InternalResumeRT )
          {
            v6 = CGetIconTask::InternalResumeRT(this);
          }
          else if ( v5 == CFrameTask::InternalResumeRT )
          {
            v6 = CFrameTask::InternalResumeRT(this);
          }
          else
          {
            v6 = ((__int64 (__fastcall *)(CRunnableTask *))v5)(this);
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
