/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x1800A5260
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18039778C (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        __int64 *a1,
        __int128 *a2,
        ULONG a3,
        ULONG *a4)
{
  int v5; // eax
  __int64 v7; // rcx
  HRESULT v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v10 = *a2;
  pvar.vt = 0;
  v5 = *((_DWORD *)a2 + 4);
  *a4 = 0;
  v7 = *a1;
  v11 = v5;
  v8 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v7 + 40LL))(v7, &v10, &pvar);
  if ( v8 >= 0 )
  {
    if ( pvar.vt )
    {
      *a4 = 0;
      v8 = PropVariantToUInt32(&pvar, a4);
    }
    else
    {
      v8 = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  if ( v8 == -2147023728 )
  {
    *a4 = a3;
    return 0;
  }
  return (unsigned int)v8;
}
