/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CompareIDListAllNamedProperties@CLayoutFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z
 *     ?_GetNamedPropertyStore@CLayoutFolder@@AEAAJXZ
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CItemIDFactory<NSITEM,3203132928>::GetPropertyStorageFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // rax
  unsigned int v6; // esi
  unsigned __int16 *v7; // rbp
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v5 = CItemIDFactory<NSITEM,3203132928>::_IsValid(a1);
      if ( v5 )
      {
        v6 = v5[5];
        if ( (_WORD)v6 )
        {
          v7 = v5 + 9;
          if ( v5 != (unsigned __int16 *)-18LL )
          {
            ppv = 0LL;
            v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v7, v6);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
                if ( v4 >= 0 )
                {
                  v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                         ppv,
                         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                         a3);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
