/*
 * XREFs of ?RuntimeClassInitialize@PenSignalManagerImpl@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VPenSignalManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?CreatePenSignalSourceAdapter@@YAJPEAUIPenSignalManager@@PEAPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PenSignalManagerImpl::RuntimeClassInitialize(PenSignalManagerImpl *this)
{
  struct IUnknown **v1; // rbx
  int PenSignalSourceAdapter; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (struct IUnknown **)((char *)this + 160);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 20);
  PenSignalSourceAdapter = CreatePenSignalSourceAdapter(
                             (struct IPenSignalManager *)(((unsigned __int64)this + 104) & -(__int64)(this != 0LL)),
                             v1);
  v4 = PenSignalSourceAdapter;
  if ( PenSignalSourceAdapter >= 0 )
  {
    return CImmersiveShellComponent::RegisterServiceInformation(
             (PenSignalManagerImpl *)((char *)this + 40),
             &GUID_2fe3e8a9_4505_46e5_8f1e_14dbf97f6e0d);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    56LL,
    (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
    (const char *)(unsigned int)PenSignalSourceAdapter);
  return v4;
}
