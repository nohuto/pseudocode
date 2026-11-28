/*
 * XREFs of CFSBrfFolder_CreateInstance @ 0x1802CA290
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CBriefcase@@QEAA@PEAUIUnknown@@@Z @ 0x1802C7A60 (--0CBriefcase@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x1802C9A30 (-Release@CFSFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CFSBrfFolder_CreateInstance(struct IUnknown *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // ebx
  CBriefcase *v7; // rax
  CBriefcase *v8; // rsi

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CBriefcase *)DirectUI::HAllocAndZero((DirectUI *)0x3D0);
  if ( v7 )
    v8 = CBriefcase::CBriefcase(v7, a1);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v8 + 3))(*((_QWORD *)v8 + 3), a2, a3);
    CFSFolder::Release(v8);
  }
  return v6;
}
