/*
 * XREFs of ?_Next@CEnumUICommand@@AEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x1801720C8
 * Callers:
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x180172070 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIUICommand@@PEAK@Z.c)
 *     ?Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1801720A0 (-Next@CEnumUICommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x18017225C (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x18019AB6C (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumUICommand::_Next(
        CEnumUICommand *this,
        __int64 a2,
        struct _GUID *a3,
        void **a4,
        unsigned int *a5)
{
  struct _DPA *v7; // rcx
  unsigned int v9; // esi
  INT_PTR v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, struct _GUID *, void **); // rcx
  int IUICommand; // ebx
  const struct tagWVTASKITEM *Ptr; // rax
  int v15; // ecx
  __int64 v16; // rax
  __int64 (__fastcall ***v17)(_QWORD, GUID *, struct IUICommand **); // rcx
  struct IExplorerCommand *v18; // [rsp+30h] [rbp-48h] BYREF
  struct IUICommand *v19; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v7 = (struct _DPA *)*((_QWORD *)this + 4);
  if ( v7 )
    v9 = *(_DWORD *)v7;
  else
    v9 = 0;
  v10 = *((unsigned int *)this + 13);
  if ( (unsigned int)v10 < v9 )
  {
    *((_DWORD *)this + 13) = v10 + 1;
    Ptr = (const struct tagWVTASKITEM *)DPA_GetPtr(v7, v10);
    IUICommand = Create_IUICommandEx(*((struct IUnknown **)this + 3), Ptr, 0LL, 0, a3, a4);
  }
  else if ( (unsigned int)v10 >= v9 + *((_DWORD *)this + 12) )
  {
    IUICommand = 1;
  }
  else
  {
    _mm_lfence();
    v11 = *(__int64 (__fastcall ****)(_QWORD, struct _GUID *, void **))(*((_QWORD *)this + 5)
                                                                      + 8LL * (*((_DWORD *)this + 13) - v9));
    IUICommand = (**v11)(v11, a3, a4);
    if ( IUICommand < 0 )
    {
      _mm_lfence();
      v15 = *((_DWORD *)this + 13);
      v16 = *((_QWORD *)this + 5);
      v19 = 0LL;
      v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUICommand **))(v16 + 8LL * (v15 - v9));
      IUICommand = (**v17)(v17, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, &v19);
      if ( IUICommand >= 0 )
      {
        v18 = 0LL;
        IUICommand = CreateExplorerCommandFromUICommand(v19, &v18);
        if ( IUICommand >= 0 )
        {
          IUICommand = ((__int64 (__fastcall *)(struct IExplorerCommand *, struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                         v18,
                         a3,
                         a4);
          ((void (__fastcall *)(struct IExplorerCommand *))v18->lpVtbl->Release)(v18);
        }
        (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    ++*((_DWORD *)this + 13);
  }
  if ( a5 )
    *a5 = IUICommand == 0;
  return (unsigned int)IUICommand;
}
