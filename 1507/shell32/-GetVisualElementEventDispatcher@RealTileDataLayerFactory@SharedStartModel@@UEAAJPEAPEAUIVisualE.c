/*
 * XREFs of ?GetVisualElementEventDispatcher@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEventDispatcher@@@Z @ 0x1805C0D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DC00 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

__int64 __fastcall SharedStartModel::RealTileDataLayerFactory::GetVisualElementEventDispatcher(
        RTL_SRWLOCK *this,
        struct IVisualElementEventDispatcher **a2)
{
  __int64 *v2; // rbx
  HRESULT v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)&this[4];
  if ( !this[4].Ptr )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_a6358b41_04b3_477f_b8e5_7edb1a5d7acd,
           0LL,
           1u,
           &GUID_8200309e_b0a8_4269_bd55_e0442725d348,
           &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x3F,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\tiledatalayerfactories.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
      return v6;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 5, &SRWLock);
    if ( !*v2 )
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v2, (__int64 *)&ppv);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2);
  *a2 = (struct IVisualElementEventDispatcher *)*v2;
  return 0LL;
}
