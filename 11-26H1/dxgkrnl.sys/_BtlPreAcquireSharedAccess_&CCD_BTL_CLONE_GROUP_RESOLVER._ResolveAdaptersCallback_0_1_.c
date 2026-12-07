/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_(
        struct DXGADAPTER *a1,
        CCD_BTL_CLONE_GROUP_RESOLVER *this)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rax
  VIDPN_MGR *v10; // rbx
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  unsigned int v12; // edi
  _QWORD *v14; // rax
  struct DMMVIDPN *v15; // rbx
  int v16; // r12d
  unsigned int j; // r15d
  int v18; // eax
  ReferenceCounted *v19; // rcx
  int v20; // ebx
  unsigned int i; // r15d
  int v22; // eax
  __int64 v23; // [rsp+30h] [rbp-A9h] BYREF
  struct DMMVIDPN *v24; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE v25[8]; // [rsp+40h] [rbp-99h] BYREF
  struct DXGADAPTER *v26; // [rsp+48h] [rbp-91h]
  char v27; // [rsp+50h] [rbp-89h]
  _BYTE v28[144]; // [rsp+60h] [rbp-79h] BYREF

  v26 = a1;
  v27 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v28, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v28, 0LL);
  v8 = v4;
  if ( v4 < 0 )
  {
    if ( v4 == -1073741130 )
    {
      v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
      v8 = 0;
      v14[3] = a1;
      v14[4] = *((int *)a1 + 104);
      v14[5] = *((unsigned int *)a1 + 103);
      v14[6] = this;
      WdLogGlobalForLineNumber = 60;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
    return v8;
  }
  if ( *((_BYTE *)a1 + 3129) || DXGADAPTER::IsBddFallbackDriver(a1) && !DxgkIsMSBDDFallbackEnabled() )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
    return 0LL;
  }
  v9 = *((_QWORD *)a1 + 404);
  if ( !v9 )
  {
    v12 = 0;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 16) && !*(_BYTE *)(v9 + 290) )
  {
LABEL_28:
    v20 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(unsigned __int16 *)(*(_QWORD *)this + 32LL) )
      {
        v12 = v20 == 0 ? 0x8000001A : 0;
        goto LABEL_10;
      }
      if ( (*(_QWORD *)(*((_QWORD *)this + 1) + 296LL * i + 56) & 0x200000000000LL) == 0 )
      {
        v22 = CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter(this, a1, i, 0LL);
        v12 = v22;
        if ( v22 == -1073741275 )
        {
          ++v20;
        }
        else if ( v22 < 0 )
        {
          WdLogSingleEntry5(2LL, v22, (__int64)a1, *((_QWORD *)this + 1), *(_QWORD *)this, i);
          WdLogGlobalForLineNumber = 331;
          goto LABEL_10;
        }
      }
    }
  }
  v10 = *(VIDPN_MGR **)(v9 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v23, (__int64)v10);
  v24 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v10, (__int64 *)&v24);
  v12 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      ClientVidPnFromLastClientCommitedVidPn,
      (__int64)v10,
      *((_QWORD *)this + 1),
      *((int *)a1 + 104),
      *((unsigned int *)a1 + 103));
    WdLogGlobalForLineNumber = 269;
    if ( v24 )
    {
      v19 = (struct DMMVIDPN *)((char *)v24 + 24);
LABEL_40:
      ReferenceCounted::Release(v19);
    }
    goto LABEL_9;
  }
  v15 = v24;
  v16 = 0;
  for ( j = 0; j < *(unsigned __int16 *)(*(_QWORD *)this + 32LL); ++j )
  {
    if ( !_bittest64((const signed __int64 *)(*((_QWORD *)this + 1) + 296LL * j + 56), 0x2Du) )
    {
      v18 = CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter(this, a1, j, v15);
      v12 = v18;
      if ( v18 == -1073741275 )
      {
        ++v16;
      }
      else if ( v18 < 0 )
      {
        WdLogSingleEntry5(2LL, v18, (__int64)a1, *((_QWORD *)this + 1), *(_QWORD *)this, j);
        WdLogGlobalForLineNumber = 295;
        if ( v15 )
        {
          v19 = (struct DMMVIDPN *)((char *)v15 + 24);
          goto LABEL_40;
        }
LABEL_9:
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
        goto LABEL_10;
      }
    }
  }
  if ( v16 )
  {
    if ( v15 )
    {
      ReferenceCounted::Release((struct DMMVIDPN *)((char *)v15 + 24));
    }
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
    goto LABEL_28;
  }
  if ( v15 )
  {
    ReferenceCounted::Release((struct DMMVIDPN *)((char *)v15 + 24));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v23 + 40));
  v12 = -2147483622;
LABEL_10:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v28);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
  return v12;
}
