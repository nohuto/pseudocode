/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18007F3FC
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800858C0 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  __int64 v1; // rdi
  BOOL v3; // r14d
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  BOOL v9[2]; // [rsp+30h] [rbp-50h] BYREF
  BOOL v10[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]

  v1 = *((_QWORD *)this + 90);
  *((_DWORD *)this + 108) = 0;
  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v1 + 24LL))(
         v1,
         0LL,
         &BHID_SFViewObject,
         &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, BOOL *))(**(_QWORD **)v10 + 24LL))(*(_QWORD *)v10, v9) >= 0 )
    {
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))v9)(
             *(_QWORD *)v9,
             &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
             &v11) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v12) >= 0 )
        {
          if ( v12 == 19 )
          {
            v3 = 1;
          }
          else if ( (unsigned int)(v12 - 3) <= 1 && (int)IUnknown_GetClassID(*((_QWORD *)this + 66), &v13) >= 0 )
          {
            v5 = *(_QWORD *)&CLSID_ControlPanelCategory.Data1 - v13;
            if ( *(_QWORD *)&CLSID_ControlPanelCategory.Data1 == v13 )
              v5 = *(_QWORD *)CLSID_ControlPanelCategory.Data4 - v14;
            if ( !v5 )
              goto LABEL_12;
            v6 = *(_QWORD *)&CLSID_ControlPanel.Data1 - v13;
            if ( *(_QWORD *)&CLSID_ControlPanel.Data1 == v13 )
              v6 = *(_QWORD *)CLSID_ControlPanel.Data4 - v14;
            if ( !v6 )
            {
LABEL_12:
              v3 = 1;
              *((_DWORD *)this + 108) = 1;
              *((_DWORD *)this + 215) = 1;
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v10 + 16LL))(*(_QWORD *)v10);
    if ( v3
      && (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, BOOL *))(**((_QWORD **)this + 90) + 24LL))(
           *((_QWORD *)this + 90),
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           v9) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v9 + 24LL))(*(_QWORD *)v9, &v13);
      if ( v7 >= 0 )
      {
        v8 = v13 - *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1;
        if ( v13 == *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1 )
          v8 = v14 - *(_QWORD *)FOLDERTYPEID_OpenSearch.Data4;
        v3 = v8 != 0;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
    }
  }
  return v3;
}
