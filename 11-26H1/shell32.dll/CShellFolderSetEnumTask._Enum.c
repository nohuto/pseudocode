/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 * Callees:
 *     ??0CChildId@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Release@CChildId@@UEAAKXZ
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 8LL))(ppv);
            }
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
