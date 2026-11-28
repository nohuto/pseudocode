/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1800F6C10
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x1800F6B48 (-IsVerbRegistered@@YA_NPEBG0@Z.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180592404 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  struct IQueryAssociationsVtbl *lpVtbl; // rax
  bool v4; // si
  __int64 v5; // rdi
  __int64 v6; // rdi
  BOOL v8[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  v9[0] = 0LL;
  *(_QWORD *)v8 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, _QWORD *))lpVtbl->Init)(
         a1,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         v9) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, const unsigned __int16 *, GUID *, BOOL *))(*(_QWORD *)v9[0] + 64LL))(
         v9[0],
         35651598LL,
         a2,
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         v8) >= 0;
  v5 = *(_QWORD *)v8;
  if ( *(_QWORD *)v8 )
  {
    *(_QWORD *)v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = v9[0];
  if ( v9[0] )
  {
    v9[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
