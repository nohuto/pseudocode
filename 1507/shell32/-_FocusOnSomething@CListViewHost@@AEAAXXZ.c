/*
 * XREFs of ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18003CDB4
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18003E104 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18041E340 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x1800B83E8 (IListView_GetItemCount.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_FocusOnSomething(CListViewHost *this)
{
  __int64 v2; // rdi
  __int64 v3; // [rsp+30h] [rbp-30h] BYREF
  __int64 v4; // [rsp+38h] [rbp-28h] BYREF
  int v5; // [rsp+40h] [rbp-20h] BYREF
  int v6; // [rsp+44h] [rbp-1Ch] BYREF
  _BYTE v7[8]; // [rsp+48h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 32LL))(v3, &v6);
    if ( v6 == -1 )
    {
      v2 = *((_QWORD *)this + 38);
      v4 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v2 + 328LL))(v2, -1LL, 1LL, &v4);
      if ( (_DWORD)v4 == -1
        && ((*((_DWORD *)this + 70) & 0x800) == 0
         || (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 38) + 880LL))(*((_QWORD *)this + 38), v7) < 0) )
      {
        if ( (int)IListView_GetItemCount(*((_QWORD *)this + 38)) <= 0 )
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 24LL))(v3, &v5);
          if ( v5 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
        }
        else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 38) + 328LL))(
                    *((_QWORD *)this + 38),
                    v4,
                    80LL,
                    &v4) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 38) + 160LL))(
            *((_QWORD *)this + 38),
            (unsigned int)v4,
            HIDWORD(v4),
            1LL,
            1);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
