/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x18045AD20
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x18045E1C4 (CDiscretionaryShareUser_CreateInstance.c)
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, const unsigned __int16 *a2)
{
  int Instance; // esi
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  _TBYTE v8; // [rsp+38h] [rbp-28h]
  int v9; // [rsp+42h] [rbp-1Eh]
  __int16 v10; // [rsp+46h] [rbp-1Ah]
  void *v11; // [rsp+48h] [rbp-18h]
  BOOL v12[2]; // [rsp+50h] [rbp-10h] BYREF

  Instance = -2147024809;
  if ( *a2 )
  {
    Instance = CDiscretionaryShareUser_CreateInstance(*((unsigned __int16 **)this + 6));
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   v12);
      if ( Instance >= 0 )
      {
        v8 = 0.0;
        v9 = 0;
        v10 = 0;
        v7 = 31LL;
        v5 = **(_QWORD **)v12;
        *(_QWORD *)&v8 = a2;
        Instance = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64 *))(v5 + 32))(*(_QWORD *)v12, L"s", &v7);
        if ( Instance >= 0 )
        {
          Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)this + 11,
                       v11);
          if ( Instance >= 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 8LL))(v11);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)Instance;
}
