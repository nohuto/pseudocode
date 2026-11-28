/*
 * XREFs of ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18003E5C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@Z @ 0x1800185AC (--4-$ComPtr@VCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x18003D638 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     ?Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z @ 0x18003D994 (-Marshal@GlobalInterfaceTable@@SAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z.c)
 *     ?Revoke@GlobalInterfaceTable@@SAXK@Z @ 0x18003E4BC (-Revoke@GlobalInterfaceTable@@SAXK@Z.c)
 */

__int64 __fastcall CWRLObjectWithGITSite::SetSite(CWRLObjectWithGITSite *this, struct IUnknown *a2)
{
  __int64 v4; // rax
  unsigned int v5; // esi
  int v6; // esi
  const struct _GUID *v7; // rdx
  unsigned int v8; // ebp
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    if ( !IsAgile((struct IUnknown *)this) || IsAgile(a2) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 1);
      Microsoft::WRL::ComPtr<SystemSettings::DataModel::CConnectionNetworkProfileItemSetting>::operator=(
        (__int64 *)this + 3,
        (__int64)a2);
      ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
      return 0;
    }
    else
    {
      LODWORD(v10) = 0;
      v6 = GlobalInterfaceTable::Marshal(a2, v7, (unsigned int *)&v10);
      if ( v6 >= 0 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 1);
        v8 = *((_DWORD *)this + 4);
        *((_DWORD *)this + 4) = v10;
        ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
        if ( v8 )
          GlobalInterfaceTable::Revoke(v8);
      }
    }
  }
  else
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 1);
    v4 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    v5 = *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = 0;
    v10 = v4;
    ReleaseSRWLockExclusive((PSRWLOCK)this + 1);
    if ( v5 )
      GlobalInterfaceTable::Revoke(v5);
    else
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v6 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return (unsigned int)v6;
}
