/*
 * XREFs of ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x18007DD5C
 * Callers:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z @ 0x180115610 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z @ 0x1801156CC (--$remove_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@st.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ShellExperienceViewFindByView::operator()(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *))
{
  char v3; // bl
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // edi
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v4 = *a2;
  if ( *a2 )
  {
    v5 = *a1;
    if ( v5 )
    {
      if ( v4 == (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v5 )
        return 1;
      v6 = *v4;
      v10 = 0LL;
      v9 = 0LL;
      if ( (*v6)(v4, &GUID_00000000_0000_0000_c000_000000000046, &v10) >= 0 )
      {
        v7 = (**v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, &v9);
        if ( v7 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v7 >= 0 && v10 == v9 )
          return 1;
      }
    }
  }
  return v3;
}
