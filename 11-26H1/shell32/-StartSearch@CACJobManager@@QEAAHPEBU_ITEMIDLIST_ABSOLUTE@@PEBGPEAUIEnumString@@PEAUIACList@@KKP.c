/*
 * XREFs of ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KKPEAUIAutoCompTestHook@@@Z @ 0x1804CC940
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1804697E8 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x1804CC420 (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACJobManager::StartSearch(
        CACJobManager *this,
        const ITEMIDLIST *a2,
        const unsigned __int16 *a3,
        struct IEnumString *a4,
        struct IACList *a5,
        unsigned int a6)
{
  unsigned int v10; // r15d
  HANDLE *v11; // rax
  HANDLE *v12; // rsi
  PWSTR v13; // rax
  HANDLE CurrentProcess; // rbx
  void *v15; // rdi
  HANDLE v16; // rax
  void *v17; // rcx
  HANDLE EventW; // rax
  HANDLE v19; // rbx
  void *v20; // rdi
  HANDLE v21; // rax

  v10 = 0;
  v11 = (HANDLE *)operator new(0x50uLL);
  v12 = v11;
  if ( v11 )
  {
    v11[9] = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    if ( a2 )
      v11[1] = ILClone(a2);
    v13 = StrDupW(a3);
    v12[2] = v13;
    if ( !v13 )
      goto LABEL_16;
    *v12 = (HANDLE)*((_QWORD *)this + 2);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = (void *)*((_QWORD *)this + 5);
      v16 = GetCurrentProcess();
      if ( !DuplicateHandle(v16, v15, CurrentProcess, v12 + 7, 0, 1, 2u) )
        goto LABEL_16;
      ((void (__fastcall *)(struct IEnumString *))a4->lpVtbl->AddRef)(a4);
    }
    v12[3] = a4;
    if ( a5 )
      ((void (__fastcall *)(struct IACList *))a5->lpVtbl[1].Expand)(a5);
    v12[4] = a5;
    *((_DWORD *)v12 + 10) = a6;
    *((_DWORD *)v12 + 16) = 0;
    v17 = (void *)*((_QWORD *)this + 4);
    if ( v17 )
    {
      SetEvent(v17);
      CloseHandle(*((HANDLE *)this + 4));
      *((_QWORD *)this + 4) = 0LL;
    }
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 4) = EventW;
    if ( EventW )
    {
      v19 = GetCurrentProcess();
      v20 = (void *)*((_QWORD *)this + 4);
      v21 = GetCurrentProcess();
      if ( DuplicateHandle(v21, v20, v19, v12 + 6, 0, 1, 2u) )
      {
        if ( (unsigned int)SHQueueUserWorkItem(GenerateCompletionList, v12, 0LL, 0LL, 0LL, 0LL, 24) )
          return 1;
      }
    }
LABEL_16:
    CACBackgroundJobInitData::`scalar deleting destructor'((CACBackgroundJobInitData *)v12);
  }
  return v10;
}
