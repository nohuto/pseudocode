/*
 * XREFs of ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
        __int64 *a1,
        PROPERTYKEY *a2,
        ULONG *a3)
{
  __int64 v4; // rcx
  HRESULT v5; // ebx
  GUID fmtid; // [rsp+20h] [rbp-48h] BYREF
  DWORD pid; // [rsp+30h] [rbp-38h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-28h] BYREF

  fmtid = a2->fmtid;
  *a3 = 0;
  v4 = *a1;
  propvarIn.vt = 0;
  pid = a2->pid;
  v5 = (*(__int64 (__fastcall **)(__int64, GUID *, PROPVARIANT *))(*(_QWORD *)v4 + 40LL))(v4, &fmtid, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
    {
      *a3 = 0;
      v5 = PropVariantToUInt32(&propvarIn, a3);
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  return (unsigned int)v5;
}
