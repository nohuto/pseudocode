/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_1_(
        DXGADAPTER *this,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *a2)
{
  __int64 v4; // rax
  VIDPN_MGR *v6; // rsi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v8; // rdi
  struct DMMVIDPN *v9; // rbx
  VIDPN_MGR *v10; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  __int64 v17; // rax
  ReferenceCounted *v18; // rcx
  __int64 v19; // rbx
  struct DXGADAPTER *ContainingAdapter; // rax
  _QWORD *v21; // rax
  struct DMMVIDPN *v22; // [rsp+30h] [rbp-89h] BYREF
  const struct DMMVIDPN *v23; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v24[8]; // [rsp+40h] [rbp-79h] BYREF
  DXGADAPTER *v25; // [rsp+48h] [rbp-71h]
  char v26; // [rsp+50h] [rbp-69h]
  _BYTE v27[144]; // [rsp+60h] [rbp-59h] BYREF

  v25 = this;
  v26 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  v4 = *((_QWORD *)this + 404);
  if ( !v4 || !*(_QWORD *)(v4 + 432) || *((_DWORD *)this + 50) != 1 )
  {
    goto LABEL_2;
  }
  v10 = *(VIDPN_MGR **)(*((_QWORD *)this + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&v22, (__int64)v10);
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v10);
  v23 = ClientCommittedVidPnRef;
  if ( !ClientCommittedVidPnRef || !*((_QWORD *)ClientCommittedVidPnRef + 17) )
  {
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v23, 0LL);
    DXGFASTMUTEX::Release((struct DMMVIDPN *)((char *)v22 + 40));
LABEL_2:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
    return 0LL;
  }
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v23, 0LL);
  DXGFASTMUTEX::Release((struct DMMVIDPN *)((char *)v22 + 40));
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, this, 0LL);
  v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL);
  v16 = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741130 )
    {
      goto LABEL_18;
    }
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
    v21[3] = this;
    v21[4] = *((int *)this + 104);
    v21[5] = *((unsigned int *)this + 103);
    v21[6] = a2;
    WdLogGlobalForLineNumber = 60;
  }
  else if ( !*((_BYTE *)this + 3129) && (!DXGADAPTER::IsBddFallbackDriver(this) || DxgkIsMSBDDFallbackEnabled()) )
  {
    v17 = *((_QWORD *)this + 404);
    if ( !v17 )
    {
      LODWORD(v8) = 0;
      goto LABEL_7;
    }
    v6 = *(VIDPN_MGR **)(v17 + 104);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&v23, (__int64)v6);
    v22 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               v6,
                                               (__int64 *)&v22);
    v8 = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      v19 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v6) + 103);
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v6);
      WdLogSingleEntry5(2LL, v8, (__int64)v6, *(_QWORD *)(*(_QWORD *)a2 + 64LL), *((int *)ContainingAdapter + 104), v19);
      WdLogGlobalForLineNumber = 677;
      if ( !v22 )
      {
        goto LABEL_6;
      }
      v18 = (struct DMMVIDPN *)((char *)v22 + 24);
    }
    else
    {
      v9 = v22;
      LODWORD(v8) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(a2, v22, 1);
      if ( (int)v8 < 0 )
      {
        auto_rc<DMMVIDPN>::reset((__int64 *)&v22, 0LL);
        goto LABEL_6;
      }
      if ( !v9 )
      {
LABEL_6:
        DXGFASTMUTEX::Release((const struct DMMVIDPN *)((char *)v23 + 40));
LABEL_7:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
        return (unsigned int)v8;
      }
      v18 = (struct DMMVIDPN *)((char *)v9 + 24);
    }
    ReferenceCounted::Release(v18);
    goto LABEL_6;
  }
  v16 = 0;
LABEL_18:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  return v16;
}
