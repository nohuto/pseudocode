/*
 * XREFs of ?_SetExtrinsicPropertyStoreFileNameAndGrfMode@CFilePlaceholder@@AEAAJXZ @ 0x1803C3900
 * Callers:
 *     ?Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z @ 0x1803C2D00 (-Save@CFilePlaceholder@@UEAAJPEBGW4PLACEHOLDER_SAVE_OPTION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePlaceholder::_SetExtrinsicPropertyStoreFileNameAndGrfMode(CFilePlaceholder *this)
{
  int v1; // ebx
  __int64 *v3; // r14
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 14) )
  {
    v3 = (__int64 *)((char *)this + 176);
    if ( *((_QWORD *)this + 22) )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
      v1 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))*v3)(
             *v3,
             &GUID_73ccb781_dcec_41e9_aafb_ab5d5165387f,
             &v5);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(
               v5,
               *((_QWORD *)this + 14),
               *((unsigned int *)this + 34));
        if ( v1 >= 0 )
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v3);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
    }
  }
  return (unsigned int)v1;
}
