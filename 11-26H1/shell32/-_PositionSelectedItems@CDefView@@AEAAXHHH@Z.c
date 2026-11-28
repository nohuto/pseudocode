/*
 * XREFs of ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1801CDA48
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801CD6C8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180047938 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetItemPosition@CDefView@@AEAAXAEBUtagLCITEM@@HH@Z @ 0x18034AF0C (-_SetItemPosition@CDefView@@AEAAXAEBUtagLCITEM@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::_PositionSelectedItems(CDefView *this, int a2, int a3, int a4)
{
  unsigned int v8; // ebx
  int v9; // r9d
  int v10; // r8d
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  int v12; // [rsp+38h] [rbp-38h]
  int v13; // [rsp+3Ch] [rbp-34h]
  unsigned int v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h] BYREF

  v17 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 162) + 240LL))(
         *((_QWORD *)this + 162),
         1LL,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v17) >= 0 )
  {
    v14 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 24LL))(v17, &v14);
    v16 = 0LL;
    v8 = 0;
    if ( v14 )
    {
      while ( 1 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v17 + 32LL))(
               v17,
               v8,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v16) )
        {
          goto LABEL_10;
        }
        v11 = v16;
        v12 = -1;
        v13 = 0;
        if ( a4 )
          break;
        v15 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, __int64 *, __int64 *))(**((_QWORD **)this + 162) + 216LL))(
               *((_QWORD *)this + 162),
               &v11,
               &v15) >= 0 )
        {
          v10 = a2 + v15;
          LODWORD(v15) = a2 + v15;
          v9 = a3 + HIDWORD(v15);
          HIDWORD(v15) += a3;
          goto LABEL_8;
        }
LABEL_9:
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v16);
        if ( ++v8 >= v14 )
          goto LABEL_10;
      }
      v9 = a3;
      v10 = a2;
LABEL_8:
      CDefView::_SetItemPosition(this, (const struct tagLCITEM *)&v11, v10, v9);
      goto LABEL_9;
    }
LABEL_10:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
  }
  if ( v17 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
}
