/*
 * XREFs of ?IResultShape_IsGrouped@@YAHPEAUIResultShape@@@Z @ 0x1800B55B0
 * Callers:
 *     ?_IsCollectionGrouped@CListViewHost@@AEAAHXZ @ 0x18003D430 (-_IsCollectionGrouped@CListViewHost@@AEAAHXZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800814D0 (-IsGroupView@CDefView@@UEAAHXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IResultShape_IsGrouped(struct IResultShape *a1)
{
  unsigned int v1; // edi
  __int64 v2; // rax
  __int64 v4; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v1 = 0;
  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    *(_QWORD *)SecuritySet = 0LL;
    if ( (*(int (__fastcall **)(struct IResultShape *, _QWORD *, GUID *, BOOL *))(v2 + 56))(
           a1,
           v6,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           SecuritySet) >= 0 )
    {
      if ( v7 )
        goto LABEL_9;
      v4 = v6[0] - *(_QWORD *)&PKEY_Null.fmtid.Data1;
      if ( v6[0] == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
        v4 = v6[1] - *(_QWORD *)PKEY_Null.fmtid.Data4;
      if ( v4 )
LABEL_9:
        v1 = 1;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  }
  return v1;
}
