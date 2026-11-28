/*
 * XREFs of ??0CAutoWinRtInit@DataModel@SystemSettings@@QEAA@W4AsynchronousType@12@@Z @ 0x180018750
 * Callers:
 *     ?_Initialization@?$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180018970 (-_Initialization@-$CSingletonHelper@W4KeyboardNotificationType@DataModel@SystemSettings@@@DataMo.c)
 *     ?_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x180026560 (-_SetValue@CDataSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z.c)
 *     ?_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002D920 (-_InvokeInternal@CActionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialization@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXXZ @ 0x180080910 (-_Initialization@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@D.c)
 *     ?DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801C0A60 (-DoGenericAsyncWork@CUserList@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ @ 0x1801E1550 (-DoGenericAsyncWork@CExclusionsList@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAutoWinRtInit::CAutoWinRtInit(__int64 a1, int a2)
{
  __int64 v3; // rcx
  int v4; // eax
  HRESULT v5; // eax

  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)a1 = 0;
  switch ( a2 )
  {
    case 1:
      v3 = 0LL;
      goto LABEL_5;
    case 2:
      v3 = 1LL;
LABEL_5:
      v4 = RoInitialize(v3);
      *(_DWORD *)(a1 + 4) = v4;
      if ( v4 >= 0 )
        *(_BYTE *)a1 = 1;
      return a1;
    case 3:
      v5 = CoInitializeEx(0LL, 6u);
      *(_DWORD *)(a1 + 4) = v5;
      if ( v5 >= 0 )
        *(_BYTE *)(a1 + 1) = 1;
      break;
  }
  return a1;
}
