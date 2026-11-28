/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18004457C
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1801B1614 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 v8; // [rsp+38h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-38h] BYREF
  _OWORD v11[2]; // [rsp+50h] [rbp-30h] BYREF

  *((_DWORD *)this + 132) = 0;
  v2 = *((_QWORD *)this + 102);
  v3 = 0;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v2 + 24LL))(
         v2,
         0LL,
         &BHID_SFViewObject,
         &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         &v9) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v7) >= 0 )
    {
      v8 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v7)(v7, &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1, &v8) >= 0 )
      {
        v10 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v10) >= 0 )
        {
          if ( v10 == 19 )
          {
            v3 = 1;
          }
          else if ( (unsigned int)(v10 - 3) <= 1 )
          {
            v5 = *((_QWORD *)this + 78);
            v11[0] = 0LL;
            if ( (int)IUnknown_GetClassID(v5, v11) >= 0
              && ((unsigned __int8)_(&CLSID_ControlPanelCategory, v11) || (unsigned __int8)_(&CLSID_ControlPanel, v11)) )
            {
              v3 = 1;
              *((_DWORD *)this + 132) = 1;
              *((_DWORD *)this + 239) = 1;
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v3 )
    {
      v6 = *((_QWORD *)this + 102);
      v7 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             0LL,
             &BHID_SFViewObject,
             &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
             &v7) >= 0 )
      {
        memset(v11, 0, sizeof(v11));
        if ( (*(int (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v7 + 24LL))(v7, v11) >= 0 )
          v3 = (unsigned __int8)_(v11, &FOLDERTYPEID_OpenSearch) ^ 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  return v3;
}
