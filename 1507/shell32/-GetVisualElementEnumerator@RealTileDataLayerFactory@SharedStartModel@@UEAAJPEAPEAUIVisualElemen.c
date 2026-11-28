/*
 * XREFs of ?GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1805C0C60
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004DA94 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

__int64 __fastcall SharedStartModel::RealTileDataLayerFactory::GetVisualElementEnumerator(
        RTL_SRWLOCK *this,
        struct IVisualElementEnumerator **a2)
{
  __int64 *v2; // rbx
  HRESULT v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)&this[2];
  if ( !this[2].Ptr )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
           0LL,
           4u,
           &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
           &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\tiledatalayerfactories.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
      return v6;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 5, &SRWLock);
    if ( !*v2 )
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(v2, (__int64 *)&ppv);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2);
  *a2 = (struct IVisualElementEnumerator *)*v2;
  return 0LL;
}
