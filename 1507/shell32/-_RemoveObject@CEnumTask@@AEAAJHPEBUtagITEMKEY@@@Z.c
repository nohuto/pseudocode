/*
 * XREFs of ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z @ 0x18046E51C
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18046DF60 (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18046C3BC (-_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z.c)
 */

__int64 __fastcall CEnumTask::_RemoveObject(CEnumTask *this, int a2, const struct tagITEMKEY *a3)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+24h] [rbp-24h]

  if ( !a2 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct tagITEMKEY *))(**((_QWORD **)this + 16) + 144LL))(
             *((_QWORD *)this + 16),
             a3);
  v3 = *(_QWORD *)a3;
  v5 = 1;
  v6 = v3;
  return CEnumTask::_AddItemChangeRecord((HDSA *)this, (struct tagITEM_CHANGE_RECORD *)&v5);
}
