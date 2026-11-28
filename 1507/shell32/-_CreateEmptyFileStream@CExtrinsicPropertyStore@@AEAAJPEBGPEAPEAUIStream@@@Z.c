/*
 * XREFs of ?_CreateEmptyFileStream@CExtrinsicPropertyStore@@AEAAJPEBGPEAPEAUIStream@@@Z @ 0x1803BF1A8
 * Callers:
 *     ?_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BF0D0 (-_CommitThumbnail@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ?_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z @ 0x1803BF494 (-_UpdateProperties@CExtrinsicPropertyStore@@AEAAJPEAUIPersistStream@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SetUsnSourceInfoOnStream @ 0x180581E6C (SetUsnSourceInfoOnStream.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_CreateEmptyFileStream(
        CExtrinsicPropertyStore *this,
        const unsigned __int16 *a2,
        struct IStream **a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  struct IStream *v8; // rax
  struct IStream *v10; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  v6 = SHManagedCreateStreamOnFile(a2, *((unsigned int *)this + 34), 0x200000LL, 0LL, 0LL, 96, &v10);
  if ( v6 == -2147024894 )
  {
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
    v7 = *((unsigned int *)this + 34);
    LODWORD(v7) = v7 | 0x1000;
    v6 = SHManagedCreateStreamOnFile(a2, v7, 0x200000LL, 0LL, 0LL, 96, &v10);
  }
  if ( v6 >= 0 )
  {
    v6 = SetUsnSourceInfoOnStream(v10, *((unsigned int *)this + 49));
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(struct IStream *, _QWORD))v10->lpVtbl->SetSize)(v10, 0LL);
      if ( v6 >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a3 = v8;
      }
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v6;
}
