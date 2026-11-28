/*
 * XREFs of IsStackableProperty @ 0x1804FD608
 * Callers:
 *     ?StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z @ 0x18027C030 (-StackByProperty@CDefView@@UEAAJAEBU_tagpropertykey@@@Z.c)
 *     ?_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z @ 0x18027F43C (-_ArrangeByMode@CDefView@@AEAAXHAEBU_tagpropertykey@@W4VIEW_ARRANGEMENT_MODE@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IsStackableProperty(const PROPERTYKEY *a1)
{
  unsigned int v1; // esi
  __int64 v2; // rax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF
  void *ppv; // [rsp+50h] [rbp+18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v1 = 0;
  if ( a1->pid != 4 )
    goto LABEL_6;
  v2 = *(_QWORD *)&a1->fmtid.Data1 - *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1;
  if ( *(_QWORD *)&a1->fmtid.Data1 == *(_QWORD *)&PKEY_ItemTypeText.fmtid.Data1 )
    v2 = *(_QWORD *)a1->fmtid.Data4 - *(_QWORD *)PKEY_ItemTypeText.fmtid.Data4;
  if ( v2 )
  {
LABEL_6:
    if ( PSGetPropertyDescription(a1, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 64LL))(ppv, 144LL, &v4) >= 0
        && (v4 & 0x90) == 0x90
        && (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_078f91bd_29a2_440f_924e_46a291524520,
             &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 192LL))(v7, &v5) >= 0 )
          v1 = v5 & 2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return 1;
  }
  return v1;
}
