/*
 * XREFs of ?HasFolder@CFSIDLData@@AEAAJPEAPEAUIShellItemArray@@PEA_N@Z
 * Callers:
 *     ?CreateFileGroupDescriptor@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSIDLData::HasFolder(CFSIDLData *this, struct IShellItemArray **a2, bool *a3)
{
  int v6; // edi
  struct IShellItemArray *v7; // rax
  struct IShellItemArray *v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  if ( a2 )
  {
    *a2 = 0LL;
  }
  *a3 = 0;
  if ( *((_DWORD *)this + 522) )
  {
    v6 = 0;
    if ( !a2 )
    {
LABEL_12:
      *a3 = *((_DWORD *)this + 522) == 1;
      return (unsigned int)v6;
    }
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(
           (__int64)this,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (__int64)a2);
  }
  else
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v6 = STORAGE_SHCreateShellItemArrayFromDataObject(
           (__int64)this,
           (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           (__int64)&v9);
    if ( v6 >= 0 )
    {
      v10 = 0;
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64, int *))v9->lpVtbl->GetAttributes)(
             v9,
             2LL,
             0x20000000LL,
             &v10);
      if ( v6 >= 0 )
      {
        *((_DWORD *)this + 522) = 2 - ((v10 & 0x20000000) != 0);
        if ( a2 )
        {
          v7 = v9;
          v9 = 0LL;
          *a2 = v7;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  if ( v6 >= 0 )
  {
    goto LABEL_12;
  }
  return (unsigned int)v6;
}
