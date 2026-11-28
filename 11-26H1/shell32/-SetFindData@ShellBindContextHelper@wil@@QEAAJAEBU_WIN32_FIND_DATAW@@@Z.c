/*
 * XREFs of ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x18005DAA4
 * Callers:
 *     ?DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18005D948 (-DataModelItemToIdList@IconLayoutEngine@@AEAAJ_NAEBUIconGridItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@@.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18006DD7C (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004A59C (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@U.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DCA4 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindData@@UIFileSystemBindData2@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005DCD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFileSystemBindD.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetFindData(
        wil::ShellBindContextHelper *this,
        const struct _WIN32_FIND_DATAW *a2)
{
  char *v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx
  __int64 v8; // rcx
  _OWORD *v9; // rax
  __int128 v10; // xmm1
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v14; // rcx
  _BYTE v15[12]; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+2Ch] [rbp-3Ch]

  *(_QWORD *)v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(v15);
  v4 = 0LL;
  v5 = (char *)operator new(0x280uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( !v5 )
    goto LABEL_7;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>((__int64)v5);
  *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `IFileSystemBindData'};
  v4 = v6 + 8;
  v7 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_QWORD *)v6 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFileSystemBindData,IFileSystemBindData2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  if ( v7 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
  v8 = 4LL;
  *(_QWORD *)v6 = &wil::FileSystemBindData::`vftable'{for `IFileSystemBindData'};
  *(_QWORD *)v4 = &wil::FileSystemBindData::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IFileSystemBindData2>'};
  v9 = v6 + 24;
  *((_OWORD *)v6 + 39) = xmmword_18063FB60;
  do
  {
    *v9 = *(_OWORD *)&a2->dwFileAttributes;
    v9[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
    v9[2] = *(_OWORD *)&a2->nFileSizeLow;
    v9[3] = *(_OWORD *)&a2->cFileName[2];
    v9[4] = *(_OWORD *)&a2->cFileName[10];
    v9[5] = *(_OWORD *)&a2->cFileName[18];
    v9[6] = *(_OWORD *)&a2->cFileName[26];
    v10 = *(_OWORD *)&a2->cFileName[34];
    a2 = (const struct _WIN32_FIND_DATAW *)((char *)a2 + 128);
    v9[7] = v10;
    v9 += 8;
    --v8;
  }
  while ( v8 );
  *v9 = *(_OWORD *)&a2->dwFileAttributes;
  v9[1] = *(_OWORD *)&a2->ftLastAccessTime.dwHighDateTime;
  v9[2] = *(_OWORD *)&a2->nFileSizeLow;
  v9[3] = *(_OWORD *)&a2->cFileName[2];
  v9[4] = *(_OWORD *)&a2->cFileName[10];
  *((_QWORD *)v6 + 77) = 0LL;
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 8LL))(v6 + 8, 128LL);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFileSystemBindData,IFileSystemBindData2>::Release(v6);
  v11 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
    goto LABEL_7;
  *(_DWORD *)v15 = 16;
  *(_QWORD *)&v15[4] = 0LL;
  v16 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 56LL))(v11, v15);
  if ( v12 >= 0 )
  {
    v14 = *(_QWORD *)this;
    *(_DWORD *)&v15[8] = 4096;
    v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 48LL))(v14, v15);
    if ( v12 >= 0 )
    {
      if ( !*(_QWORD *)this )
      {
LABEL_7:
        v12 = -2147024882;
        goto LABEL_8;
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, char *))(**(_QWORD **)this + 72LL))(
              *(_QWORD *)this,
              L"File System Bind Data",
              v6 + 8);
    }
  }
LABEL_8:
  if ( v4 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v12;
}
