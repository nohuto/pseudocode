/*
 * XREFs of ?ProcessChannelMessage@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@UEAAJPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?BindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN@@@Z
 *     ?CreateCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?EnqueueFlipExTokenCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN@@PEAU_DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN_RETURN@@@Z
 *     ?QueryStatsCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_QUERYSTATS@@PEAU_DXGCOMPOSITIONMESSAGE_QUERYSTATS_RETURN@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseCompositionSurfaceReferenceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE@@PEAU_DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE_RETURN@@@Z
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?UnbindCompositionSurfaceCallback@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@IEAAJPEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE@@PEAU_DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::ProcessChannelMessage(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE *a2,
        unsigned int a3)
{
  __int64 v6; // rdx
  _KPROCESS *v7; // rdx
  DXGPROCESS *v8; // rax
  DXGPROCESS *v9; // rsi
  __int64 v10; // r8
  int *v11; // rdx
  _KPROCESS *v12; // rdx
  int v13; // eax
  _KPROCESS *v14; // rdx
  _KPROCESS *v15; // rdx
  DXGPROCESS *v16; // rax
  DXGPROCESS *v17; // rsi
  int CompositionSurfaceCallback; // eax
  _KPROCESS *v19; // rdx
  _KPROCESS *v20; // rdx
  DXGPROCESS *ProcessDxgProcess; // rax
  struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE *v22; // rdx
  __int64 v23; // r9
  _BYTE v24[16]; // [rsp+20h] [rbp-99h] BYREF
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-89h] BYREF
  char v26; // [rsp+60h] [rbp-59h]
  int v27; // [rsp+68h] [rbp-51h] BYREF
  int v28; // [rsp+6Ch] [rbp-4Dh]
  __int64 v29; // [rsp+70h] [rbp-49h]
  int v30; // [rsp+78h] [rbp-41h] BYREF
  int v31; // [rsp+7Ch] [rbp-3Dh]
  __int64 v32; // [rsp+80h] [rbp-39h]
  __int64 v33; // [rsp+88h] [rbp-31h]
  int v34; // [rsp+90h] [rbp-29h] BYREF
  int StatsCallback; // [rsp+94h] [rbp-25h]
  int v36; // [rsp+98h] [rbp-21h]
  _BYTE v37[84]; // [rsp+9Ch] [rbp-1Dh] BYREF

  if ( a3 < 0xC )
  {
    WdLogSingleEntry2(3LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 77;
    return 3221225485LL;
  }
  v6 = *((int *)a2 + 2);
  switch ( (_DWORD)v6 )
  {
    case 1:
      if ( a3 != 16 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 91;
        return 3221225485LL;
      }
      v20 = (_KPROCESS *)*((_QWORD *)this + 3);
      v31 = *((_DWORD *)a2 + 1);
      v30 = 1886220131;
      v32 = 2LL;
      v33 = 0LL;
      v26 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v20);
      DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)&v27);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v27);
      ProcessDxgProcess = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
      v17 = ProcessDxgProcess;
      if ( ProcessDxgProcess )
      {
        DXGPROCESS::AcquireReference(ProcessDxgProcess);
      }
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v27);
      if ( !v17 )
      {
        goto LABEL_46;
      }
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (DXGPROCESS *)((char *)v17 + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
      if ( *((_DWORD *)v17 + 10) != 1 )
      {
LABEL_45:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v27);
        DXGPROCESS::ReleaseReference(v17);
        DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v27);
LABEL_46:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v27);
        CPROCESSATTACHHELPER::Detach(&ApcState);
        v11 = &v30;
        v10 = 24LL;
        goto LABEL_47;
      }
      CompositionSurfaceCallback = DXG_HOST_COMPOSITIONOBJECTCHANNEL::CreateCompositionSurfaceCallback(
                                     this,
                                     v22,
                                     (struct _DXGCOMPOSITIONMESSAGE_CREATECOMPOSITIONSURFACE_RETURN *)&v30,
                                     v23);
LABEL_44:
      v31 = CompositionSurfaceCallback;
      goto LABEL_45;
    case 3:
      if ( a3 != 16 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 100;
        return 3221225485LL;
      }
      v19 = (_KPROCESS *)*((_QWORD *)this + 3);
      v28 = *((_DWORD *)a2 + 1);
      v29 = 4LL;
      v27 = 1886220131;
      v26 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v19);
      v13 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::ReleaseCompositionSurfaceReferenceCallback(
              this,
              a2,
              (struct _DXGCOMPOSITIONMESSAGE_RELEASECOMPOSITIONSURFACEREFERENCE_RETURN *)&v27);
LABEL_23:
      v28 = v13;
      CPROCESSATTACHHELPER::Detach(&ApcState);
      v10 = 16LL;
      v11 = &v27;
      goto LABEL_47;
    case 5:
      if ( a3 != 1344 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 109;
        return 3221225485LL;
      }
      v15 = (_KPROCESS *)*((_QWORD *)this + 3);
      v31 = *((_DWORD *)a2 + 1);
      v32 = 6LL;
      v30 = 1886220131;
      v33 = 0LL;
      v26 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v15);
      DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)&v27);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v27);
      v16 = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
      v17 = v16;
      if ( v16 )
      {
        DXGPROCESS::AcquireReference(v16);
      }
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v27);
      if ( !v17 )
      {
        goto LABEL_46;
      }
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (DXGPROCESS *)((char *)v17 + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
      if ( *((_DWORD *)v17 + 10) != 1 )
      {
        goto LABEL_45;
      }
      CompositionSurfaceCallback = DXG_HOST_COMPOSITIONOBJECTCHANNEL::BindCompositionSurfaceCallback(
                                     this,
                                     a2,
                                     (struct _DXGCOMPOSITIONMESSAGE_BINDCOMPOSITIONSURFACE_RETURN *)&v30);
      goto LABEL_44;
    case 7:
      if ( a3 != 24 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 118;
        return 3221225485LL;
      }
      v14 = (_KPROCESS *)*((_QWORD *)this + 3);
      v28 = *((_DWORD *)a2 + 1);
      v29 = 8LL;
      v27 = 1886220131;
      v26 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v14);
      v13 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::UnbindCompositionSurfaceCallback(
              this,
              a2,
              (struct _DXGCOMPOSITIONMESSAGE_UNBINDCOMPOSITIONSURFACE_RETURN *)&v27);
      goto LABEL_23;
    case 9:
      if ( a3 != 488 )
      {
        WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
        WdLogGlobalForLineNumber = 127;
        return 3221225485LL;
      }
      v12 = (_KPROCESS *)*((_QWORD *)this + 3);
      v28 = *((_DWORD *)a2 + 1);
      v29 = 10LL;
      v27 = 1886220131;
      v26 = 0;
      CPROCESSATTACHHELPER::Attach(&ApcState, v12);
      v13 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::EnqueueFlipExTokenCallback(
              this,
              a2,
              (struct _DXGCOMPOSITIONMESSAGE_ENQUEUEFLIPEXTOKEN_RETURN *)&v27);
      goto LABEL_23;
  }
  if ( (_DWORD)v6 != 11 )
  {
    WdLogSingleEntry2(3LL, v6, -1073741811LL);
    WdLogGlobalForLineNumber = 143;
    return 3221225485LL;
  }
  if ( a3 != 16 )
  {
    WdLogSingleEntry3(3LL, v6, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 136;
    return 3221225485LL;
  }
  memset(v37, 0, sizeof(v37));
  v34 = 1886220131;
  v36 = 12;
  memset(&v37[4], 0, 0x50uLL);
  v7 = (_KPROCESS *)*((_QWORD *)this + 3);
  StatsCallback = *((_DWORD *)a2 + 1);
  v26 = 0;
  CPROCESSATTACHHELPER::Attach(&ApcState, v7);
  DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)&v27);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v27);
  v8 = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
  v9 = v8;
  if ( v8 )
  {
    DXGPROCESS::AcquireReference(v8);
  }
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v27);
  if ( v9 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (DXGPROCESS *)((char *)v9 + 104), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    if ( *((_DWORD *)v9 + 10) == 1 )
    {
      StatsCallback = DXG_HOST_COMPOSITIONOBJECTCHANNEL::QueryStatsCallback(
                        this,
                        a2,
                        (struct _DXGCOMPOSITIONMESSAGE_QUERYSTATS_RETURN *)&v34);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v27);
    DXGPROCESS::ReleaseReference(v9);
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v27);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v27);
  CPROCESSATTACHHELPER::Detach(&ApcState);
  v10 = 96LL;
  v11 = &v34;
LABEL_47:
  (*(void (__fastcall **)(_QWORD, int *, __int64))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1), v11, v10);
  return 0LL;
}
