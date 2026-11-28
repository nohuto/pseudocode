/*
 * XREFs of CMyDocsFolder_CreateInstance @ 0x18007B940
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?Release@CMyDocsFolder@@UEAAKXZ @ 0x18007C720 (-Release@CMyDocsFolder@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMyDocsFolder_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT Instance; // edi
  _QWORD *v6; // rax
  void *v7; // rbx
  _QWORD *v8; // r14

  *a3 = 0LL;
  Instance = -2147024882;
  v6 = operator new(0x48uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    *v6 = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
    v6[4] = 0LL;
    v6[1] = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
    v8 = v6 + 4;
    v6[5] = 0LL;
    v6[2] = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
    v6[6] = 0LL;
    v6[7] = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    Instance = SHCoCreateInstance(
                 0LL,
                 &CLSID_ShellFSFolder,
                 (IUnknown *)((unsigned __int64)(v6 + 1) & -(__int64)(v6 != 0LL)),
                 &GUID_00000000_0000_0000_c000_000000000046,
                 (void **)v6 + 4);
    if ( Instance >= 0 )
    {
      Instance = QISearch(v7, &stru_1805ECE20, a2, a3);
      if ( Instance < 0 )
      {
        if ( *v8 )
          Instance = (**(__int64 (__fastcall ***)(_QWORD, const IID *, void **))*v8)(*v8, a2, a3);
      }
    }
    CMyDocsFolder::Release((CMyDocsFolder *)v7);
  }
  return (unsigned int)Instance;
}
