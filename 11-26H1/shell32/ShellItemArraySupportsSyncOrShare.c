/*
 * XREFs of ShellItemArraySupportsSyncOrShare @ 0x18053B280
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180301B50 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShellItemArraySupportsSyncOrShare(__int64 *a1, int a2, __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+54h] [rbp+1Ch]

  v11 = HIDWORD(a3);
  v10 = 0;
  v4 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64, int *))(*a1 + 48))(a1, 1LL, 1614807040LL, &v10) >= 0
    && (v10 & 0x20000000) != 0
    && ((v10 & 0x40000000) == 0 || a2 && (v10 & 0x400000) != 0) )
  {
    v6 = *a1;
    v4 = 0;
    v9 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, __int64 *))(v6 + 24))(
           a1,
           0LL,
           &BHID_AssociationArray,
           &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
           &v9) >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *))(*(_QWORD *)v9 + 48LL))(
             v9,
             17760256LL,
             L"IncludeSync");
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      return v7 >= 0;
    }
  }
  return v4;
}
