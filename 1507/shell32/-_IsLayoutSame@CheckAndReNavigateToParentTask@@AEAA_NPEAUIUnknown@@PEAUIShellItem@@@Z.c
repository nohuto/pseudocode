/*
 * XREFs of ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18050D768
 * Callers:
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ @ 0x18050D944 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AEAAXXZ.c)
 * Callees:
 *     GetLayoutDefinitionFromItem @ 0x180061C4C (GetLayoutDefinitionFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$QueryInterface@UILayoutType@@@IUnknown@@QEAAJPEAPEAUILayoutType@@@Z @ 0x1801E725C (--$QueryInterface@UILayoutType@@@IUnknown@@QEAAJPEAPEAUILayoutType@@@Z.c)
 */

bool __fastcall CheckAndReNavigateToParentTask::_IsLayoutSame(
        CheckAndReNavigateToParentTask *this,
        struct IUnknown *a2,
        IUnknown *a3)
{
  bool v4; // si
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64); // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  CheckAndReNavigateToParentTask *v10; // [rsp+60h] [rbp+20h] BYREF
  int v11; // [rsp+78h] [rbp+38h] BYREF

  v10 = this;
  v4 = 1;
  if ( IUnknown_QueryService(a2, &IID_IFrameManager, &GUID_31e4fa78_02b4_419f_9430_7b7585237c77, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, CheckAndReNavigateToParentTask **))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v10) >= 0
      && (int)GetLayoutDefinitionFromItem(0, a3, 0LL, &v8) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64)))(*(_QWORD *)v8 + 24LL))(
             v8,
             &v7) >= 0 )
      {
        if ( (int)IUnknown::QueryInterface<ILayoutType>(v7, (__int64)&v6) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v11) >= 0 )
            v4 = v11 == (_DWORD)v10;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64)))(*v7)[2])(v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v4;
}
