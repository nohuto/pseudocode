/*
 * XREFs of ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?Release@DXGPROCESSMUTEXBYHANDLE@@QEAAXXZ
 *     ?SuspendResumeEscapeAllDevices@DXGPROCESS@@QEAAXPEBVDXGADAPTER@@_N1@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     __security_check_cookie
 */

__int64 __fastcall DxgEscapeSuspendResumeProcess(
        struct _D3DKMT_ESCAPE *a1,
        unsigned __int8 *a2,
        struct DXGADAPTER *a3,
        __int64 a4,
        char a5,
        char a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  struct DXGPROCESS *Process; // rax
  unsigned __int64 *v13; // r14
  __int64 v14; // rax
  UINT PrivateDriverDataSize; // edi
  struct _D3DDDI_ESCAPEFLAGS::$DB860278E5E511C34FE0F76D94154466::$9A2C51F7B5B2EC690ABA117774D32C3A Value; // ebx
  enum _D3DKMT_ESCAPETYPE Type; // esi
  int v18; // ebp
  int HostProcess; // eax
  _BYTE v21[8]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v22; // [rsp+58h] [rbp-90h]
  __int64 v23; // [rsp+60h] [rbp-88h]
  int v24; // [rsp+68h] [rbp-80h]
  __int16 v25; // [rsp+6Ch] [rbp-7Ch]
  char v26; // [rsp+6Eh] [rbp-7Ah]

  v22 = a4;
  v23 = 0LL;
  v24 = 2048;
  v25 = 0;
  v26 = 0;
  if ( a4 )
  {
    v10 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v21, 1);
    v11 = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry2(3LL, a4, v10);
      WdLogGlobalForLineNumber = 467;
      if ( (_BYTE)v25 )
      {
        DXGPROCESSMUTEXBYHANDLE::Release((DXGPROCESSMUTEXBYHANDLE *)v21);
      }
      return v11;
    }
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v21);
  }
  else
  {
    v11 = 0;
    Process = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  }
  v13 = (unsigned __int64 *)Process;
  KeEnterCriticalRegion();
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v13 + 27, 0);
  v13[28] = (unsigned __int64)KeGetCurrentThread();
  v14 = *((_QWORD *)a3 + 405);
  if ( v14 )
  {
    if ( *((_BYTE *)a3 + 209) )
    {
      PrivateDriverDataSize = a1->PrivateDriverDataSize;
      Value = (struct _D3DDDI_ESCAPEFLAGS::$DB860278E5E511C34FE0F76D94154466::$9A2C51F7B5B2EC690ABA117774D32C3A)a1->Flags.Value;
      Type = a1->Type;
      v18 = *((_DWORD *)a3 + 1216);
      HostProcess = DXGPROCESS::GetHostProcess((DXGPROCESS *)v13);
      v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
              (struct DXGADAPTER *)((char *)a3 + 4776),
              HostProcess,
              v18,
              0,
              0,
              Type,
              (struct _D3DDDI_ESCAPEFLAGS)Value,
              PrivateDriverDataSize,
              a2);
    }
    else if ( *(_QWORD *)(v14 + 744) )
    {
      DXGPROCESS::SuspendResumeEscapeAllDevices((struct _KTHREAD **)v13, a3, a5, a6);
    }
  }
  KeLeaveCriticalRegion();
  v13[28] = 0LL;
  ExReleasePushLockExclusiveEx(v13 + 27, 0);
  KeLeaveCriticalRegion();
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v21);
  return v11;
}
