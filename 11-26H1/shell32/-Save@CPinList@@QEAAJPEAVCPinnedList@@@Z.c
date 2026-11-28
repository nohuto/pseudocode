/*
 * XREFs of ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180269F4C
 * Callers:
 *     ?Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z @ 0x180144310 (-Resolve@CPinnedList@@UEAAJPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180269B68 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804C5760 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1804C62F0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x18013B6C8 (DSA_EnumCallback.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinList::Save(struct _DSA **this, ITEMIDLIST *a2)
{
  unsigned int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  unsigned int j; // ebx
  __int64 result; // rax
  __int64 v9; // rbx
  unsigned int v10; // eax
  IStream *pData; // [rsp+20h] [rbp-99h] BYREF
  __int64 v12; // [rsp+28h] [rbp-91h]
  struct _DSA **v13; // [rsp+30h] [rbp-89h]
  HRESULT v14; // [rsp+38h] [rbp-81h]
  LPITEMIDLIST pidl[22]; // [rsp+40h] [rbp-79h] BYREF
  char pv[4]; // [rsp+F0h] [rbp+37h] BYREF
  int v17; // [rsp+F4h] [rbp+3Bh] BYREF

  memset_0(&pData, 0, 0xC8uLL);
  for ( i = 0; i < 0x14; ++i )
    SHGetSpecialFolderLocation(0LL, dword_18067B7F0[i], &pidl[i]);
  pData = (IStream *)(*(__int64 (__fastcall **)(ITEMIDLIST *, __int64))(*(_QWORD *)&a2->mkid.cb + 40LL))(a2, 1LL);
  if ( pData )
  {
    v12 = (*(__int64 (__fastcall **)(ITEMIDLIST *, __int64))(*(_QWORD *)&a2->mkid.cb + 48LL))(a2, 1LL);
    if ( v12 )
    {
      v5 = *this;
      v14 = 0;
      v13 = this;
      pidl[20] = a2;
      DSA_EnumCallback(v5, CPinList::ILWriteCallback, &pData);
      if ( v14 < 0 || (pv[0] = -1, v14 = IStream_Write(pData, pv, 1u), v14 < 0) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      v6 = v14;
    }
    else
    {
      v6 = -2147024891;
      v14 = -2147024891;
    }
    if ( v6 < 0 )
      ((void (__fastcall *)(IStream *, _QWORD))pData->lpVtbl->SetSize)(pData, 0LL);
    ((void (__fastcall *)(IStream *))pData->lpVtbl->Release)(pData);
  }
  else
  {
    v14 = -2147024891;
  }
  for ( j = 0; j < 0x14; ++j )
    ILFree(pidl[j]);
  v17 = 0;
  (*(void (__fastcall **)(char *, int *))(*(_QWORD *)((char *)&a2[5].mkid.cb + 1) + 64LL))(
    (char *)&a2[5].mkid.cb + 1,
    &v17);
  (*(void (__fastcall **)(ITEMIDLIST *, _QWORD))(*(_QWORD *)&a2->mkid.cb + 32LL))(a2, (unsigned int)(v17 + 1));
  result = (unsigned int)v14;
  if ( v14 >= 0 )
  {
    v9 = *(_QWORD *)&a2->mkid.cb;
    v10 = (*(__int64 (__fastcall **)(ITEMIDLIST *))(*(_QWORD *)&a2->mkid.cb + 80LL))(a2);
    (*(void (__fastcall **)(ITEMIDLIST *, _QWORD))(v9 + 72))(a2, v10);
    return (unsigned int)v14;
  }
  return result;
}
