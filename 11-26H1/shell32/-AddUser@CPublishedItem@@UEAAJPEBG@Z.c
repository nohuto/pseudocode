/*
 * XREFs of ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1804ABF70
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x1804B265C (CDiscretionaryShareUser_CreateInstance.c)
 *     INamedPropertyStore_SetString @ 0x18053A4D4 (INamedPropertyStore_SetString.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItem::AddUser(CPublishedItem *this, const unsigned __int16 *a2)
{
  int Instance; // ebx
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  Instance = -2147024809;
  if ( *a2 )
  {
    Instance = CDiscretionaryShareUser_CreateInstance(*((unsigned __int16 **)this + 6));
    if ( Instance >= 0 )
    {
      v6 = 0LL;
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, __int64 *))(MEMORY[0] + 24LL))(
                   0LL,
                   0LL,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v6);
      if ( Instance >= 0 )
      {
        Instance = INamedPropertyStore_SetString(v6, L"s", a2);
        if ( Instance >= 0 )
        {
          Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       (HDPA *)this + 11,
                       0LL);
          if ( Instance >= 0 )
            (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 8LL))(0LL);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
    }
  }
  return (unsigned int)Instance;
}
