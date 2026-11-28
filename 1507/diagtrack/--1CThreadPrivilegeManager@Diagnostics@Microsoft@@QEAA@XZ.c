/*
 * XREFs of ??1CThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D9DF4
 * Callers:
 *     ?EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18003BC84 (-EventUpdateThreadProc@CMetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180068A78 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180088F5C (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18008B670 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProcessInfo@123@AEAVCAppIdKey@23@@Z @ 0x180095DCC (-QueryRunningProcessInfo@CAppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@123@AEAUProces.c)
 *     _Microsoft::Diagnostics::CMetadataEngine::EventUpdateThreadProc_::_1_::dtor$0 @ 0x1800E2624 (_Microsoft--Diagnostics--CMetadataEngine--EventUpdateThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CMatchEngine::StartMatchEngine_::_1_::dtor$0 @ 0x1800E6481 (_Microsoft--Diagnostics--CMatchEngine--StartMatchEngine_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::ListenerThreadProc_::_1_::dtor$0 @ 0x1800E951A (_Microsoft--Diagnostics--CETWConsumer--ListenerThreadProc_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtlProcessingThreadProc_::_1_::dtor$0 @ 0x1800E9810 (_Microsoft--Diagnostics--CETWConsumer--EtlProcessingThreadProc_--_1_--dtor$0.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CThreadPrivilegeManager::~CThreadPrivilegeManager(
        Microsoft::Diagnostics::CThreadPrivilegeManager *this)
{
  void *v2; // rcx
  void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx
  signed int v6; // eax
  unsigned __int64 v7; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    if ( !CloseHandle(v2) )
    {
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      __debugbreak();
    }
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *((_BYTE *)this + 16) )
  {
    RevertToSelf();
    *((_BYTE *)this + 16) = 0;
  }
  v3 = (void *)*((_QWORD *)this + 1);
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  if ( v3 )
  {
    if ( !CloseHandle(v3) )
    {
      v6 = GetLastError();
      v7 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        v7 = (unsigned int)v6;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v7);
      JUMPOUT(0x1800D9E80LL);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
}
