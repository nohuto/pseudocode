/*
 * XREFs of ?CreateHwQueue@DXGCONTEXT@@QEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAXPEAPEAVDXGHWQUEUE@@@Z
 * Callers:
 *     ?CreateCddDevice@SESSION_ADAPTER@@AEAAJPEAVDXGADAPTER@@PEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@@Z
 *     DxgkCreateHwQueueInternal
 * Callees:
 *     ??0DXGHWQUEUE@@IEAA@PEAVDXGCONTEXT@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0EA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGHWQUEUE@@IEAAPEAXI@Z
 *     ?DestroyCoreState@DXGHWQUEUE@@IEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGCONTEXT::CreateHwQueue(
        DXGCONTEXT *this,
        struct _D3DKMT_CREATEHWQUEUE *a2,
        void *a3,
        struct DXGHWQUEUE **a4)
{
  __int64 v5; // rcx
  DXGHWQUEUE *v9; // rax
  struct DXGHWQUEUE *v10; // rax
  int v11; // esi
  DXGHWQUEUE **v12; // rcx
  __int64 v13; // rdx
  DXGHWQUEUE *v14; // rax

  v5 = *((_QWORD *)this + 2);
  if ( !*(_BYTE *)(v5 + 72) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v5 + 136)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 948;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetDevice()->IsDeviceLockExclusiveOwner()",
      948LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_RENDER::IsCoreResourceSharedOwner(*(ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 949;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceSharedOwner()",
      949LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 950;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"HwQueue != NULL", 950LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = (DXGHWQUEUE *)DXGQUOTAALLOCATOR<64,1265072196>::operator new(0x100uLL);
  if ( !v9 )
  {
    *a4 = 0LL;
    goto LABEL_17;
  }
  v10 = DXGHWQUEUE::DXGHWQUEUE(v9, this);
  *a4 = v10;
  if ( !v10 )
  {
LABEL_17:
    v11 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 962;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 2576LL) & 0x800) != 0
    || *((_BYTE *)DXGGLOBAL::GetGlobal() + 305976) )
  {
    a2->Flags.Value |= 0x20u;
  }
  v11 = DXGHWQUEUE::Initialize(*a4, a2, a3);
  if ( v11 >= 0 )
  {
    v12 = (DXGHWQUEUE **)((char *)this + 400);
    v13 = *((_QWORD *)this + 50);
    if ( *(DXGCONTEXT **)(v13 + 8) != (DXGCONTEXT *)((char *)this + 400) )
    {
      __fastfail(3u);
    }
    v14 = *a4;
    *(_QWORD *)v14 = v13;
    *((_QWORD *)v14 + 1) = v12;
    *(_QWORD *)(v13 + 8) = v14;
    *v12 = v14;
    _InterlockedIncrement64((volatile signed __int64 *)this + 4);
    return 0LL;
  }
LABEL_18:
  if ( *a4 )
  {
    DXGHWQUEUE::DestroyCoreState(*a4, 0LL);
    if ( *a4 )
    {
      DXGHWQUEUE::`scalar deleting destructor'(*a4);
    }
    *a4 = 0LL;
  }
  return (unsigned int)v11;
}
