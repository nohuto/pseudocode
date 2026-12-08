/*
 * XREFs of ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CChildId@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?DestroyCallback@?$CDSA_Base@UCHILDID_AND_ITEM@CItemThumbnail@@@@QEAAXP6AHPEAUCHILDID_AND_ITEM@CItemThumbnail@@PEAX@Z1@Z
 *     ?GetCachedItemFromShellItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@CChildId@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Create
 *     DSA_InsertItem
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CItemThumbnail::_CreateChildIdArray(__int64 a1, __int64 a2, unsigned int a3, HDSA *a4, __int64 *a5)
{
  HRESULT v8; // ebx
  unsigned int v9; // edx
  struct _DSA *v10; // rax
  unsigned int i; // esi
  const struct _GUID *v12; // rdx
  CChildId *v13; // rax
  CChildId *v14; // rax
  CChildId *v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-48h] BYREF
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *pitem; // [rsp+48h] [rbp-38h] BYREF
  void *v21; // [rsp+50h] [rbp-30h]
  unsigned int v22; // [rsp+58h] [rbp-28h] BYREF
  struct IUnknown *v23; // [rsp+60h] [rbp-20h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h] BYREF
  void *v25; // [rsp+70h] [rbp-10h] BYREF

  *a5 = 0LL;
  v22 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v22);
  if ( v8 >= 0 )
  {
    v9 = v22;
    if ( v22 >= a3 )
    {
      v9 = a3;
      v22 = a3;
    }
    if ( v9 )
    {
      v10 = DSA_Create(16, v9);
      *a4 = v10;
      if ( v10 )
      {
        v8 = 0;
        for ( i = 0; i < v22; ++i )
        {
          v24 = 0LL;
          v25 = 0LL;
          pidl = 0LL;
          v23 = 0LL;
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)a2 + 64LL))(a2, i, &v23);
          if ( v8 >= 0 )
          {
            pidl = 0LL;
            v24 = 0LL;
            ppv = 0LL;
            v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))v23->lpVtbl->QueryInterface)(
                   v23,
                   &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                   &ppv);
            if ( v8 >= 0 )
            {
              v17 = 0LL;
              v8 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64 *, LPITEMIDLIST *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     0LL,
                     &v17,
                     &pidl);
              if ( v8 >= 0 )
              {
                v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v17)(
                       v17,
                       &GUID_000214e6_0000_0000_c000_000000000046,
                       &v24);
                if ( v8 < 0 )
                {
                  ILFree(pidl);
                  pidl = 0LL;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            if ( v8 >= 0 )
            {
              GetCachedItemFromShellItem(v23, v12, &v25);
            }
          }
          if ( v23 )
          {
            ((void (__fastcall *)(struct IUnknown *))v23->lpVtbl->Release)(v23);
          }
          if ( v8 >= 0 )
          {
            ppv = 0LL;
            v8 = -2147024882;
            v13 = (CChildId *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
            if ( v13 )
            {
              v14 = CChildId::CChildId(v13);
              v15 = v14;
              if ( v14 )
              {
                *((_QWORD *)v14 + 2) = pidl;
                pidl = 0LL;
                v8 = QISearch(
                       v14,
                       &`CChildId::QueryInterface'::`2'::qit,
                       &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                       &ppv);
                CChildId::Release(v15);
                if ( v8 >= 0 )
                {
                  pitem = ppv;
                  v21 = v25;
                  if ( DSA_InsertItem(*a4, 0x7FFFFFFF, &pitem) == -1 )
                  {
                    v8 = -2147024882;
                  }
                  else
                  {
                    v8 = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)pitem + 8LL))(pitem);
                    if ( v21 )
                    {
                      (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 8LL))(v21);
                    }
                    if ( !*a5 )
                    {
                      v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_000214e6_0000_0000_c000_000000000046,
                             a5);
                    }
                  }
                  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                }
              }
            }
            ILFree(pidl);
          }
          if ( v25 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
          }
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          if ( v8 < 0 )
          {
            SafeRelease<IUpdatableItemSet>((IUnknown *)a5);
            CDSA_Base<CItemThumbnail::CHILDID_AND_ITEM>::DestroyCallback(a4);
            return (unsigned int)v8;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v8;
}
