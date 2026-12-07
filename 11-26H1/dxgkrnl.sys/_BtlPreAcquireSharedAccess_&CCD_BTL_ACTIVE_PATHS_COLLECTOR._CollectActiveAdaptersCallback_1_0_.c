/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_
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

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectActiveAdaptersCallback_1_0_(
        DXGADAPTER *this,
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *a2)
{
  __int64 v4; // rax
  VIDPN_MGR *v6; // rbx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // rax
  VIDPN_MGR *v14; // rsi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v16; // rdi
  struct DMMVIDPN *v17; // rbx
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
  v6 = *(VIDPN_MGR **)(*((_QWORD *)this + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&v22, (__int64)v6);
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v6);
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
  v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v27, 0LL);
  v12 = v8;
  if ( v8 >= 0 )
  {
    if ( DXGADAPTER::IsBddFallbackDriver(this) && !DxgkIsMSBDDFallbackEnabled() )
    {
      goto LABEL_24;
    }
    v13 = *((_QWORD *)this + 404);
    if ( !v13 )
    {
      LODWORD(v16) = 0;
      goto LABEL_14;
    }
    v14 = *(VIDPN_MGR **)(v13 + 104);
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&v23, (__int64)v14);
    v22 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               v14,
                                               (__int64 *)&v22);
    v16 = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      v19 = *((unsigned int *)VIDPN_MGR::GetContainingAdapter(v14) + 103);
      ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v14);
      WdLogSingleEntry5(
        2LL,
        v16,
        (__int64)v14,
        *(_QWORD *)(*(_QWORD *)a2 + 64LL),
        *((int *)ContainingAdapter + 104),
        v19);
      WdLogGlobalForLineNumber = 677;
      if ( !v22 )
      {
        goto LABEL_13;
      }
      v18 = (struct DMMVIDPN *)((char *)v22 + 24);
    }
    else
    {
      v17 = v22;
      LODWORD(v16) = CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPn(a2, v22, 1);
      if ( (int)v16 < 0 )
      {
        auto_rc<DMMVIDPN>::reset((__int64 *)&v22, 0LL);
        goto LABEL_13;
      }
      if ( !v17 )
      {
LABEL_13:
        DXGFASTMUTEX::Release((const struct DMMVIDPN *)((char *)v23 + 40));
LABEL_14:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
        return (unsigned int)v16;
      }
      v18 = (struct DMMVIDPN *)((char *)v17 + 24);
    }
    ReferenceCounted::Release(v18);
    goto LABEL_13;
  }
  if ( v8 == -1073741130 )
  {
    v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
    v21[3] = this;
    v21[4] = *((int *)this + 104);
    v21[5] = *((unsigned int *)this + 103);
    v21[6] = a2;
    WdLogGlobalForLineNumber = 60;
LABEL_24:
    v12 = 0;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  return v12;
}
