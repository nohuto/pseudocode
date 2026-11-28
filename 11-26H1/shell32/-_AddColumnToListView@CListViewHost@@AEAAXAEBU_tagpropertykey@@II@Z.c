/*
 * XREFs of ?_AddColumnToListView@CListViewHost@@AEAAXAEBU_tagpropertykey@@II@Z @ 0x1800BE8A0
 * Callers:
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800BE5D4 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18005B94C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     IsFilteredByProperty @ 0x1800BEB34 (IsFilteredByProperty.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_AddColumnToListView(
        CListViewHost *this,
        const struct _tagpropertykey *a2,
        unsigned int a3,
        int a4)
{
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // r9
  int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A0h]
  unsigned int v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  char v17[24]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v18[528]; // [rsp+90h] [rbp-70h] BYREF

  v15 = a3;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  LODWORD(v11) = 239;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 131) + 136LL))(
    *((_QWORD *)this + 131),
    a2,
    v18,
    260LL);
  *(_QWORD *)&v12 = v18;
  DWORD1(v13) = a4;
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 144LL))(
    *((_QWORD *)this + 131),
    a2,
    (char *)&v11 + 4);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    0LL,
    a2,
    (char *)&v11 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    2LL,
    a2,
    (char *)&v13 + 8);
  (*(void (__fastcall **)(_QWORD, __int64, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 160LL))(
    *((_QWORD *)this + 131),
    1LL,
    a2,
    (char *)&v13 + 12);
  (*(void (__fastcall **)(_QWORD, _QWORD, const struct _tagpropertykey *, char *))(**((_QWORD **)this + 131) + 216LL))(
    *((_QWORD *)this + 131),
    0LL,
    a2,
    (char *)&v12 + 12);
  if ( (WORD2(v11) & 0x8000) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 114) + 648LL))(
      *((_QWORD *)this + 114),
      2LL,
      2LL);
    DWORD1(v11) &= ~0x8000u;
  }
  if ( (unsigned int)IsFilteredByProperty(*((_QWORD *)this + 110), *((_QWORD *)this + 106), a2) )
    DWORD1(v11) |= 0x2000000u;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *, unsigned int *))(**((_QWORD **)this + 114) + 528LL))(
         *((_QWORD *)this + 114),
         v15,
         &v11,
         &v15) >= 0 )
  {
    if ( *((_DWORD *)this + 259) != 4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 114) + 576LL))(
        *((_QWORD *)this + 114),
        v15,
        4294967294LL);
    CListViewHost::_UpdateArrangeFeedback(this);
    v8 = 0LL;
    v16 = 0LL;
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
    if ( v9 )
    {
      v10 = (**v9)(*((_QWORD *)this + 19), &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v16);
      v8 = v16;
      if ( v10 >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 176LL))(v16);
        v8 = v16;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v8, &Shell32_DefView_AddColumn_Info, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v17);
      v8 = v16;
    }
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
