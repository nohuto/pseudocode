/*
 * XREFs of ?PresentCancel@CFlipManager@@QEAAJ_K@Z
 * Callers:
 *     NtFlipObjectPresentCancel
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::PresentCancel(CFlipManager *this, __int64 a2)
{
  _QWORD *Pool2; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r9
  CFlipManager *v7; // rdx
  CFlipManager **v8; // rcx
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int TracingId; // eax
  __int64 v12; // rdx
  CFlipManager::PresentHistory *v13; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x28uLL, 'cpCF');
  v5 = Pool2;
  if ( Pool2 )
  {
    v6 = *((_QWORD *)this + 29);
    Pool2[2] = Pool2 + 1;
    Pool2[1] = Pool2 + 1;
    *Pool2 = &CFlipPresentCancel::`vftable';
    Pool2[3] = v6;
    Pool2[4] = a2;
    v7 = (CFlipManager *)((unsigned __int64)(Pool2 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)Pool2 >> 64));
    v8 = (CFlipManager **)*((_QWORD *)this + 25);
    if ( *v8 != (CFlipManager *)((char *)this + 192) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = (char *)this + 192;
    v9 = (__int64)(Pool2 + 2);
    v10 = 0;
    if ( !v5 )
    {
      v9 = 8LL;
    }
    *(_QWORD *)v9 = v8;
    *v8 = v7;
    *((_QWORD *)this + 25) = v7;
    DxgkGetWin32kImportTable();
    TracingId = CFlipManager::GetTracingId(this);
    (*(void (__fastcall **)(_QWORD, __int64))(v12 + 328))(TracingId, a2);
    v13 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
    if ( v13 )
    {
      NextEntry = CFlipManager::PresentHistory::GetNextEntry(v13);
      *((_DWORD *)NextEntry + 10) = 11;
      *((_QWORD *)NextEntry + 2) = v5[3];
      *((_QWORD *)NextEntry + 4) = v5[4];
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v10;
}
