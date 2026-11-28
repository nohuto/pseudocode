/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804D0330
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1801849D0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800BE784 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?_SetItemPosition@CListViewHost@@AEAAXHHH@Z @ 0x18016A3AC (-_SetItemPosition@CListViewHost@@AEAAXHHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  unsigned int v4; // r15d
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  LRESULT v8; // r13
  LPARAM v9; // rdi
  int v10; // ebp
  int i; // edi
  int *Ptr; // rax
  int *v13; // rsi
  __int64 v14; // r12
  int v16; // [rsp+30h] [rbp-68h] BYREF
  LRESULT v17; // [rsp+38h] [rbp-60h]
  LPARAM v18; // [rsp+40h] [rbp-58h]
  int v19; // [rsp+48h] [rbp-50h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a2 + 258);
  if ( (v5 & 1) == 0
    || (v5 & 0x20) != 0
    && ((v6 = *((_QWORD *)a2 + 114), v16 = 0, !v6)
     || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v16) < 0
      ? (v7 = 0)
      : (v7 = v16),
        v7 > 1) )
  {
    v20 = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 117))(
           *((_QWORD *)a2 + 117),
           &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
           &v20) >= 0
      && *this
      && *(int *)*this > 0 )
    {
      v4 = 1;
      CListViewHost::_SetRedraw(a2, 0);
      v8 = SendMessageW(*((HWND *)a2 + 109), 0x1037u, 0LL, 0LL);
      v17 = v8;
      v9 = (unsigned int)v8;
      v18 = (unsigned int)v8;
      SendMessageW(*((HWND *)a2 + 109), 0x1036u, 0LL, (unsigned int)v8 & 0xFEF7FFFF);
      if ( *this )
      {
        v10 = *(_DWORD *)*this;
        if ( v10 > 0 )
        {
          for ( i = 0; i < v10; ++i )
          {
            Ptr = (int *)DPA_GetPtr(*this, i);
            v13 = Ptr;
            if ( Ptr )
            {
              v14 = *((unsigned __int16 *)Ptr + 4);
              LOWORD(v16) = *(_WORD *)((char *)Ptr + v14 + 8);
              *(_WORD *)((char *)Ptr + v14 + 8) = 0;
              v19 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, _QWORD, int *))(*(_QWORD *)v20 + 56LL))(
                     v20,
                     Ptr + 2,
                     0LL,
                     &v19) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 117) + 48LL))(
                  *((_QWORD *)a2 + 117),
                  (char *)a2 + 928);
                CListViewHost::_SetItemPosition(a2, (unsigned int)v19, *v13, v13[1]);
              }
              *(_WORD *)((char *)v13 + v14 + 8) = v16;
            }
          }
          LODWORD(v8) = v17;
          v9 = v18;
        }
      }
      if ( (v8 & 0x1080000) != 0 )
        SendMessageW(*((HWND *)a2 + 109), 0x1036u, 0LL, v9);
      CListViewHost::_SetRedraw(a2, 1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
  }
  return v4;
}
