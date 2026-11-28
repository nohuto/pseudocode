/*
 * XREFs of ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x1804C7550
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CEnumFolderTypeCommand::Next(
        CEnumFolderTypeCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  struct IExplorerCommand **v6; // r12
  __int64 v8; // rbp
  int v9; // r15d
  _QWORD *v10; // rsi
  int v11; // eax
  __int64 v12; // rsi

  v4 = a2;
  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset_0(a3, 0, 8LL * a2);
  v8 = 0LL;
  v9 = 0;
  if ( *((_DWORD *)this + 2) >= 5u )
  {
    v9 = 1;
  }
  else
  {
    do
    {
      if ( v4 == (_DWORD)v8 || *((_DWORD *)this + 2) >= 5u )
        break;
      v10 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        v11 = *((_DWORD *)this + 2);
        v10[1] = 0LL;
        v10[5] = 0LL;
        *v10 = &CLibrarySimpleRibbonCommand::`vftable'{for `CObjectWithSite'};
        v10[2] = &CLibrarySimpleRibbonCommand::`vftable'{for `IExplorerCommand'};
        *((_DWORD *)v10 + 6) = 1;
        *((_DWORD *)v10 + 8) = v11 + 8;
      }
      else
      {
        v10 = 0LL;
      }
      if ( v10 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IExplorerCommand **))*v10)(
               v10,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &v6[v8]);
        if ( v9 >= 0 )
          v8 = (unsigned int)(v8 + 1);
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
        v4 = a2;
      }
      else
      {
        v9 = -2147024882;
      }
      ++*((_DWORD *)this + 2);
    }
    while ( v9 >= 0 );
  }
  if ( v9 < 0 )
  {
    if ( (_DWORD)v8 )
    {
      v12 = (unsigned int)v8;
      do
      {
        ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
        *v6++ = 0LL;
        --v12;
      }
      while ( v12 );
    }
    if ( a4 )
      *a4 = 0;
  }
  else if ( a4 )
  {
    *a4 = v8;
  }
  return (unsigned int)v9;
}
