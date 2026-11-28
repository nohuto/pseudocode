/*
 * XREFs of ?_HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z @ 0x1802668C4
 * Callers:
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180266010 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 *     ?_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266168 (-_CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSIDLData::_HasFolder(CFSIDLData *this, struct IShellItemArray **a2, bool *a3)
{
  int v6; // ebx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h] BYREF

  if ( a2 )
    *a2 = 0LL;
  *a3 = 0;
  v6 = 0;
  if ( *((_DWORD *)this + 522) )
  {
    if ( !a2 )
    {
LABEL_12:
      *a3 = *((_DWORD *)this + 522) == 1;
      return (unsigned int)v6;
    }
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
  }
  else
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(this, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, SecuritySet);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, int *))(**(_QWORD **)SecuritySet + 48LL))(
             *(_QWORD *)SecuritySet,
             2LL,
             0x20000000LL,
             &v9);
      if ( v6 >= 0 )
      {
        *((_DWORD *)this + 522) = 2 - ((v9 & 0x20000000) != 0);
        if ( a2 )
        {
          *a2 = *(struct IShellItemArray **)SecuritySet;
          *(_QWORD *)SecuritySet = 0LL;
        }
      }
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)SecuritySet);
  }
  if ( v6 >= 0 )
    goto LABEL_12;
  return (unsigned int)v6;
}
