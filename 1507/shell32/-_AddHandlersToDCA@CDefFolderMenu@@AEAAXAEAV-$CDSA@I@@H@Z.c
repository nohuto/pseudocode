/*
 * XREFs of ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180072014
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180062F4C (-DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AB308 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefFolderMenu::_AddHandlersToDCA(__int64 a1, HDSA *a2, int a3)
{
  struct _DSA *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rdx
  int *v9; // rcx
  int v10; // ebx
  int v11; // ecx
  __int64 v12; // rbx
  unsigned __int64 v13; // rdi
  _DWORD *v14; // rsi
  unsigned int v15; // eax
  int *v16; // rcx
  int v17; // ebx
  int v18; // ecx
  __int64 v19; // rbx
  char v20; // bl
  unsigned int v21; // ecx
  _DWORD *v22; // rax
  struct _DSA *v23; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  unsigned int i; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  int pitem; // [rsp+58h] [rbp-18h] BYREF

  if ( a3 )
  {
    DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
    v6 = *a2;
    pitem = -1;
    DSA_InsertItem(v6, 0x7FFFFFFF, &pitem);
  }
  if ( (*(_BYTE *)(a1 + 1348) & 0x10) == 0 )
  {
    if ( IUnknown_QueryService(
           *(IUnknown **)(a1 + 8),
           (const GUID *const)&SID_DefFolderMenu,
           &GUID_8515cb42_67d0_433b_b85a_fd1b3f246aec,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a1 + 88);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    LOBYTE(v7) = (*(_DWORD *)(a1 + 1348) & 0x200) == 0;
    if ( ((unsigned __int8)v7 & ((*(_DWORD *)(a1 + 1296) & 0x800) == 0)) != 0 )
      goto LABEL_9;
    if ( !*(_QWORD *)(a1 + 1368) )
      goto LABEL_9;
    v13 = *(unsigned int *)(a1 + 1368);
    hMem = 0LL;
    if ( !is_mul_ok(v13, 4uLL) || (int)CTLocalAllocPolicy::Alloc(v7, 64, 4 * v13, &hMem) < 0 )
      goto LABEL_9;
    v14 = hMem;
    v15 = 0;
    for ( i = 0; v15 < *(_DWORD *)(a1 + 256); i = v15 )
    {
      v16 = *(int **)(a1 + 208);
      v17 = *v16;
      _AddItemsFromKey(
        v16,
        *(_QWORD *)(a1 + 8LL * v15 + 264),
        L"shellex\\ContextMenuHandlers",
        0LL,
        (*(unsigned __int8 *)(a1 + 1296) >> 6) & 1,
        v14,
        *(_QWORD *)(a1 + 1360),
        v13);
      v18 = **(_DWORD **)(a1 + 208) - v17;
      if ( v18 > 0 )
      {
        v19 = (unsigned int)v18;
        do
        {
          DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
          --v19;
        }
        while ( v19 );
      }
      v15 = i + 1;
    }
    v20 = 1;
    if ( (*(_DWORD *)(a1 + 1296) & 0x800) != 0 )
    {
      v21 = 0;
      if ( (_DWORD)v13 )
      {
        v22 = v14;
        while ( *v22 )
        {
          ++v21;
          ++v22;
          if ( v21 >= (unsigned int)v13 )
            goto LABEL_8;
        }
        v20 = 0;
        g_pfn_DSA_DeleteAllItems(*(HDSA *)(a1 + 208));
        if ( *a2 )
          g_pfn_DSA_DeleteAllItems(*a2);
        if ( a3 )
        {
          DCA_InsertItem(*(HDSA *)(a1 + 208), 0x7FFFFFFF, &CLSID_ShellFileDefExt);
          v23 = *a2;
          pitem = -1;
          DSA_InsertItem(v23, 0x7FFFFFFF, &pitem);
        }
      }
    }
LABEL_8:
    LocalFree(v14);
    if ( !v20 )
    {
LABEL_9:
      v8 = 0LL;
      for ( i = 0; (unsigned int)v8 < *(_DWORD *)(a1 + 256); i = v8 )
      {
        v9 = *(int **)(a1 + 208);
        v10 = *v9;
        _AddItemsFromKey(
          v9,
          *(_QWORD *)(a1 + 8 * v8 + 264),
          L"shellex\\ContextMenuHandlers",
          0LL,
          (unsigned __int8)(*(_BYTE *)(a1 + 1348) & 0x40) >> 6,
          0LL,
          0LL,
          0);
        v11 = **(_DWORD **)(a1 + 208) - v10;
        if ( v11 > 0 )
        {
          v12 = (unsigned int)v11;
          do
          {
            DSA_InsertItem(*a2, 0x7FFFFFFF, &i);
            --v12;
          }
          while ( v12 );
        }
        v8 = i + 1;
      }
    }
  }
}
