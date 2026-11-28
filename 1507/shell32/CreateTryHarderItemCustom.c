/*
 * XREFs of CreateTryHarderItemCustom @ 0x18022D528
 * Callers:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027DD88 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180226064 (-Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CreateTryHarderItemCustom(
        HWND a1,
        struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // esi
  CTryHarderItemCustom *v9; // rax
  CTryHarderItemCustom *v10; // rdi

  v8 = -2147024882;
  *a5 = 0LL;
  v9 = (CTryHarderItemCustom *)DirectUI::HAllocAndZero((DirectUI *)0x50);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 2) = 0LL;
    *((_QWORD *)v9 + 1) = &CObjectWithSite::`vftable';
    *((_DWORD *)v9 + 6) = 0;
    *((_DWORD *)v9 + 7) = 0;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *(_QWORD *)v9 = &CTryHarderItemCustom::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v9 + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v9 + 10) = 1;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = CTryHarderItemCustom::Init(v10, a1, a2, a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CTryHarderItemCustom *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a5);
    (*(void (__fastcall **)(CTryHarderItemCustom *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
