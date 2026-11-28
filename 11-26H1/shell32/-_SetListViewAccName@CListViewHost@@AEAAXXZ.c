/*
 * XREFs of ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1801BCF38
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_SetListViewAccName(CListViewHost *this)
{
  __int64 *ppv; // rbx
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  GUID v6; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  ppv = (__int64 *)((char *)this + 1128);
  if ( !*((_QWORD *)this + 141)
    && (*((_BYTE *)this + 1032) & 0x20) == 0
    && LoadStringW(g_hinst, 0x195Fu, Buffer, 260) >= 0
    && CoCreateInstance(&CLSID_AccPropServices, 0LL, 0x15u, &GUID_6e26e776_04f0_495d_80e4_3330352e3169, (LPVOID *)ppv) >= 0 )
  {
    v3 = (_QWORD *)*ppv;
    v4 = *(_QWORD *)*ppv;
    v5 = *((_QWORD *)this + 109);
    v6 = PROPID_ACC_NAME;
    if ( (*(int (__fastcall **)(_QWORD *, __int64, __int64, _QWORD, GUID *, WCHAR *))(v4 + 56))(
           v3,
           v5,
           4294967292LL,
           0LL,
           &v6,
           Buffer) < 0 )
      SafeRelease<IUpdatableItemSet>(ppv);
  }
}
