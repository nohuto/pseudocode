/*
 * XREFs of ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18007BD90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CIconSizeCommand::EnumSubCommands(CIconSizeCommand *this, struct IEnumExplorerCommand **a2)
{
  struct _DPA *v4; // rbx
  int v5; // esi
  char *v6; // r12
  unsigned int v7; // r15d
  __int64 v8; // rax
  int v9; // esi
  CObjectWithSite *v10; // rax
  CObjectWithSite *v11; // rdi
  void *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rdi
  struct _DPA *v15; // rax
  _OWORD *v17; // [rsp+20h] [rbp-40h]
  int v18; // [rsp+28h] [rbp-38h]
  int v19; // [rsp+2Ch] [rbp-34h]
  int v20; // [rsp+30h] [rbp-30h]
  int v21; // [rsp+34h] [rbp-2Ch]
  void *p; // [rsp+48h] [rbp-18h] BYREF

  v4 = DPA_Create(8);
  if ( v4 )
  {
    v5 = 0;
    v6 = (char *)this - 16;
    v7 = 0;
    while ( 1 )
    {
      if ( v5 < 0 )
        goto LABEL_28;
      v8 = 32LL * v7;
      v9 = *(_DWORD *)((char *)&unk_1805E1D60 + v8);
      v18 = *(_DWORD *)((char *)&unk_1805E1D60 + v8 + 4);
      v19 = *(_DWORD *)((char *)&unk_1805E1D60 + v8 + 8);
      v20 = *(_DWORD *)((char *)&unk_1805E1D60 + v8 + 12);
      v21 = *(_DWORD *)((char *)&unk_1805E1D60 + v8 + 16);
      v17 = *(_OWORD **)((char *)&unk_1805E1D60 + v8 + 24);
      p = 0LL;
      v10 = (CObjectWithSite *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v10;
      if ( v10 )
      {
        CObjectWithSite::CObjectWithSite(v10);
        *(_QWORD *)v11 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v11 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
        *((_DWORD *)v11 + 6) = 0;
        *(_OWORD *)((char *)v11 + 28) = *v17;
        *((_DWORD *)v11 + 11) = v9;
        *((_DWORD *)v11 + 12) = 0;
        *((_QWORD *)v11 + 7) = L"shell32.dll";
        *((_DWORD *)v11 + 16) = v18;
        *(_QWORD *)((char *)v11 + 68) = 0LL;
        *((_DWORD *)v11 + 19) = 0;
        *(_QWORD *)v11 = &CSelectIconSizeCommand::`vftable'{for `CObjectWithSite'};
        *((_QWORD *)v11 + 2) = &CSelectIconSizeCommand::`vftable'{for `IExplorerCommand2'};
        *((_DWORD *)v11 + 20) = v19;
        *((_DWORD *)v11 + 21) = v20;
        *((_DWORD *)v11 + 22) = v21;
        *((_QWORD *)v11 + 12) = v6;
        if ( v6 )
          (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v11 + 8LL))(v11);
        v5 = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, void **))v11)(
               v11,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &p);
      }
      else
      {
        v5 = -2147024882;
      }
      if ( v11 )
        (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v5 >= 0 )
      {
        if ( DPA_InsertPtr(v4, 0x7FFFFFFF, p) != -1 )
        {
          v5 = 0;
          v12 = 0LL;
          p = 0LL;
          goto LABEL_15;
        }
        v5 = -2147024882;
      }
      v12 = p;
LABEL_15:
      if ( v12 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( ++v7 >= 8 )
      {
        if ( v5 >= 0 )
        {
          *a2 = 0LL;
          v13 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
          v14 = v13;
          if ( v13 )
          {
            *v13 = &CEnumExplorerCommandOverDPA::`vftable';
            v15 = v4;
            v4 = 0LL;
            v14[2] = v15;
            (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
          }
          else
          {
            v14 = 0LL;
          }
          v5 = v14
             ? (*(__int64 (__fastcall **)(_QWORD *, GUID *, struct IEnumExplorerCommand **))*v14)(
                 v14,
                 &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
                 a2)
             : -2147024882;
          if ( v14 )
            (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
        }
        goto LABEL_28;
      }
    }
  }
  v5 = -2147024882;
LABEL_28:
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IChildId>, 0LL);
    DPA_Destroy(0LL);
  }
  return (unsigned int)v5;
}
