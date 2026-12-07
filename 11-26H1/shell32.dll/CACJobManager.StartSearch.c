/*
 * XREFs of ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KKPEAUIAutoCompTestHook@@@Z
 * Callers:
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  _QWORD *v11; // rax
  __int64 v12; // rsi
  PWSTR v13; // rax
  HANDLE CurrentProcess; // rbx
  void *v15; // rdi
  HANDLE v16; // rax
  void *v17; // rcx
  HANDLE EventW; // rax
  HANDLE v19; // rbx
  void *v20; // rdi
  HANDLE v21; // rax
  __int64 dwOptions; // [rsp+30h] [rbp-48h]

  v10 = 0;
  v11 = operator new(0x50uLL);
  v12 = (__int64)v11;
  if ( v11 )
  {
    v11[9] = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    if ( a2 )
    {
      v11[1] = ILClone(a2);
    }
    v13 = StrDupW(a3);
    *(_QWORD *)(v12 + 16) = v13;
    if ( !v13 )
    {
      goto LABEL_16;
    }
    *(_QWORD *)v12 = *((_QWORD *)this + 2);
    if ( a4 )
    {
      CurrentProcess = GetCurrentProcess();
      v15 = (void *)*((_QWORD *)this + 5);
      v16 = GetCurrentProcess();
      if ( !DuplicateHandle(v16, v15, CurrentProcess, (LPHANDLE)(v12 + 56), 0, 1, 2u) )
      {
        goto LABEL_16;
      }
      ((void (__fastcall *)(struct IEnumString *))a4->lpVtbl->AddRef)(a4);
    }
    *(_QWORD *)(v12 + 24) = a4;
    if ( a5 )
    {
      ((void (__fastcall *)(struct IACList *))a5->lpVtbl[1].Expand)(a5);
    }
    *(_QWORD *)(v12 + 32) = a5;
    *(_DWORD *)(v12 + 40) = a6;
    *(_DWORD *)(v12 + 64) = 0;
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
      if ( DuplicateHandle(v21, v20, v19, (LPHANDLE)(v12 + 48), 0, 1, 2u) )
      {
        LODWORD(dwOptions) = 24;
        if ( (unsigned int)SHQueueUserWorkItem((__int64)GenerateCompletionList, v12, 0LL, 0LL, 0LL, 0LL, dwOptions) )
        {
          return 1;
        }
      }
    }
LABEL_16:
    CACBackgroundJobInitData::`scalar deleting destructor'((CACBackgroundJobInitData *)v12);
  }
  return v10;
}
