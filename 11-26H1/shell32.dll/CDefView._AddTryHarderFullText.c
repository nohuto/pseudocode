/*
 * XREFs of ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItem
 *     FolderMustForceFullText
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CDefView::_AddTryHarderFullText(CDefView *this, struct IObjectCollection *a2, __int64 a3)
{
  HRESULT v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  bool v8; // zf
  int CachedImageIndexW; // edi
  int v11; // [rsp+30h] [rbp-D0h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  LPITEMIDLIST pidl[3]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v18[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR v19[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  }
  v5 = 0;
  if ( !(unsigned int)FolderMustForceFullText(*((struct IUnknown **)this + 79))
    && !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoSearchFullText) )
  {
    LODWORD(punk) = 0;
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&punk) )
    {
      v8 = ((unsigned __int8)punk & 1) == 0;
      *((_DWORD *)this + 363) = 0;
      if ( v8 && !(unsigned int)CDefView::_IsUserLibraryRoot(this) )
      {
        ppv = 0LL;
        v5 = CoCreateInstance(
               &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
               0LL,
               1u,
               &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
               &ppv);
        if ( v5 >= 0 )
        {
          punk = 0LL;
          v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)ppv + 64LL))(
                 ppv,
                 *((_QWORD *)this + 79),
                 2LL,
                 &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                 &punk);
          if ( v5 >= 0 )
          {
            v16 = 0LL;
            pidl[0] = 0LL;
            v5 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPITEMIDLIST *))punk->lpVtbl[1].AddRef)(
                   punk,
                   0LL,
                   &v16,
                   pidl);
            if ( v5 >= 0 )
            {
              LoadStringW(g_hinst, 0x5D4Fu, Buffer, 260);
              LoadStringW(g_hinst, 0x5D5Au, v19, 260);
              LoadStringW(g_hinst, 0x5D5Bu, v18, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              ppidl = 0LL;
              v5 = SHGetIDListFromObject(punk, &ppidl);
              if ( v5 >= 0 )
              {
                v13 = 0LL;
                if ( (int)CreateTryHarderItem(
                            10,
                            CachedImageIndexW,
                            Buffer,
                            v19,
                            v18,
                            (struct _ITEMIDLIST_RELATIVE *)ppidl,
                            v11,
                            &v13) >= 0 )
                {
                  v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(a2, v13);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                }
                ILFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
              ILFree(pidl[0]);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pidl);
  }
  return (unsigned int)v5;
}
