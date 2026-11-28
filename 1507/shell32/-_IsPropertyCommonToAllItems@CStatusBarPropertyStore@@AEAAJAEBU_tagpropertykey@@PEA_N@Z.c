/*
 * XREFs of ?_IsPropertyCommonToAllItems@CStatusBarPropertyStore@@AEAAJAEBU_tagpropertykey@@PEA_N@Z @ 0x1803E7628
 * Callers:
 *     ?_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803E7468 (-_GetSelectionSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_IsPropertyCommonToAllItems(
        CStatusBarPropertyStore *this,
        const struct _tagpropertykey *a2,
        bool *a3)
{
  int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-28h] BYREF
  int v12; // [rsp+48h] [rbp-18h]

  v10 = 0LL;
  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(_QWORD, const PROPERTYKEY *, GUID *, __int64 *))(**((_QWORD **)this + 6) + 40LL))(
         *((_QWORD *)this + 6),
         &PKEY_PropList_PreviewDetails,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v8);
    if ( v4 >= 0 )
    {
      if ( v8 )
      {
        v5 = 0;
        while ( 1 )
        {
          v9 = 0LL;
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v5,
                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v9);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 24LL))(v9, v11);
            if ( v4 >= 0 && v12 == 12 )
            {
              v6 = v11[0] - *(_QWORD *)&PKEY_Size.fmtid.Data1;
              if ( v11[0] == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
                v6 = v11[1] - *(_QWORD *)PKEY_Size.fmtid.Data4;
              if ( !v6 )
                break;
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
          if ( ++v5 >= v8 )
            goto LABEL_14;
        }
        *a3 = 1;
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
      }
    }
  }
LABEL_14:
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  return (unsigned int)v4;
}
