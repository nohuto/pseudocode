/*
 * XREFs of ?DCA_InsertItem@@YAHPEAU_DCA@@HAEBU_GUID@@@Z @ 0x180036F6C
 * Callers:
 *     ?MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z @ 0x180037580 (-MaybeAddIconOverlayHandlersFromStateRepo@CFSIconOverlayManager@@CAJPEAU_DCA@@PEA_N@Z.c)
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180038100 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z @ 0x1802E25C0 (-SetHandlerClsid@CDefFolderMenu@@UEAAJAEBU_GUID@@@Z.c)
 *     SHOpenPropSheetW @ 0x180364D70 (SHOpenPropSheetW.c)
 * Callees:
 *     _DSA_ReAlloc @ 0x180037068 (_DSA_ReAlloc.c)
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 */

__int64 __fastcall DCA_InsertItem(struct _DCA *a1, int a2, const struct _GUID *a3)
{
  int v3; // edi
  unsigned int v5; // edx
  int i; // ecx
  _QWORD *v9; // r8
  __int64 v10; // rax
  unsigned int v11; // edi
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edi

  v3 = *(_DWORD *)a1;
  v5 = 0;
  for ( i = 0; i < v3; ++i )
  {
    v9 = 0LL;
    if ( i >= 0 )
      v9 = (_QWORD *)(*((_QWORD *)a1 + 1) + (unsigned int)(*((_DWORD *)a1 + 5) * i));
    v10 = *(_QWORD *)&a3->Data1 - *v9;
    if ( *(_QWORD *)&a3->Data1 == *v9 )
      v10 = *(_QWORD *)a3->Data4 - v9[1];
    if ( !v10 )
      return v5;
  }
  if ( a2 < 0 )
    return 0;
  if ( a2 > v3 )
    a2 = v3;
  v11 = v3 + 1;
  if ( (v11 & 0x80000000) != 0 )
    return 0;
  v12 = *((_DWORD *)a1 + 4);
  if ( v11 > v12 )
  {
    v15 = *((_DWORD *)a1 + 6) + v12;
    if ( v11 <= v15 )
      v11 = v15;
    if ( (int)v11 <= 0 || v11 >= 0x7FFFFFFFu / *((_DWORD *)a1 + 5) || !(unsigned int)DSA_ReAlloc(a1, v11) )
      return 0;
    v16 = *((_DWORD *)a1 + 6);
    v17 = v11 >> 2;
    if ( v16 <= v17 )
      v16 = v17;
    *((_DWORD *)a1 + 6) = v16;
  }
  if ( a2 < *(_DWORD *)a1 )
    memmove_0(
      (void *)(*((_QWORD *)a1 + 1) + (unsigned int)(*((_DWORD *)a1 + 5) * (a2 + 1))),
      (const void *)(*((_QWORD *)a1 + 1) + (unsigned int)(a2 * *((_DWORD *)a1 + 5))),
      (unsigned int)(*((_DWORD *)a1 + 5) * (*(_DWORD *)a1 - a2)));
  v13 = *((_DWORD *)a1 + 5);
  ++*(_DWORD *)a1;
  memmove_0((void *)(*((_QWORD *)a1 + 1) + a2 * v13), a3, v13);
  return a2 != -1;
}
