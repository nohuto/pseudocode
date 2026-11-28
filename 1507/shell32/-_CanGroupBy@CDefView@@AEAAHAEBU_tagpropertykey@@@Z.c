/*
 * XREFs of ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18027FA14
 * Callers:
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x18027D2E0 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18027F43C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     GetPropertyTypeFlags @ 0x18000B03C (GetPropertyTypeFlags.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_CanGroupBy(CDefView *this, const struct _tagpropertykey *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 66);
  v9 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 64LL))(
    v2,
    0LL,
    &GUID_9af64809_5864_4c26_a720_c1f78c086ee3,
    &v9);
  (*(void (__fastcall **)(_QWORD, const struct _tagpropertykey *, int *))(**((_QWORD **)this + 162) + 152LL))(
    *((_QWORD *)this + 162),
    a2,
    &v10);
  v5 = v9;
  v6 = 1;
  if ( v9 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, const struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, a2) == 1 )
    {
LABEL_10:
      v5 = v9;
      goto LABEL_11;
    }
    v5 = v9;
  }
  if ( (v10 & 0x40000) != 0 )
  {
LABEL_11:
    v6 = 0;
    goto LABEL_12;
  }
  v7 = *(_QWORD *)&a2->fmtid.Data1 - PSGUID_FOLDER_COLUMNID;
  if ( *(_QWORD *)&a2->fmtid.Data1 == PSGUID_FOLDER_COLUMNID )
    v7 = *(_QWORD *)a2->fmtid.Data4 - 0x2319B0B80447F794LL;
  if ( v7 )
  {
    if ( (GetPropertyTypeFlags(a2, 8u) & 8) != 0 )
    {
      v5 = v9;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
