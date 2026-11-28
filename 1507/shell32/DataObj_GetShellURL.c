/*
 * XREFs of DataObj_GetShellURL @ 0x1804088B0
 * Callers:
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B6060 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802B663C (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall DataObj_GetShellURL(__int64 *a1, __int64 a2, LPVOID *a3)
{
  __int64 v5; // rax
  int v6; // ebx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h]
  int v10; // [rsp+30h] [rbp-38h]
  int v11; // [rsp+34h] [rbp-34h]
  int v12; // [rsp+38h] [rbp-30h]

  v9 = 0LL;
  v11 = -1;
  LOWORD(SecuritySet) = word_1807125B2;
  v10 = 1;
  v12 = 1;
  v5 = *a1;
  if ( a2 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, BOOL *, __int64))(v5 + 24))(a1, &SecuritySet, a2);
    if ( v6 >= 0 )
      *a3 = GlobalLock(*(HGLOBAL *)(a2 + 8));
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, BOOL *))(v5 + 40))(a1, &SecuritySet);
  }
  return (unsigned int)v6;
}
