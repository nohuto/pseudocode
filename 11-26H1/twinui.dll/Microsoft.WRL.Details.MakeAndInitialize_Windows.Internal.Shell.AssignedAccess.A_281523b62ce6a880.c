/*
 * XREFs of ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy,IUnknown,>(
        _QWORD *a1)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v2; // rax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rbx
  int v4; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)operator new(
                                                                                    208LL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(v2);
    v7 = v3;
    v6 = 0LL;
    v4 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::RuntimeClassInitialize(v3);
    if ( v4 < 0 )
    {
      if ( v3 )
      {
        (*(void (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))(*(_QWORD *)v3 + 16LL))(v3);
      }
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
    }
    else
    {
      v4 = (**(__int64 (__fastcall ***)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
