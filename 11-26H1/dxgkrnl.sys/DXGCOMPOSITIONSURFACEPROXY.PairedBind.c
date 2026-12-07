/*
 * XREFs of ?PairedBind@DXGCOMPOSITIONSURFACEPROXY@@UEAAJPEAUCSM_BUFFER_INFO@@_NPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGCRITICALREGION@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?Enter@DXGCRITICALREGION@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VailSendBindCompositionSurface@DXGSESSIONDATA@@QEAAJIHAEBUCSM_BUFFER_INFO@@IPEA_K@Z
 *     ?VailSendCreateBundleObjectByPointer@DXGSESSIONDATA@@QEAAJKPEAPEAXPEAI@Z
 *     ?VailSendDestroyBundleObject@DXGSESSIONDATA@@QEAAJI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGCOMPOSITIONSURFACEPROXY::PairedBind(
        DXGCOMPOSITIONSURFACEPROXY *this,
        struct CSM_BUFFER_INFO *a2,
        unsigned __int8 a3,
        unsigned __int64 *a4)
{
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // rax
  DXGADAPTER *v9; // rbx
  struct DXGADAPTER *v11; // rbx
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct DXGPROCESS *Current; // r15
  DXGGLOBAL *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  DXGSESSIONDATA *SessionData; // r15
  unsigned int CurrentProcessSessionId; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  __int64 v29; // rax
  unsigned int v30; // edx
  unsigned int i; // r8d
  __int64 v32; // rdx
  __int64 v33; // rcx
  void *v34; // rax
  void *v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r8
  _QWORD *v41; // rax
  unsigned int v42; // edx
  int v43; // eax
  int v44; // eax
  __int64 v45; // rbx
  unsigned __int64 v46; // rax
  __int64 v47; // [rsp+28h] [rbp-D8h]
  __int64 v48; // [rsp+30h] [rbp-D0h]
  _BYTE v50[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v51; // [rsp+58h] [rbp-A8h] BYREF
  struct DXGADAPTER *v52; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v53[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v54[144]; // [rsp+80h] [rbp-80h] BYREF
  void *v55[32]; // [rsp+110h] [rbp+10h] BYREF

  memset(v55, 0, sizeof(v55));
  v51 = 0;
  v50[1] = 0;
  DXGCRITICALREGION::Enter((DXGCRITICALREGION *)v50);
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a2 + 176), (unsigned __int64 *)&v52);
  v9 = v8;
  if ( !v8 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1500;
    DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v50);
    return -1073741811LL;
  }
  v52 = 0LL;
  DxgkpGetPairingAdapters(v8, 0, &v52, v53, 0LL, 0LL, 0);
  DXGADAPTER::ReleaseReference(v9);
  v11 = v52;
  if ( v52 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v54, v52, 0LL);
    v13 = (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v54, 0LL);
    DXGADAPTER::ReleaseReference(v11);
    if ( (int)v13 >= 0 )
    {
      v14 = *(_QWORD *)((char *)v11 + 4876);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v54);
      Current = DXGPROCESS::GetCurrent(v16, v15);
      if ( !Current )
      {
        v12 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1545;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid process context. Returning 0x%I64x",
          -1073741811LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v54);
        goto LABEL_32;
      }
      KeEnterCriticalRegion();
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v53, (struct DXGPROCESS *)((char *)Current + 104), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v53);
      if ( *((_DWORD *)Current + 122) && (*((_DWORD *)Current + 102) & 4) != 0 )
      {
        if ( *((_BYTE *)Current + 584) )
        {
          v18 = DXGGLOBAL::GetGlobal();
          SessionData = DXGGLOBAL::GetSessionData(v18);
          if ( SessionData )
          {
            v29 = *((unsigned int *)this + 5);
            v13 = (__int64)this + 40;
            if ( (_DWORD)v29 && *(_BYTE *)v13 )
            {
              v30 = *((_DWORD *)a2 + 41);
              for ( i = 0; i < v30; v55[v33] = v34 )
              {
                v32 = 32LL * i;
                v33 = i++;
                v34 = *(void **)((char *)a2 + v32 + 168);
                *(_QWORD *)((char *)a2 + v32 + 168) = 0LL;
                *(_QWORD *)((char *)a2 + v32 + 176) = v14;
                v30 = *((_DWORD *)a2 + 41);
              }
              v35 = (void *)*((_QWORD *)a2 + 147);
              *((_QWORD *)a2 + 147) = 0LL;
              v55[v30] = v35;
              v36 = DXGSESSIONDATA::VailSendCreateBundleObjectByPointer(SessionData, v30 + 1, v55, &v51);
              LODWORD(v13) = v36;
              if ( v36 >= 0 )
              {
                v41 = (_QWORD *)WdLogNewEntry5_WdTrace(v38, v37, v39);
                v41[3] = *((unsigned int *)this + 5);
                v41[4] = this;
                v41[5] = a3;
                v41[6] = *((_QWORD *)a2 + 1);
                v42 = *((_DWORD *)this + 5);
                WdLogGlobalForLineNumber = 1584;
                v43 = DXGSESSIONDATA::VailSendBindCompositionSurface(SessionData, v42, a3, a2, v51, a4);
                LODWORD(v13) = v43;
                if ( v43 < 0 )
                {
                  WdLogSingleEntry5(3LL, *((unsigned int *)this + 5), (__int64)this, a3, *((_QWORD *)a2 + 1), v43);
                  WdLogGlobalForLineNumber = 1594;
                }
              }
              else
              {
                WdLogSingleEntry2(3LL, v36, (__int64)this);
                WdLogGlobalForLineNumber = 1575;
              }
              if ( v51 )
              {
                v44 = DXGSESSIONDATA::VailSendDestroyBundleObject(SessionData, v51, v40);
                if ( v44 < 0 )
                {
                  v45 = v44;
                  WdLogSingleEntry2(2LL, v44, (__int64)this);
                  WdLogGlobalForLineNumber = 1609;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed SendDestroyBundleObject Returning 0x%I64x",
                    v45,
                    (__int64)this,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              if ( (int)v13 >= 0 )
              {
                *((_BYTE *)this + 41) = 1;
                v46 = *a4;
                ++*((_DWORD *)this + 14);
                *((_QWORD *)this + 6) = v46;
              }
            }
            else
            {
              WdLogSingleEntry4(2LL, -1073741823LL, v29, *(unsigned __int8 *)v13, (__int64)this);
              v48 = *(unsigned __int8 *)v13;
              v47 = *((unsigned int *)this + 5);
              WdLogGlobalForLineNumber = 1626;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"PairedBind is called without promote Returning  0x%I64x",
                -1073741823LL,
                v47,
                v48,
                (__int64)this,
                0LL);
              LODWORD(v13) = -1073741823;
            }
          }
          else
          {
            LODWORD(v13) = -1073741811;
            CurrentProcessSessionId = PsGetCurrentProcessSessionId(v20, v19, v21, 0LL);
            WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
            WdLogGlobalForLineNumber = 1545;
            v28 = PsGetCurrentProcessSessionId(v25, v24, v26, v27);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Cannot find the session data for session 0x%I64x, returning 0x%I64x.",
              v28,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          LODWORD(v13) = -2147483611;
          WdLogSingleEntry1(3LL, -2147483611LL);
          WdLogGlobalForLineNumber = 1545;
        }
      }
      KeLeaveCriticalRegion();
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v53);
      if ( (int)v13 < 0 )
      {
        WdLogSingleEntry2(3LL, (int)v13, (__int64)this);
        WdLogGlobalForLineNumber = 1636;
      }
    }
    else
    {
      WdLogSingleEntry2(3LL, (__int64)v11, v13);
      WdLogGlobalForLineNumber = 1535;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v54);
    v12 = v13;
    goto LABEL_32;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1521;
  v12 = -1073741811;
LABEL_32:
  DXGCRITICALREGION::~DXGCRITICALREGION((DXGCRITICALREGION *)v50);
  return v12;
}
