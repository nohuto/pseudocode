/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18045462C
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18019C060 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006017C (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?Release@CChildId@@UEAAKXZ @ 0x1800CE940 (-Release@CChildId@@UEAAKXZ.c)
 *     ??0CChildId@@QEAA@XZ @ 0x1800CE99C (--0CChildId@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int ShouldContinue; // ebx
  CChildId *v7; // rax
  CChildId *v8; // rax
  CChildId *v9; // rdi
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF

  ShouldContinue = 0;
  *a3 = 0;
  v13 = 0;
  pidl = 0LL;
  do
  {
    if ( *((_DWORD *)this + 26) && *a3
      || ((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPITEMIDLIST *, int *))a2->lpVtbl->Next)(
           a2,
           1LL,
           &pidl,
           &v13) )
    {
      break;
    }
    ShouldContinue = CRunnableTask::ShouldContinue(this);
    if ( ShouldContinue >= 0 )
    {
      ppv = 0LL;
      v7 = (CChildId *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      ShouldContinue = -2147024882;
      if ( v7 )
      {
        v8 = CChildId::CChildId(v7);
        v9 = v8;
        if ( v8 )
        {
          *((_QWORD *)v8 + 2) = pidl;
          pidl = 0LL;
          ShouldContinue = QISearch(
                             v8,
                             &`CChildId::QueryInterface'::`2'::qit,
                             &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                             &ppv);
          CChildId::Release(v9);
        }
        if ( ShouldContinue >= 0 )
        {
          *a3 = 1;
          if ( !*((_DWORD *)this + 26) )
          {
            ShouldContinue = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                               (HDPA *)this + 17,
                               ppv);
            if ( ShouldContinue >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
    ILFree(pidl);
  }
  while ( ShouldContinue >= 0 );
  return (unsigned int)ShouldContinue;
}
