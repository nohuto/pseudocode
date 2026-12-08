/*
 * XREFs of ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z
 * Callers:
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateBitmapFromIcon
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderMenu::_AllocFolderMenuItemData(HBITMAP *a1, IUnknown *a2, __int64 a3, int a4, LPWSTR *a5)
{
  int v9; // ebp
  LPWSTR v10; // rbx
  PCWSTR *v11; // rsi
  const WCHAR *v12; // rcx
  int v13; // eax
  int v14; // esi
  int v15; // eax
  __int64 v16; // rcx
  unsigned int CachedImageIndexW; // esi
  __int64 v18; // r8
  struct tagSIZE v20; // [rsp+30h] [rbp-58h] BYREF
  LPWSTR pszIconFile; // [rsp+38h] [rbp-50h] BYREF

  *a5 = 0LL;
  pszIconFile = 0LL;
  v9 = CTLocalAllocPolicy::Alloc(a1, 64, 0x50uLL, (void **)&pszIconFile);
  if ( v9 >= 0 )
  {
    v10 = pszIconFile;
    ((void (__fastcall *)(IUnknown *, LPWSTR))a2->lpVtbl[3].QueryInterface)(a2, pszIconFile + 36);
    ((void (__fastcall *)(IUnknown *, LPWSTR))a2->lpVtbl[2].QueryInterface)(a2, v10 + 28);
    ((void (__fastcall *)(IUnknown *, __int64, LPWSTR))a2->lpVtbl[1].Release)(a2, a3, v10 + 24);
    v11 = (PCWSTR *)(v10 + 20);
    if ( ((int (__fastcall *)(IUnknown *, __int64, LPWSTR))a2->lpVtbl[1].QueryInterface)(a2, a3, v10 + 20) >= 0 )
    {
      *(_DWORD *)v10 = -1441927155;
      if ( StrChrW(*v11, 0x26u) )
      {
        v12 = *v11;
      }
      else
      {
        v12 = v10 + 16;
        v10[16] = 38;
      }
      *((_QWORD *)v10 + 1) = v12;
      *((_DWORD *)v10 + 1) = lstrlenW(v12);
    }
    if ( a4 == 1 || _((_QWORD *)v10 + 7, &UICID_DefaultVerb) )
    {
      pszIconFile = 0LL;
      v13 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPWSTR *))a2->lpVtbl[1].AddRef)(a2, a3, &pszIconFile);
      v14 = *((_DWORD *)v10 + 18) & 0x10;
      if ( v13 )
      {
        if ( v14 && (a1[16] || (int)LoadShield(a1 + 16) >= 0) )
        {
          *((_QWORD *)v10 + 3) = a1[16];
        }
      }
      else
      {
        v15 = PathParseIconLocationW(pszIconFile);
        CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v15, v14 != 0 ? 512 : 1024);
        if ( CachedImageIndexW != -1 )
        {
          v20.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v16) + 56);
          v20.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v20.cx) + 60);
          CreateBitmapFromIcon(0LL, CachedImageIndexW, v18, &v20, (_QWORD *)v10 + 3);
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconFile);
    }
    *((_QWORD *)v10 + 2) = a2;
    ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
    *a5 = v10;
  }
  return (unsigned int)v9;
}
