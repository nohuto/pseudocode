/*
 * XREFs of ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x18019AC8C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800D9350 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18048D830 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x18006B560 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_FocusOnSomething(CListViewHost *this)
{
  __int64 v2; // rcx
  bool v3; // zf
  __int64 v4; // [rsp+30h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-28h] BYREF
  int v6; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+44h] [rbp-1Ch] BYREF
  int v8; // [rsp+48h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 114))(
         *((_QWORD *)this + 114),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v4) >= 0 )
  {
    v6 = 0;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 32LL))(v4, &v6);
    if ( v6 == -1 )
    {
      v2 = *((_QWORD *)this + 114);
      v5 = -1LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v2 + 328LL))(v2, -1LL, 1LL, &v5);
      if ( (_DWORD)v5 == -1 )
      {
        v3 = (*((_DWORD *)this + 222) & 0x200) == 0;
        v8 = 0;
        if ( v3
          || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 114) + 880LL))(*((_QWORD *)this + 114), &v8) < 0 )
        {
          if ( (int)IListView_GetItemCount(*((_QWORD *)this + 114)) <= 0 )
          {
            v7 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 24LL))(v4, &v7);
            if ( v7 )
              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 40LL))(v4, 0LL);
          }
          else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 114) + 328LL))(
                      *((_QWORD *)this + 114),
                      v5,
                      80LL,
                      &v5) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              (unsigned int)v5,
              HIDWORD(v5),
              1LL,
              1);
          }
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
