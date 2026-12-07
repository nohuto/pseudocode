/*
 * XREFs of ?ReinitializeObjects@TaskFlowImmersiveShellBroker@@AEAAJXZ
 * Callers:
 *     ?OnActivityFeedOperationStateChanged@TaskFlowImmersiveShellBroker@@UEAAJW4ActivityFeedOperationScope@@W4ActivityFeedOperationState@@@Z
 *     ?SubscribeToServices@TaskFlowImmersiveShellBroker@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$PoliciesTaskFlowFeatureState@AEAE_N@TaskFlowDataEngineTelemetry@@SAXAEAE$$QEA_N@Z
 *     ??$TaskflowDataEngine_CDPInitializeResult@AEAJ@TaskFlowDataEngineTelemetry@@SAXAEAJ@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_call@P6AXXZ$1?CDPShutdown@@YAXXZ$00@wil@@QEAAXXZ
 *     ?StartActivityIndexer@TaskFlowImmersiveShellBroker@@AEAAJXZ
 *     ?TaskflowImmersiveShellBroker_StartupBegins@TaskFlowDataEngineTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()
 *     _lambda_c6edb9ea9ae2a095d75d0a6fb7353035_::operator()
 *     GetTimestamp
 *     memset_0
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall TaskFlowImmersiveShellBroker::ReinitializeObjects(TaskFlowImmersiveShellBroker *this)
{
  TaskFlowImmersiveShellBroker *v2; // rcx
  __int64 v3; // r8
  const char *v4; // r9
  unsigned __int8 v5; // r14
  int started; // eax
  __int64 v7; // r8
  const char *v8; // r9
  char *v9; // rsi
  int v10; // ebx
  __int64 v11; // r8
  const char *v12; // r9
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // r8
  const char *v25; // r9
  unsigned __int8 v27; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int8 v28; // [rsp+21h] [rbp-DFh] BYREF
  _WORD v29[2]; // [rsp+24h] [rbp-DCh] BYREF
  __int16 v30[2]; // [rsp+28h] [rbp-D8h] BYREF
  char v31; // [rsp+2Ch] [rbp-D4h] BYREF
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h] BYREF
  int *v35[5]; // [rsp+40h] [rbp-C0h] BYREF
  int *v36[6]; // [rsp+68h] [rbp-98h] BYREF
  char v37; // [rsp+98h] [rbp-68h]
  _QWORD v38[14]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[112]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v40[32]; // [rsp+180h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v29[0] = 13;
  v33 = 0;
  TaskFlowDataEngineTelemetry::TaskflowImmersiveShellBroker_StartupBegins((__int64)this);
  v38[0] = GetTimestamp().QuadPart;
  memset_0(v39, 0, 0x68uLL);
  v32 = 0;
  v35[0] = &v32;
  v35[1] = (int *)v29;
  v35[2] = &v33;
  v35[3] = (int *)v38;
  v35[4] = (int *)v40;
  v36[0] = &v32;
  v36[1] = (int *)v38;
  v36[2] = (int *)v39;
  v36[3] = (int *)v40;
  v36[4] = (int *)v29;
  v36[5] = &v33;
  v5 = 1;
  v37 = 1;
  if ( !*((_QWORD *)this + 33) && *((_DWORD *)this + 48) != 2 )
  {
    started = TaskFlowImmersiveShellBroker::StartActivityIndexer(v2);
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        145LL,
        (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
        (const char *)(unsigned int)started);
    }
    lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()(v35, 0, v7, v8);
  }
  v9 = (char *)this + 280;
  if ( !*((_BYTE *)this + 280) )
  {
    v10 = CDPInitialize();
    LODWORD(v34) = v10;
    lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()(v35, 1u, v11, v12);
    TaskFlowDataEngineTelemetry::TaskflowDataEngine_CDPInitializeResult<long &>((int *)&v34);
    if ( v10 >= 0 )
    {
      if ( v9 == &v31 )
      {
        CDPShutdown();
      }
      else
      {
        wil::unique_call<void (*)(void),&void CDPShutdown(void),1>::reset((char *)this + 280);
        *v9 = 1;
      }
      if ( !*((_QWORD *)this + 36) && *((_DWORD *)this + 48) != 2 )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 36);
        v13 = CDPGetUserActivitySettings((__int64)this + 288);
        v14 = retaddr;
        if ( v13 >= 0 )
        {
          v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 36) + 40LL))(
                  *((_QWORD *)this + 36),
                  ((unsigned __int64)this + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                  (char *)this + 296);
          v14 = retaddr;
          if ( v13 >= 0 )
          {
LABEL_18:
            lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()(v35, 2u, v16, v17);
            goto LABEL_19;
          }
          v15 = 164LL;
        }
        else
        {
          v15 = 162LL;
        }
        wil::details::in1diag3::_Log_Hr(
          v14,
          v15,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_18;
      }
    }
  }
LABEL_19:
  v28 = 0;
  lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()(v35, 3u, v3, v4);
  v30[0] = 1;
  v18 = *((_QWORD *)this + 36);
  if ( !v18 )
  {
    goto LABEL_23;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *))(*(_QWORD *)v18 + 32LL))(v18, 3LL, v30);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      177LL,
      (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
      (const char *)(unsigned int)v19);
  }
  lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()(v35, 4u, v20, v21);
  if ( v30[0] )
  {
LABEL_23:
    v5 = 0;
  }
  v27 = v5;
  TaskFlowDataEngineTelemetry::PoliciesTaskFlowFeatureState<unsigned char &,bool>(&v28, &v27);
  if ( *((_DWORD *)this + 48) != 2 )
  {
    v22 = *((_QWORD *)this + 25);
    v34 = v22;
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
      v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 80LL))(v22, 0LL);
      if ( v23 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          205LL,
          (__int64)"pcshell\\twinui\\taskflowbroker\\lib\\taskflowimmersiveshellbroker.cpp",
          (const char *)(unsigned int)v23);
      }
      lambda_328cf9fe8e40f62dbe0573cdd1213578_::operator()(v35, 6u, v24, v25);
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  v37 = 0;
  lambda_c6edb9ea9ae2a095d75d0a6fb7353035_::operator()(v36);
  return 0LL;
}
