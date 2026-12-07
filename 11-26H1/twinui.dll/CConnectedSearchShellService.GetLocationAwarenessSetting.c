/*
 * XREFs of ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 * Callers:
 *     ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     _lambda_ee2cfad29c66238ec258742ccfc1eb30_::operator()
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetLocationAwareness@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int LocationAwareness; // edi
  RTL_SRWLOCK *v7; // rcx
  int v9[10]; // [rsp+20h] [rbp-28h] BYREF
  bool v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  int v12; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 1;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  v11 = 0;
  v9[0] = 4;
  LocationAwareness = 0;
  if ( (int)SHWindowsPolicyGetValue((__int64)&POLID_ConnectedSearchPrivacy, (__int64)&v11, (__int64)v9) >= 0 && v11 )
  {
    *a2 = v11 == 1;
    if ( a3 )
    {
      *(_DWORD *)a3 = 5;
    }
  }
  else
  {
    LocationAwareness = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
    if ( LocationAwareness >= 0 )
    {
      v7 = (RTL_SRWLOCK *)*((_QWORD *)this + 65);
      v10 = 0;
      v12 = 0;
      LocationAwareness = CSettingsManager::GetLocationAwareness(v7, &v10, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v12);
      if ( LocationAwareness >= 0 )
      {
        *a2 = v10;
        if ( a3 )
        {
          *(_DWORD *)a3 = v12;
        }
      }
    }
  }
  return (unsigned int)LocationAwareness;
}
