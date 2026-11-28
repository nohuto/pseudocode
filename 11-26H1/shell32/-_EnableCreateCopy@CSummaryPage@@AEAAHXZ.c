/*
 * XREFs of ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x180432930
 * Callers:
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x180432D10 (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x180140864 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSummaryPage::_EnableCreateCopy(CSummaryPage *this)
{
  struct IShellItemArray *v1; // rcx
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  void *v5; // [rsp+38h] [rbp-20h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF

  v1 = (struct IShellItemArray *)*((_QWORD *)this + 8);
  v5 = 0LL;
  v2 = 1;
  if ( (int)IShellItemArray_GetItemAt(v1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v5) >= 0 )
  {
    v4 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v4) >= 0 )
    {
      v6 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
             v4,
             0LL,
             &BHID_Transfer,
             &GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
             &v6) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      else
        v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v2;
}
