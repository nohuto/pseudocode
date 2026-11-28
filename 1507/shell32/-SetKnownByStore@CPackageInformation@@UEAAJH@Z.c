/*
 * XREFs of ?SetKnownByStore@CPackageInformation@@UEAAJH@Z @ 0x1803D3500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IPropertyStore_GetUInt32 @ 0x18011E564 (IPropertyStore_GetUInt32.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPackageInformation::SetKnownByStore(CPackageInformation *this, int a2)
{
  unsigned int v4; // esi
  int i; // ebx
  __int64 v6; // rdi
  ULONG v7; // eax
  __int16 v9; // [rsp+20h] [rbp-40h] BYREF
  ULONG v10; // [rsp+28h] [rbp-38h]
  ULONG v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-10h] BYREF

  v4 = 0;
  for ( i = (*(__int64 (__fastcall **)(CPackageInformation *, unsigned int *))(*(_QWORD *)this + 64LL))(this, &v14);
        i >= 0;
        ++v4 )
  {
    if ( v4 >= v14 )
      break;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
    i = (*(__int64 (__fastcall **)(CPackageInformation *, _QWORD, GUID *, __int64 *))(*(_QWORD *)this + 72LL))(
          this,
          v4,
          &GUID_df5215b5_fad0_42c0_933b_287727b1cd0c,
          &v13);
    if ( i >= 0 )
    {
      v12 = 0LL;
      v6 = v13;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
      i = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v12);
      if ( i >= 0 )
      {
        i = IPropertyStore_GetUInt32(v12, (__int64)&PKEY_Tile_Flags, &v11);
        if ( i >= 0 )
        {
          if ( a2 )
            v7 = v11 | 0x100;
          else
            v7 = v11 & 0xFFFFFEFF;
          v11 = v7;
          v10 = v7;
          v9 = 19;
          i = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                v12,
                &PKEY_Tile_Flags,
                &v9);
        }
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  }
  return (unsigned int)i;
}
