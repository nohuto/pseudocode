/*
 * XREFs of ?_GetCheckedFilters@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@@Z @ 0x1802B4CFC
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802B4F54 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedFilters(__int64 a1, HDPA *a2)
{
  __int64 v2; // rdi
  int i; // esi
  unsigned int v6; // ebp
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  void *v9; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-34h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  i = 0;
  if ( v2 )
  {
    v6 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v11); i >= 0; ++v6 )
    {
      if ( v6 >= v11 )
        break;
      i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 136) + 32LL))(
            *(_QWORD *)(a1 + 136),
            v6,
            &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
            &v8);
      if ( i >= 0 )
      {
        (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v8 + 40LL))(v8, v10);
        if ( (v10[0] & 2) != 0 )
        {
          i = (*(__int64 (__fastcall **)(__int64, GUID *, void **))(*(_QWORD *)v8 + 72LL))(
                v8,
                &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                &v9);
          if ( i >= 0 )
          {
            i = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, v9);
            if ( i < 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return (unsigned int)i;
}
