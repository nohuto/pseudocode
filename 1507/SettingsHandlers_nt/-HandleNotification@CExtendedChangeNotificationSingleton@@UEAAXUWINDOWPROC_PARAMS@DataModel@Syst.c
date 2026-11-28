/*
 * XREFs of ?HandleNotification@CExtendedChangeNotificationSingleton@@UEAAXUWINDOWPROC_PARAMS@DataModel@SystemSettings@@@Z @ 0x1801DA520
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_861f822e822ba89a179ec464cb20689c_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_861f822e822ba89a179ec464cb20689c_@@@Z @ 0x1801DA3A0 (--$_Notify@V_lambda_861f822e822ba89a179ec464cb20689c_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 */

void __fastcall CExtendedChangeNotificationSingleton::HandleNotification(__int64 a1, __int64 a2)
{
  DWORD v4; // edx
  void *v5; // rcx
  HANDLE v6; // rax
  int v7; // ecx
  unsigned int *v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF
  LONG plEvent; // [rsp+50h] [rbp+18h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_DWORD *)(a2 + 8) == 1027 )
  {
    v4 = *(_DWORD *)(a2 + 24);
    v5 = *(void **)(a2 + 16);
    v9 = 0;
    v6 = SHChangeNotification_Lock(v5, v4, &pppidl, &plEvent);
    if ( v6 )
    {
      if ( plEvent == 0x4000000 )
      {
        if ( *pppidl )
        {
          v7 = *(_DWORD *)(*pppidl)->mkid.abID;
          if ( v7 == 18 || v7 == 11 )
            v9 = *(_DWORD *)(*pppidl)->mkid.abID;
        }
      }
      SHChangeNotification_Unlock(v6);
    }
    if ( v9 )
    {
      v8 = (unsigned int *)&v9;
      SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_861f822e822ba89a179ec464cb20689c_>(
        a1 - 168,
        &v8);
    }
  }
}
