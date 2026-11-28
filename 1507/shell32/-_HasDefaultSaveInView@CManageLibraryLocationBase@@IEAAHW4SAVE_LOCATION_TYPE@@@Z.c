/*
 * XREFs of ?_HasDefaultSaveInView@CManageLibraryLocationBase@@IEAAHW4SAVE_LOCATION_TYPE@@@Z @ 0x1804CFF74
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HasDefaultSaveInView(__int64 a1, int a2)
{
  unsigned int v4; // esi
  unsigned int v5; // ebp
  int v6; // r14d
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+28h] [rbp-40h] BYREF
  unsigned int v10; // [rsp+2Ch] [rbp-3Ch] BYREF
  _BYTE v11[8]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 344) + 120LL))(*(_QWORD *)(a1 + 344), &v10) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v10 )
        break;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *, _BYTE *))(**(_QWORD **)(a1 + 344) + 96LL))(
             *(_QWORD *)(a1 + 344),
             v5,
             &pv,
             v11);
      if ( v6 >= 0 )
      {
        if ( (**(int (__fastcall ***)(__int64, LPVOID, int *))(a1 + 24))(a1 + 24, pv, &v9) >= 0 )
        {
          LOBYTE(v4) = a2 == 1;
          v4 = v9 & (v4 + 1);
        }
        CoTaskMemFree(pv);
      }
      ++v5;
    }
    while ( v6 >= 0 );
  }
  return v4;
}
