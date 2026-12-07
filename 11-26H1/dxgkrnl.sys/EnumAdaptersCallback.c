/*
 * XREFs of ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@555@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayOnlyDriverPrecisePresentRegionPreference@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsProcessGpuAccessBlocked@ADAPTER_RENDER@@QEAAEPEAVDXGPROCESS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall EnumAdaptersCallback(struct DXGADAPTER *this, _DWORD *a2)
{
  DXGGLOBAL *Global; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DXGSESSIONDATA *SessionData; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 *v13; // r14
  ADAPTER_RENDER *v14; // rsi
  struct DXGPROCESS *Current; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  struct DXGPROCESS *v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 v29; // rax
  __int64 v30; // r12
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rcx
  struct DXGPROCESS *v34; // rax
  __int64 *v35; // r15
  __int64 i; // rcx
  int v37; // eax
  struct DXGPROCESS *v38; // rax
  __int64 v39; // rdx
  int v40; // r9d
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  const CHAR *v45; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned int v51; // eax
  int v52; // [rsp+80h] [rbp-29h] BYREF
  int v53; // [rsp+84h] [rbp-25h] BYREF
  int v54; // [rsp+88h] [rbp-21h] BYREF
  int v55; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v56; // [rsp+90h] [rbp-19h] BYREF
  int v57; // [rsp+94h] [rbp-15h] BYREF
  _QWORD v58[2]; // [rsp+98h] [rbp-11h] BYREF
  const CHAR *v59; // [rsp+A8h] [rbp-1h] BYREF
  void *v60; // [rsp+B0h] [rbp+7h] BYREF
  _QWORD v61[2]; // [rsp+B8h] [rbp+Fh] BYREF
  char v62; // [rsp+C8h] [rbp+1Fh]
  unsigned int v63; // [rsp+118h] [rbp+6Fh] BYREF
  int v64; // [rsp+120h] [rbp+77h] BYREF
  unsigned int v65; // [rsp+128h] [rbp+7Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v61[1] = this;
    _InterlockedAdd64((volatile signed __int64 *)this + 3, 1uLL);
    v61[0] = -1LL;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this + 17, 0);
    _InterlockedAdd((volatile signed __int32 *)this + 38, 1u);
    v12 = *((_DWORD *)this + 50);
    v62 = 1;
    if ( v12 == 1 && !*((_BYTE *)this + 3129) )
    {
      v13 = (__int64 *)(a2 + 6);
      if ( (*((_DWORD *)this + 772) & 4) == 0 || (*(_BYTE *)v13 & 4) != 0 )
      {
        v14 = (ADAPTER_RENDER *)*((_QWORD *)this + 405);
        if ( v14 )
        {
          Current = DXGPROCESS::GetCurrent(v11, v10);
          if ( ADAPTER_RENDER::IsProcessGpuAccessBlocked(v14, Current) )
          {
            v38 = DXGPROCESS::GetCurrent(v17, v16);
            WdLogSingleEntry2(4LL, (__int64)this, (__int64)v38);
            WdLogGlobalForLineNumber = 824;
            LODWORD(v28) = 0;
LABEL_33:
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
            return (unsigned int)v28;
          }
        }
        v18 = *v13;
        v19 = *((_DWORD *)this + 772) >> 3;
        LOBYTE(v19) = ((*v13 & 1) == 0) & v19;
        if ( (v19 & 1) == 0 )
        {
          v21 = 2;
          if ( (v18 & 2) != 0 || *((_QWORD *)this + 405) )
          {
            v22 = *((_DWORD *)this + 772) >> 9;
            LOBYTE(v22) = ((v18 & 8) == 0) & v22;
            if ( (v22 & 1) == 0 )
            {
              if ( (*((_BYTE *)this + 3184) & 2) != 0 && (*((_DWORD *)DXGPROCESS::GetCurrent(v19, v22) + 102) & 8) != 0 )
              {
                if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000000LL) )
                {
                  v41 = v40 & ((unsigned __int64)*v13 >> 2);
                  v65 = v40 & ((unsigned __int64)*v13 >> 1);
                  v64 = v41;
                  v52 = v40 & *(_DWORD *)v13;
                  v42 = *((_QWORD *)DXGPROCESS::GetCurrent(v65, v39) + 8);
                  if ( v42 )
                  {
                    v45 = *(const CHAR **)(v42 + 96);
                  }
                  else
                  {
                    v45 = 0LL;
                  }
                  v59 = v45;
                  v60 = (void *)*((_QWORD *)this + 264);
                  v53 = *((_DWORD *)this + 109);
                  v54 = *((_DWORD *)this + 108);
                  v55 = *((_DWORD *)this + 107);
                  v56 = *((_DWORD *)this + 106);
                  v57 = *((_DWORD *)this + 105);
                  LOWORD(v63) = 1;
                  v58[0] = 0x2000000LL;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                    1LL,
                    byte_1401454BF,
                    v43,
                    v44,
                    (__int64)v58,
                    (__int64)&v63,
                    (__int64)&v57,
                    (__int64)&v56,
                    (__int64)&v55,
                    (__int64)&v54,
                    (__int64)&v53,
                    &v60,
                    &v59,
                    (__int64)&v52,
                    (__int64)&v65,
                    (__int64)&v64);
                }
                goto LABEL_8;
              }
              v23 = (unsigned int)++a2[2];
              if ( *a2 >= a2[1] )
              {
                if ( *((_QWORD *)a2 + 2) )
                {
                  WdLogSingleEntry2(4LL, (unsigned int)a2[2], (unsigned int)a2[1]);
                  WdLogGlobalForLineNumber = 886;
                }
                goto LABEL_8;
              }
              v63 = 0;
              v24 = DXGPROCESS::GetCurrent(v23, v22);
              v25 = DXGADAPTER::CreateHandle(this, v24, &v63);
              v28 = v25;
              if ( v25 >= 0 )
              {
                v29 = (unsigned int)*a2;
                v30 = *((_QWORD *)a2 + 2);
                v31 = 5 * v29;
                *a2 = v29 + 1;
                *(_DWORD *)(v30 + 4 * v31) = v63;
                *(_QWORD *)(v30 + 4 * v31 + 4) = *(_QWORD *)((char *)this + 412);
                *(_DWORD *)(v30 + 4 * v31 + 16) = 0;
                if ( (unsigned int)DxgIsSessionUsingWddmMonitors(v27, v26) )
                {
                  v35 = (__int64 *)((char *)SessionData + 18584);
                  for ( i = *v35; (__int64 *)i != v35; i = *(_QWORD *)i )
                  {
                    if ( *(_DWORD *)(i - 24) == *((_DWORD *)this + 103)
                      && *(_DWORD *)(i - 20) == *((_DWORD *)this + 104) )
                    {
                      if ( i != 32 )
                      {
                        v37 = *(_DWORD *)(i + 76);
                        goto LABEL_27;
                      }
                      break;
                    }
                  }
                  v37 = 0;
LABEL_27:
                  *(_DWORD *)(v30 + 4 * v31 + 12) = v37;
                  if ( v37
                    && (unsigned int)DxgIsRemoteSessionUsingWddmMonitors(i, v32)
                    && DXGADAPTER::IsFullWDDMAdapter(this) )
                  {
                    WdLogSingleEntry0(1LL);
                    WdLogGlobalForLineNumber = 930;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      262146LL,
                      0xFFFFFFFFLL,
                      L"(pAdapterInfo->NumOfSources == 0) || !DxgIsRemoteSessionUsingWddmMonitors() || !pAdapter->IsFullWDDMAdapter()",
                      930LL,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  if ( !*((_QWORD *)this + 405) )
                  {
                    *(_DWORD *)(v30 + 4 * v31 + 16) = ADAPTER_DISPLAY::GetDisplayOnlyDriverPrecisePresentRegionPreference(*((ADAPTER_DISPLAY **)this + 404));
                  }
                }
                else
                {
                  v63 = 0;
                  v58[1] = &v63;
                  v58[0] = 0x400000002LL;
                  v34 = DXGPROCESS::GetCurrent(v33, v32);
                  if ( (*(int (__fastcall **)(_QWORD *))(*((_QWORD *)v34 + 11) + 368LL))(v58) < 0 )
                  {
                    WdLogSingleEntry0(3LL);
                    WdLogGlobalForLineNumber = 958;
                    v63 = 2;
                  }
                  else
                  {
                    v21 = v63;
                  }
                  if ( v21 != 0xFFFF
                    && *((_DWORD *)SessionData + 4627) == *((_DWORD *)this + 103)
                    && *((_DWORD *)SessionData + 4628) == *((_DWORD *)this + 104) )
                  {
                    *(_DWORD *)(v30 + 4 * v31 + 12) = *((_DWORD *)SessionData + 4629);
                  }
                  else
                  {
                    *(_DWORD *)(v30 + 4 * v31 + 12) = 0;
                  }
                }
                _InterlockedDecrement((volatile signed __int32 *)this + 38);
                ExReleasePushLockSharedEx((PULONG_PTR)this + 17, 0);
                KeLeaveCriticalRegion();
                DXGADAPTER::ReleaseReference(this);
                return 0LL;
              }
              WdLogSingleEntry2(2LL, (__int64)this, v25);
              WdLogGlobalForLineNumber = 903;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to open a handle on adapter 0x%I64x (ntStatus = 0x%I64x).",
                (__int64)this,
                v28,
                0LL,
                0LL,
                0LL);
              goto LABEL_33;
            }
          }
        }
      }
    }
LABEL_8:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v61);
    return 0LL;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6, v5, v7, v8);
  WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
  WdLogGlobalForLineNumber = 777;
  v51 = PsGetCurrentProcessSessionId(v48, v47, v49, v50);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
    v51,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
