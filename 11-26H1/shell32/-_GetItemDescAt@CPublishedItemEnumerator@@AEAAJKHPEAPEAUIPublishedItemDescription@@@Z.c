/*
 * XREFs of ?_GetItemDescAt@CPublishedItemEnumerator@@AEAAJKHPEAPEAUIPublishedItemDescription@@@Z @ 0x18047276C
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180471410 (-Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180471D40 (-ShouldShow@CPublishedItemEnumerator@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITE.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedItemEnumerator::_GetItemDescAt(
        CPublishedItemEnumerator *this,
        __int64 a2,
        __int64 a3,
        struct IPublishedItemDescription **a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v8 = 0LL;
  if ( (unsigned int)a2 >= *((_DWORD *)this + 10) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 8) + 80LL))(
           *((_QWORD *)this + 8),
           a2,
           &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
           &v8);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v8 + 40LL))(
             v8,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v9);
      if ( v6 >= 0 )
      {
        v10 = 0;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v9 + 48LL))(v9, 0x20000000LL, &v10);
        if ( v6 >= 0 )
        {
          if ( (*((_BYTE *)this + 32) & 0x40) != 0 && (v10 & 0x20000000) == 0
            || (*((_BYTE *)this + 32) & 0x20) != 0 && (v10 & 0x20000000) != 0 )
          {
            v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPublishedItemDescription **))v8)(
                   v8,
                   &GUID_c31d5a4b_88a3_4308_8f8d_e30a64ea46ce,
                   a4);
          }
          else
          {
            v6 = 1;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v6;
}
