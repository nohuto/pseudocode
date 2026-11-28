/*
 * XREFs of ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180417AA4
 * Callers:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180417AA4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x180418480 (-_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     DisplayNameOfW @ 0x180083CF0 (DisplayNameOfW.c)
 *     ?_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z @ 0x180170A34 (-_FindNamespace@CMergedFolder@@IEAAJKKIPEAPEAVCMergedFldrNamespace@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     BindCtx_SetMode_1 @ 0x1804148D8 (BindCtx_SetMode_1.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x180417AA4 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_GetDestinationStorage(
        CMergedFolder *this,
        unsigned int a2,
        struct IStorage **a3,
        __int64 a4)
{
  int Namespace; // ebx
  struct CMergedFldrNamespace *v8; // rdi
  __int64 v9; // rcx
  CMergedFolder *v10; // rcx
  const ITEMIDLIST *ID; // rax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-B8h] BYREF
  int v15[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v16[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a3 = 0LL;
  ppv = 0LL;
  Namespace = CMergedFolder::_FindNamespace(this, 256, 256, a4, (struct CMergedFldrNamespace **)&ppv);
  if ( Namespace >= 0 )
  {
    v8 = (struct CMergedFldrNamespace *)ppv;
LABEL_5:
    ppv = 0LL;
    ppidlLast = 0LL;
    Namespace = SHBindToParent(*((LPCITEMIDLIST *)v8 + 3), &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
    if ( Namespace >= 0 )
    {
      v15[0] = 0x1000000;
      Namespace = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
                    ppv,
                    1LL,
                    &ppidlLast,
                    v15);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      if ( Namespace >= 0 )
      {
        ppv = 0LL;
        Namespace = BindCtx_SetMode_1(v9, a2, (LPBC *)&ppv);
        if ( Namespace >= 0 )
        {
          Namespace = SHBindToObject(
                        0LL,
                        *((LPCITEMIDLIST *)v8 + 3),
                        (IBindCtx *)ppv,
                        &GUID_0000000b_0000_0000_c000_000000000046,
                        (void **)a3);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( Namespace >= 0 )
            return (unsigned int)Namespace;
        }
      }
    }
    goto LABEL_9;
  }
  v8 = CMergedFolder::_Namespace(this, 0);
  if ( v8 )
    goto LABEL_5;
LABEL_9:
  v10 = (CMergedFolder *)*((_QWORD *)this + 18);
  if ( v10 )
  {
    ppv = 0LL;
    Namespace = CMergedFolder::_GetDestinationStorage(v10, a2, (struct IStorage **)&ppv);
    if ( Namespace >= 0 )
    {
      ID = ILFindLastID(*((LPCITEMIDLIST *)this + 11));
      Namespace = DisplayNameOfW(*((_QWORD *)this + 18), ID, 1u, v16, 0x104u);
      if ( Namespace >= 0 )
        Namespace = (*(__int64 (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v16, 2LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)Namespace;
}
