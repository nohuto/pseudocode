/*
 * XREFs of DoesPropertyMatchFilter @ 0x18051B114
 * Callers:
 *     ?OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180222960 (-OnGetItemCategory@CFilterConditionCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetFilterConditionTypeFlags@@YA?AW4FC_FLAGS@@PEAUIFilterCondition@@@Z @ 0x1805194E8 (-GetFilterConditionTypeFlags@@YA-AW4FC_FLAGS@@PEAUIFilterCondition@@@Z.c)
 *     DoesItemMatchCondition_NoShell32 @ 0x18051B028 (DoesItemMatchCondition_NoShell32.c)
 */

__int64 __fastcall DoesPropertyMatchFilter(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // esi
  int matched; // eax
  unsigned int v8; // ecx
  _DWORD v10[4]; // [rsp+20h] [rbp-59h] BYREF
  void *v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  int v13; // [rsp+40h] [rbp-39h]
  void *ppv; // [rsp+80h] [rbp+7h] BYREF
  __int64 v15; // [rsp+88h] [rbp+Fh] BYREF

  v5 = 0;
  v10[0] = 0;
  if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, a1, a2) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 88LL))(a3, &v15) >= 0 )
    {
      memset_0(&v12, 0, 0x40uLL);
      v13 = GetFilterConditionTypeFlags(a3) & 2;
      v11 = ppv;
      v12 = v15;
      matched = DoesItemMatchCondition_NoShell32((struct tagCONDITIONEVALINFO *)&v11, v10);
      v8 = v10[0];
      if ( matched < 0 )
        v8 = 0;
      v5 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
