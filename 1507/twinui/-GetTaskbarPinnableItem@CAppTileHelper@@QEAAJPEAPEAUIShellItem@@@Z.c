/*
 * XREFs of ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x18051C898
 * Callers:
 *     ?InternalResumeRT@CTileActivationTask@@UEAAJXZ @ 0x1802B0FB0 (-InternalResumeRT@CTileActivationTask@@UEAAJXZ.c)
 *     ?CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051C488 (-CanPinTileToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ @ 0x18051CBB0 (-IsTilePinnedToTaskbar@CAppTileHelper@@QEAA_NXZ.c)
 *     ?_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z @ 0x18051CFE0 (-_s_SetTileTaskbarPinThreadProc@CAppTileHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x18002A47C (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18051C794 (-GetPropertyStoreShellItem@CTileHelperBase@@QEAAJAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 */

__int64 __fastcall CAppTileHelper::GetTaskbarPinnableItem(CAppTileHelper *this, struct IShellItem **a2)
{
  const struct _GUID *v4; // r8
  int v5; // eax
  bool v6; // cl
  int PropertyStoreShellItem; // edi
  PROPERTYKEY v9; // [rsp+20h] [rbp-28h] BYREF
  bool v10; // [rsp+60h] [rbp+18h] BYREF

  if ( !CAppTileHelper::IsImmersiveTile(this) )
    return (unsigned int)CTileHelperBase::GetPropertyStoreShellItem(
                           this,
                           &PKEY_AppUserModel_BestShortcut,
                           v4,
                           (void **)a2);
  v10 = 0;
  if ( *(int *)this < 0 )
    goto LABEL_6;
  v9 = PKEY_AppUserModel_IsDualMode;
  v5 = CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>((__int64 *)this + 2, (__int128 *)&v9, &v10);
  v6 = v10;
  if ( v5 < 0 )
    v6 = 0;
  if ( v6 )
  {
    return (unsigned int)CTileHelperBase::GetPropertyStoreShellItem(
                           this,
                           &PKEY_AppUserModel_BestShortcut,
                           v4,
                           (void **)a2);
  }
  else
  {
LABEL_6:
    PropertyStoreShellItem = CTileHelperBase::GetPropertyStoreShellItem(this, &PKEY_DelegateIDList, v4, (void **)a2);
    if ( PropertyStoreShellItem < 0 )
    {
      PropertyStoreShellItem = 0;
      IUnknown_Set((IUnknown **)a2, *((IUnknown **)this + 1));
    }
  }
  return (unsigned int)PropertyStoreShellItem;
}
