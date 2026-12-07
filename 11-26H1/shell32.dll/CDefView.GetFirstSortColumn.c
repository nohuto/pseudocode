/*
 * XREFs of ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?CanGroupView@CDefView@@UEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetFirstSortColumn(CDefView *this, struct SORTCOLUMN *a2)
{
  int v4; // edi
  BOOL v5; // ebx
  int v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+38h] [rbp-38h] BYREF
  int v11; // [rsp+48h] [rbp-28h]
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h]

  a2->propkey.fmtid = 0LL;
  *(_QWORD *)&a2->propkey.pid = 0LL;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 121) + 80LL))(
         *((_QWORD *)this + 121),
         &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v9 + 32LL))(v9, 0LL, a2);
    if ( v4 >= 0 )
    {
      v7 = 0;
      v5 = 0;
      if ( !(unsigned int)CDefView::CanGroupView(this) )
      {
        v10 = 0LL;
        v11 = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int128 *, int *))(**((_QWORD **)this + 121) + 24LL))(
               *((_QWORD *)this + 121),
               &v10,
               &v7) >= 0 )
        {
          if ( v11 != 100 || !IsEqualGUID(&v10, &PKEY_ItemDate) )
          {
            goto LABEL_6;
          }
          v8 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 121) + 80LL))(
                 *((_QWORD *)this + 121),
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &v8) >= 0 )
          {
            v12 = 0LL;
            v13 = 0LL;
            v5 = (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &v12) >= 0
              && operator==((__int64)&v12, (__int64)&PKEY_ItemDate);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
        }
      }
      if ( v5 )
      {
        a2->direction = v7 != 0 ? 1 : -1;
      }
    }
  }
LABEL_6:
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v4;
}
