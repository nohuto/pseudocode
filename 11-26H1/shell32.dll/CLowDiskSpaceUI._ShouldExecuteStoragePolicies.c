/*
 * XREFs of ?_ShouldExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_KPEAKPEAH@Z
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 * Callees:
 *     ?_DurationFromNow@CLowDiskSpaceUI@@AEAA_KAEBU_FILETIME@@@Z
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CLowDiskSpaceUI::_ShouldExecuteStoragePolicies(
        CLowDiskSpaceUI *this,
        unsigned __int64 a2,
        unsigned int *a3,
        int *a4)
{
  int StorageDeviceLowDiskState2; // ebx
  __int64 v8; // rdx
  CLowDiskSpaceUI *v10; // rcx
  unsigned __int64 v11; // r14
  int v12; // eax
  CLowDiskSpaceUI *v13; // rcx
  unsigned __int64 v14; // rbx
  LSTATUS ValueW; // eax
  CLowDiskSpaceUI *v16; // rcx
  bool v17; // sf
  DWORD pcbData; // [rsp+40h] [rbp-30h] BYREF
  int v19; // [rsp+44h] [rbp-2Ch] BYREF
  int v20; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  struct _FILETIME v23; // [rsp+58h] [rbp-18h] BYREF
  struct _FILETIME pvData; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v19 = 0;
  v20 = 0;
  pvData = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v21 = 0;
  StorageDeviceLowDiskState2 = GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, (__int64)&v21, (__int64)&v22, 0LL);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v8 = 920LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)StorageDeviceLowDiskState2);
    return (unsigned int)StorageDeviceLowDiskState2;
  }
  StorageDeviceLowDiskState2 = GetStoragePolicySettings(0LL, 0LL, (__int64)&v19);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v8 = 921LL;
    goto LABEL_3;
  }
  v11 = v22 >> 20;
  if ( a4 )
  {
    if ( v19 || (v12 = 1, v21 != 1) )
    {
      v12 = 0;
    }
    *a4 = v12;
    pcbData = 0;
    if ( (int)CLowDiskSpaceUI::_GetIsMDMConfigured(v10, L"AllowStorageSenseGlobal", (int *)&pcbData) >= 0 && pcbData )
    {
      *a4 = 0;
    }
  }
  if ( !v19 )
  {
    return 2147942405LL;
  }
  StorageDeviceLowDiskState2 = GetStoragePolicySettings(11LL, 0LL, (__int64)&v20);
  if ( StorageDeviceLowDiskState2 < 0 )
  {
    v8 = 949LL;
    goto LABEL_3;
  }
  if ( v20 )
  {
    if ( SHRegGetFILETIME(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
           L"StoragePoliciesLastTrigger",
           &v23) < 0
      || (v14 = 36000000000LL * (unsigned int)(24 * v20), CLowDiskSpaceUI::_DurationFromNow(v13, &v23) >= v14) )
    {
      if ( a3 )
      {
        *a3 = -1;
      }
      return 0LL;
    }
  }
  else if ( v21 )
  {
    pcbData = 8;
    ValueW = RegGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\StorageSense\\Parameters\\StoragePolicy",
               L"StoragePoliciesLastFailure",
               8u,
               0LL,
               &pvData,
               &pcbData);
    v17 = ValueW < 0;
    if ( ValueW > 0 )
    {
      v17 = 1;
    }
    if ( v17 || pcbData != 8 || (unsigned __int64)CLowDiskSpaceUI::_DurationFromNow(v16, &pvData) >= 0x324A9A7000LL )
    {
      if ( a3 )
      {
        *a3 = (int)((double)(int)(v11 - (a2 >> 20)) + (double)(int)v11 * 0.1);
      }
      return 0LL;
    }
  }
  return 2147947423LL;
}
