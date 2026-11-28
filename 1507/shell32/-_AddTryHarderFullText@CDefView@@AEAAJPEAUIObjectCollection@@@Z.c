/*
 * XREFs of ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027E5B4
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x18027EC18 (-_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z @ 0x180080EBC (-_GetProviderAttributes@CDefView@@AEAAHPEAW4PROVIDER_ATTRIBUTES@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsUserLibraryRoot@CDefView@@AEAAHXZ @ 0x180285ACC (-_IsUserLibraryRoot@CDefView@@AEAAHXZ.c)
 *     FolderMustForceFullText @ 0x1804F67A4 (FolderMustForceFullText.c)
 *     CreateTryHarderItem @ 0x1804FE1F0 (CreateTryHarderItem.c)
 */

__int64 __fastcall CDefView::_AddTryHarderFullText(CDefView *this, struct IObjectCollection *a2)
{
  HRESULT Instance; // esi
  unsigned int CachedImageIndexW; // ebx
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v13[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v14[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR Buffer[264]; // [rsp+490h] [rbp+390h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Start);
  Instance = 0;
  if ( !(unsigned int)FolderMustForceFullText(*((_QWORD *)this + 67))
    && !(unsigned int)SHWindowsPolicy(&POLID_NoSearchFullText) )
  {
    if ( (unsigned int)CDefView::_GetProviderAttributes(this, (enum PROVIDER_ATTRIBUTES *)&punk) )
    {
      *((_DWORD *)this + 341) = 0;
      if ( ((unsigned __int8)punk & 1) == 0 && !(unsigned int)CDefView::_IsUserLibraryRoot(this) )
      {
        Instance = CoCreateInstance(
                     &CLSID_SearchIDListFactory,
                     0LL,
                     1u,
                     &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                     (LPVOID *)SecuritySet);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, GUID *, IUnknown **))(**(_QWORD **)SecuritySet
                                                                                             + 64LL))(
                       *(_QWORD *)SecuritySet,
                       *((_QWORD *)this + 67),
                       2LL,
                       &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                       &punk);
          if ( Instance >= 0 )
          {
            Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *, LPVOID *))punk->lpVtbl[1].AddRef)(
                         punk,
                         0LL,
                         &v11,
                         &pv);
            if ( Instance >= 0 )
            {
              LoadStringW(g_hinst, 0x5D4Fu, Buffer, 260);
              LoadStringW(g_hinst, 0x5D5Au, v14, 260);
              LoadStringW(g_hinst, 0x5D5Bu, v13, 260);
              CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", -134, 0);
              Instance = SHGetIDListFromObject(punk, &ppidl);
              if ( Instance >= 0 )
              {
                if ( (int)CreateTryHarderItem(10LL, CachedImageIndexW, Buffer, v14, v13, ppidl) >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a2->lpVtbl->AddObject)(
                               a2,
                               v8);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
                }
                CoTaskMemFree(ppidl);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              CoTaskMemFree(pv);
            }
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_TryHarder_Calculate_Search_File_Contents_Stop);
  return (unsigned int)Instance;
}
