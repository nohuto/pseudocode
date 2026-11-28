/*
 * XREFs of sub_18001D14C @ 0x18001D14C
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180022870 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1803E6FBC (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     sub_18001D1F4 @ 0x18001D1F4 (sub_18001D1F4.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18001D14C(int a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *), _QWORD *a3)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  int v6; // ebx
  _WORD *i; // rax
  _WORD *v9; // rcx
  _BYTE v10[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v5 = *a2;
  v11 = 0LL;
  v6 = (*v5)(a2, &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd, &v11);
  if ( v6 >= 0
    && (int)sub_18001D1F4(a1, v11, (unsigned int)L"System.RelatedProperty.Tooltip", (_DWORD)a3, (__int64)v10) >= 0
    && (v10[0] & 1) != 0 )
  {
    for ( i = (_WORD *)*a3; *i; ++i )
    {
      if ( *i == 59 )
      {
        v9 = i + 1;
        if ( i[1] == 32 )
        {
          *i++ = 32;
          *v9 = 10;
        }
        else
        {
          *i = 10;
        }
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  return (unsigned int)v6;
}
