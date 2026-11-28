/*
 * XREFs of CEnumTask_CreateInstance @ 0x18046EB94
 * Callers:
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x18039D83C (-_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CEnumTask@@QEAA@XZ @ 0x1804690E8 (--0CEnumTask@@QEAA@XZ.c)
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x18046A5F4 (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CEnumTask_CreateInstance(struct ENUM_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // esi
  CEnumTask *v5; // rax
  CEnumTask *v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0xF0);
  if ( v5 )
    v6 = CEnumTask::CEnumTask(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CEnumTask::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CEnumTask *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(CEnumTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
