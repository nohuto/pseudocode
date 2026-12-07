/*
 * XREFs of NtDxgkVailPromoteCompositionSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?Attach@CPROCESSATTACHHELPER@@QEAAXPEAU_EPROCESS@@@Z
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgkCreateRemoteCompositionSurfaceObjectForPairing@@YAJPEAVCompositionSurfaceObject@@PEAPEAUIPairedSurfaceObject@@PEAPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Pair@CCompositionSurface@@QEAAJPEAUIPairedSurfaceObject@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceDwmProcess@DXGSESSIONDATA@@QEAAJPEAPEAU_EPROCESS@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnPair@CCompositionSurface@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetSessionTokenManager
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall NtDxgkVailPromoteCompositionSurface(void *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rdi
  struct DXGPROCESS *Current; // rbx
  const wchar_t *v9; // r9
  int v10; // ebx
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r8
  unsigned __int64 *v14; // r13
  _KPROCESS *v15; // r12
  struct DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  int v18; // eax
  unsigned __int8 v19; // r15
  unsigned __int64 *v20; // rbx
  int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-B0h] BYREF
  int v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h]
  char v31; // [rsp+70h] [rbp-98h]
  struct IPairedSurfaceObject *v32[2]; // [rsp+78h] [rbp-90h] BYREF
  void *v33; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v34; // [rsp+90h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+98h] [rbp-70h] BYREF
  char v36; // [rsp+C8h] [rbp-40h]

  v3 = a2;
  v34 = a2;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2215;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2215);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 2215);
  Object = 0LL;
  v7 = 0LL;
  v33 = 0LL;
  if ( !a1 || !v3 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1387;
    v9 = L"Invalid parameters. Returning 0x%I64x";
    goto LABEL_45;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1396;
    v9 = L"Invalid process context. Returning 0x%I64x";
LABEL_45:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29);
      }
    }
    return 3221225485LL;
  }
  KeEnterCriticalRegion();
  DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v32, Current);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v32);
  v10 = *((_DWORD *)Current + 102);
  DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v32);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v32);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 125) && (v10 & 4) != 0 )
  {
    v28 = 0LL;
    LODWORD(v11) = DxgkGetSessionTokenManager(&v28);
    v12 = v28;
    if ( (int)v11 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 32LL))(v28);
      LODWORD(v11) = CompositionSurfaceObject::ResolveHandle(a1, 2u, v13, (struct CompositionSurfaceObject **)&Object);
      v14 = (unsigned __int64 *)Object;
      if ( (int)v11 >= 0 )
      {
        v32[0] = 0LL;
        v15 = 0LL;
        Object = 0LL;
        Global = DXGGLOBAL::GetGlobal();
        SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)Global + 123));
        if ( SessionData )
        {
          LODWORD(v11) = DXGSESSIONDATA::ReferenceDwmProcess(SessionData, (struct _EPROCESS **)&Object);
          v15 = (_KPROCESS *)Object;
        }
        else
        {
          LODWORD(v11) = -1073741790;
          WdLogSingleEntry1(2LL, -1073741790LL);
          WdLogGlobalForLineNumber = 1449;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Fail to reference Dwm process. Returning 0x%I64x",
            -1073741790LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        if ( (int)v11 >= 0 )
        {
          v36 = 0;
          CPROCESSATTACHHELPER::Attach(&ApcState, v15);
          v18 = DxgkCreateRemoteCompositionSurfaceObjectForPairing((struct CompositionSurfaceObject *)v14, v32, &v33);
          v11 = v18;
          if ( v18 >= 0 )
          {
            v19 = 0;
            v20 = v14 + 6;
            do
            {
              v21 = CPushLock::AcquireLockExclusive(v20);
              if ( v21 >= 0 )
              {
                v21 = CCompositionSurface::Pair((CCompositionSurface *)(v14 + 5), v32[0]);
                CPushLock::ReleaseLock(v20);
              }
              LODWORD(v11) = v21;
              if ( v21 == -1073740528 )
              {
                if ( v19 )
                {
                  LODWORD(v11) = -1073741823;
                  WdLogSingleEntry1(3LL, -1073741823LL);
                  WdLogGlobalForLineNumber = 1491;
                }
                else
                {
                  WdLogSingleEntry0(3LL);
                  WdLogGlobalForLineNumber = 1480;
                  if ( (int)CPushLock::AcquireLockExclusive(v20) >= 0 )
                  {
                    CCompositionSurface::UnPair((CCompositionSurface *)(v14 + 5));
                    CPushLock::ReleaseLock(v20);
                  }
                  v19 = 1;
                }
              }
              else if ( v21 < 0 )
              {
                WdLogSingleEntry2(2LL, v21, v19);
                WdLogGlobalForLineNumber = 1497;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Fail on CompositionSurfaceObject::Pair. Returning 0x%I64x",
                  v21,
                  v19,
                  0LL,
                  0LL,
                  0LL);
                (*(void (__fastcall **)(struct IPairedSurfaceObject *))(*(_QWORD *)v32[0] + 16LL))(v32[0]);
                v20 = v14 + 6;
              }
            }
            while ( (_DWORD)v11 == -1073740528 );
            v12 = v28;
            v15 = (_KPROCESS *)Object;
          }
          else
          {
            WdLogSingleEntry1(2LL, v18);
            WdLogGlobalForLineNumber = 1467;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail on DxgkCreateRemoteCompositionSurfaceObjectForPairing. Returning 0x%I64x",
              v11,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          CPROCESSATTACHHELPER::Detach(&ApcState);
          v7 = v33;
        }
        if ( v15 )
        {
          ObfDereferenceObject(v15);
        }
        DxgkCompositionObject::Release((DxgkCompositionObject *)v14);
      }
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 40LL))(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v3 = v34;
  }
  else
  {
    LODWORD(v11) = -1073741790;
  }
  RtlWriteULong64ToUser(v3, (__int64)v7);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v29);
  }
  return (unsigned int)v11;
}
