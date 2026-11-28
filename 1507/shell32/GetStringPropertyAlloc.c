/*
 * XREFs of GetStringPropertyAlloc @ 0x180555298
 * Callers:
 *     ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18038C9D0 (-CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ @ 0x1804A1E68 (-_GetTypeInfoFromAssoc@CNewMenu@@AEAAPEAGXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall GetStringPropertyAlloc(__int64 a1, __int64 a2, __int64 a3, PWSTR *a4)
{
  int v5; // ebx
  VARIANTARG SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(SecuritySet, 0, 24);
  *a4 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, VARIANTARG *))(*(_QWORD *)a1 + 136LL))(
         a1,
         a2,
         a3,
         SecuritySet);
  if ( v5 >= 0 )
  {
    v5 = VariantToStringAlloc(SecuritySet, a4);
    if ( !v5 )
      v5 = SecuritySet[0].vt == 0;
    VariantClear(SecuritySet);
  }
  return (unsigned int)v5;
}
