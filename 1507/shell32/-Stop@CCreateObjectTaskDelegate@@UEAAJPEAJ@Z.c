/*
 * XREFs of ?Stop@CCreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x1803B6E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CCreateObjectTaskDelegate::Stop(CCreateObjectTaskDelegate *this, int *a2)
{
  __int64 *v2; // r14
  unsigned int v3; // ebx

  v2 = (__int64 *)((char *)this + 16);
  v3 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v2);
  return v3;
}
