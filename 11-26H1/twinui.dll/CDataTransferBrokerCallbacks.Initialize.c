/*
 * XREFs of ?Initialize@CDataTransferBrokerCallbacks@@UEAAJPEAUHWND__@@KPEAPEAUISharePlatformHost@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     WPP_SF_qdq
 */

__int64 __fastcall CDataTransferBrokerCallbacks::Initialize(
        CDataTransferBrokerCallbacks *this,
        HWND a2,
        int a3,
        struct ISharePlatformHost **a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-18h]

  *((_QWORD *)this + 10) = a2;
  *((_DWORD *)this + 22) = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 9);
  *a4 = (struct ISharePlatformHost *)*((_QWORD *)this + 9);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v9 = 0;
    WPP_SF_qdq(WPP_GLOBAL_Control[2].Logger, v6, v7, (char *)this - 64, v9, *((_QWORD *)this + 10));
  }
  return 0LL;
}
