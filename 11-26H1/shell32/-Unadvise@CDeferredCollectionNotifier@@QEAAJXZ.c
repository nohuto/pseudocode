/*
 * XREFs of ?Unadvise@CDeferredCollectionNotifier@@QEAAJXZ @ 0x18031DB2C
 * Callers:
 *     ??1CDeferredCollectionNotifier@@UEAA@XZ @ 0x18031ACE8 (--1CDeferredCollectionNotifier@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeferredCollectionNotifier::Unadvise(CDeferredCollectionNotifier *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v6 = *((_QWORD *)this + 7);
  v3 = v6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 6);
    AcquireSRWLockExclusive((PSRWLOCK)(v3 + 56));
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 120LL))(v4, *(unsigned int *)(v3 + 64));
    *(_DWORD *)(v3 + 64) = 0;
    *(_QWORD *)(v3 + 72) = 0LL;
    *(_QWORD *)(v3 + 80) = 0LL;
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 56));
    *((_QWORD *)this + 7) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return v2;
}
