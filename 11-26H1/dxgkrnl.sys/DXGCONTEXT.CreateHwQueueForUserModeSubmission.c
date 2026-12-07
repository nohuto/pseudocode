/*
 * XREFs of ?CreateHwQueueForUserModeSubmission@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?DxgkCreateHwQueueForUserModeSubmissionInternal@@YAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@_N@Z
 * Callees:
 *     ??0DXGHWQUEUE@@IEAA@PEAVDXGCONTEXT@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0EA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGHWQUEUE@@IEAAPEAXI@Z
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?InitializeForUserModeSubmission@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION@@@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::CreateHwQueueForUserModeSubmission(
        DXGCONTEXT *this,
        struct _D3DKMT_CREATEHWQUEUEFORUSERMODESUBMISSION *a2,
        struct DXGHWQUEUE **a3)
{
  __int64 v4; // rcx
  DXGHWQUEUE *v7; // rax
  struct DXGHWQUEUE *v8; // rax
  int v9; // esi
  DXGHWQUEUE **v10; // rcx
  __int64 v11; // rdx
  DXGHWQUEUE *v12; // rax

  v4 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v4 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v4 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 900;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      900LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 901;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      901LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 902;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppHwQueue != NULL", 902LL, 0LL, 0LL, 0LL, 0LL);
  }
  v7 = (DXGHWQUEUE *)DXGQUOTAALLOCATOR<64,1265072196>::operator new(0x100uLL);
  if ( !v7 )
  {
    *a3 = 0LL;
    goto LABEL_15;
  }
  v8 = DXGHWQUEUE::DXGHWQUEUE(v7, this);
  *a3 = v8;
  if ( !v8 )
  {
LABEL_15:
    v9 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 911;
    goto LABEL_16;
  }
  v9 = DXGHWQUEUE::InitializeForUserModeSubmission(v8, a2);
  if ( v9 >= 0 )
  {
    v10 = (DXGHWQUEUE **)((char *)this + 400);
    v11 = *((_QWORD *)this + 50);
    if ( *(DXGCONTEXT **)(v11 + 8) != (DXGCONTEXT *)((char *)this + 400) )
    {
      __fastfail(3u);
    }
    v12 = *a3;
    *(_QWORD *)v12 = v11;
    *((_QWORD *)v12 + 1) = v10;
    *(_QWORD *)(v11 + 8) = v12;
    *v10 = v12;
    _InterlockedIncrement64((volatile signed __int64 *)this + 4);
    return 0LL;
  }
LABEL_16:
  if ( *a3 )
  {
    DXGHWQUEUE::DestroyCoreState(*a3, 0LL);
    if ( *a3 )
    {
      DXGHWQUEUE::`scalar deleting destructor'(*a3);
    }
    *a3 = 0LL;
  }
  return (unsigned int)v9;
}
