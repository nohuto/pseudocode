/*
 * XREFs of ?GetContainerSizeWithMargins@CGroupsLayoutResolver@@UEAAJAEBU_GUID@@PEAUtagSIZE@@@Z @ 0x1805C4200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CGroupsLayoutResolver::GetContainerSizeWithMargins(
        CGroupsLayoutResolver *this,
        const struct _GUID *a2,
        struct tagSIZE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v12[4]; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+34h] [rbp-34h]
  int v14; // [rsp+3Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v6 = (*(__int64 (__fastcall **)(CGroupsLayoutResolver *, const struct _GUID *, __int64 *))(*(_QWORD *)this + 120LL))(
         this,
         a2,
         &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v10 + 184LL))(v10, v12);
    v7 = v6;
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 248LL))(v10, &v11);
      a3->cx = v11 + *((_DWORD *)this + 66) + *((_DWORD *)this + 68);
      a3->cy = v14 + *((_DWORD *)this + 67) + *((_DWORD *)this + 69) - v13;
      v7 = 0;
      goto LABEL_7;
    }
    v8 = 185LL;
  }
  else
  {
    v8 = 182LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\groupslayoutresolver.cpp",
    (const char *)(unsigned int)v6);
LABEL_7:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return v7;
}
