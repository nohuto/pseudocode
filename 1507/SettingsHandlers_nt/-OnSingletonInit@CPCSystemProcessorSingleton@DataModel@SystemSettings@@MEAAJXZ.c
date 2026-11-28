/*
 * XREFs of ?OnSingletonInit@CPCSystemProcessorSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18018C100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180012B00 (_alloca_probe.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1801E2FA4 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     GetNumProcessorsFromWMI @ 0x1801ED00C (GetNumProcessorsFromWMI.c)
 *     GetProcessorName @ 0x1801ED0C8 (GetProcessorName.c)
 *     GetProcessorSpeed @ 0x1801ED1D0 (GetProcessorSpeed.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::OnSingletonInit(
        SystemSettings::DataModel::CPCSystemProcessorSingleton *this)
{
  _BYTE pvData[2048]; // [rsp+20h] [rbp-1018h] BYREF
  unsigned __int16 v4[1024]; // [rsp+820h] [rbp-818h] BYREF

  if ( (int)GetNumProcessorsFromWMI((char *)this + 168) >= 0
    && (int)GetProcessorName(pvData) >= 0
    && (int)Microsoft::WRL::Wrappers::HString::Set<150>((char *)this + 176, pvData) >= 0
    && (int)GetProcessorSpeed(v4) >= 0 )
  {
    Microsoft::WRL::Wrappers::HString::Set<150>((char *)this + 184, v4);
  }
  return 0LL;
}
