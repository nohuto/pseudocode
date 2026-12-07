/*
 * XREFs of ?Initialize@DXGPROTECTEDSESSION@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1I@Z
 * Callers:
 *     ?CreateProtectedSession@ADAPTER_DISPLAY@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1IPEAPEAVDXGPROTECTEDSESSION@@@Z
 * Callees:
 *     ?AddReference@DXGPROTECTEDSESSION@@QEAAJ_N@Z
 *     ?DdiCreateProtectedSession@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CREATEPROTECTEDSESSION@@@Z
 *     ?GetInitialFenceValue@DXGSYNCOBJECT@@QEBA_KXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPROTECTEDSESSION::Initialize(
        DXGPROTECTEDSESSION *this,
        struct DXGSYNCOBJECT **a2,
        void **a3,
        UINT a4,
        void **a5,
        unsigned int a6)
{
  __int64 v10; // r8
  void *v11; // rax
  ADAPTER_DISPLAY *v12; // rcx
  __int64 v13; // rax
  int v14; // edi
  _DXGKARG_CREATEPROTECTEDSESSION v16; // [rsp+50h] [rbp-48h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*((_QWORD *)this + 2) + 16LL)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 996;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsCoreResourceSharedOwner()",
      996LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 37) = 0;
  *((_QWORD *)this + 16) = DXGSYNCOBJECT::GetInitialFenceValue(*a2);
  *((_QWORD *)this + 15) = *a2;
  *((_QWORD *)this + 11) = *a3;
  *((_DWORD *)this + 24) = a4;
  *((_QWORD *)this + 13) = *a5;
  *((_DWORD *)this + 28) = a6;
  *a2 = 0LL;
  *a3 = 0LL;
  *a5 = 0LL;
  DXGPROTECTEDSESSION::AddReference(this, 1);
  v11 = (void *)*((_QWORD *)this + 11);
  v12 = (ADAPTER_DISPLAY *)*((_QWORD *)this + 2);
  v16.PrivateDriverDataSize = a4;
  *(&v16.PrivateDriverDataSize + 1) = 0;
  v16.hProtectedSession = this;
  v16.pPrivateDriverData = v11;
  v13 = *((_QWORD *)v12 + 2);
  if ( *(_QWORD *)(v13 + 1240) && *(_QWORD *)(v13 + 1248) )
  {
    v14 = ADAPTER_DISPLAY::DdiCreateProtectedSession(v12, &v16, v10);
    if ( v14 >= 0 )
    {
      *((_QWORD *)this + 19) = v16.hProtectedSession;
      return (unsigned int)v14;
    }
  }
  else
  {
    v14 = -1073741637;
    WdLogSingleEntry1(3LL, -1073741637LL);
    WdLogGlobalForLineNumber = 1047;
  }
  *((_DWORD *)this + 6) = 3;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 20, 0xFFFFFFFF) != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1064;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"c == 0", 1064LL, 0LL, 0LL, 0LL, 0LL);
  }
  return (unsigned int)v14;
}
