/*
 * XREFs of ??1?$ComPtr@VCImmersiveWindowFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCA58
 * Callers:
 *     _ActivateExperienceWithPropertySetCore__lambda_7f0685ca092cedaf84cb47ebc7b981c7____::_1_::dtor$4 @ 0x180163B4B (_ActivateExperienceWithPropertySetCore__lambda_7f0685ca092cedaf84cb47ebc7b981c7____--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_a5a677192876812c401939a97129d812____::_1_::dtor$4 @ 0x180165F94 (_ActivateExperienceWithPropertySetCore__lambda_a5a677192876812c401939a97129d812____--_1_--dtor$4.c)
 *     _ActivateExperienceWithPropertySetCore__lambda_dede835e0b181ef617a9d13b1a29d8be____::_1_::dtor$4 @ 0x180250AB2 (_ActivateExperienceWithPropertySetCore__lambda_dede835e0b181ef617a9d13b1a29d8be____--_1_--dtor$4.c)
 * Callees:
 *     ?Release@CImmersiveWindowFactory@@UEAAKXZ @ 0x180075EE0 (-Release@CImmersiveWindowFactory@@UEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CImmersiveWindowFactory>::~ComPtr<CImmersiveWindowFactory>(
        CImmersiveWindowFactory **a1,
        volatile int *a2)
{
  CImmersiveWindowFactory *v2; // rbx
  __int64 (__fastcall *v3)(CImmersiveWindowFactory *, volatile int *); // rdi
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CImmersiveWindowFactory *, volatile int *))(*(_QWORD *)v2 + 16LL);
    if ( v3 == CImmersiveWindowFactory::Release )
      return CImmersiveWindowFactory::Release(v2, a2);
    else
      return ((__int64 (__fastcall *)(CImmersiveWindowFactory *))v3)(v2);
  }
  return result;
}
