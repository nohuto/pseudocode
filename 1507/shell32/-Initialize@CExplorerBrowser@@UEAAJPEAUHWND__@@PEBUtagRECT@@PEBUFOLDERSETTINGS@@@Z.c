/*
 * XREFs of ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEBUtagRECT@@PEBUFOLDERSETTINGS@@@Z @ 0x1800F50E0
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x1803982F0 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B5E68 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z @ 0x1800F5430 (-SetRect@CExplorerBrowser@@UEAAJPEAPEAXUtagRECT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CExplorerBrowser::Initialize(
        CExplorerBrowser *this,
        HWND a2,
        const struct tagRECT *a3,
        const struct FOLDERSETTINGS *a4)
{
  int Instance; // esi
  unsigned __int16 v9; // r8
  DWORD v10; // r9d
  char *v11; // rax
  HACCEL AcceleratorsW; // rax
  HACCEL v13; // rdi
  int v14; // eax
  void *v15; // rcx
  LPACCEL *v16; // rbx
  SIZE_T v17; // rax
  unsigned __int64 v18; // kr00_8
  char *v19; // rsi
  LPVOID *ppv; // [rsp+20h] [rbp-89h]
  struct tagRECT v22; // [rsp+60h] [rbp-49h] BYREF
  WNDCLASSW WndClass; // [rsp+70h] [rbp-39h] BYREF

  Instance = -2147418113;
  if ( *((_QWORD *)this + 30) )
    return (unsigned int)Instance;
  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.hInstance = g_hinst;
    WndClass.hbrBackground = (HBRUSH)6;
    WndClass.lpszClassName = L"ExplorerBrowserControl";
    RegisterClassW(&WndClass);
    if ( !*((_QWORD *)this + 56) )
    {
      Instance = TResourceStringAllocCopyEx<unsigned short *>(
                   g_hinst,
                   29443LL,
                   v9,
                   (__int64 (__fastcall *)(__int64, SIZE_T, void **))sub_1800B6010,
                   ppv,
                   (char *)this + 448);
      if ( Instance < 0 )
        return (unsigned int)Instance;
    }
    v10 = 1442840576;
    v11 = (char *)this - 32;
    if ( (*((_BYTE *)this + 256) & 0x40) == 0 )
      v10 = 1451229184;
    if ( this != (CExplorerBrowser *)32 )
      v11 = (char *)this + 216;
    *((_QWORD *)this + 31) = SHFusionCreateWindowEx(
                               0x10000u,
                               L"ExplorerBrowserControl",
                               *((LPCWSTR *)this + 56),
                               v10,
                               a3->left,
                               a3->top,
                               a3->right - a3->left,
                               a3->bottom - a3->top,
                               a2,
                               0LL,
                               g_hinst,
                               v11);
  }
  *((_QWORD *)this + 30) = a2;
  if ( !a2 )
  {
    Instance = -2147024809;
LABEL_31:
    *((_QWORD *)this + 30) = 0LL;
    return (unsigned int)Instance;
  }
  Instance = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)4);
  v13 = AcceleratorsW;
  if ( !AcceleratorsW )
  {
    Instance = -2147467259;
    goto LABEL_19;
  }
  v14 = CopyAcceleratorTableW(AcceleratorsW, 0LL, 0);
  *((_DWORD *)this + 118) = v14;
  if ( v14 > 0 )
  {
    v15 = (void *)v14;
    v16 = (LPACCEL *)((char *)this + 464);
    *((_QWORD *)this + 58) = 0LL;
    v18 = v14;
    v17 = 6LL * v14;
    if ( is_mul_ok(v18, 6uLL) )
    {
      Instance = CTLocalAllocPolicy::Alloc(v15, 64, v17, (void **)this + 58);
      if ( Instance >= 0 )
      {
        if ( CopyAcceleratorTableW(v13, *v16, *((_DWORD *)this + 118)) != *((_DWORD *)this + 118) )
          Instance = -2147467259;
        if ( Instance >= 0 )
          goto LABEL_18;
      }
    }
    else
    {
      Instance = -2147024362;
    }
    LocalFree(*v16);
    *v16 = 0LL;
    *((_DWORD *)this + 118) = 0;
  }
LABEL_18:
  DestroyAcceleratorTable(v13);
LABEL_19:
  if ( Instance < 0 )
    goto LABEL_31;
  if ( a3 )
  {
    v22 = *a3;
    Instance = CExplorerBrowser::SetRect(this, 0LL, &v22);
  }
  if ( Instance < 0 )
    goto LABEL_31;
  if ( a4 )
  {
    *((struct FOLDERSETTINGS *)this + 70) = *a4;
    *((_DWORD *)this + 144) = 1;
    *((_DWORD *)this + 153) = 1;
  }
  Instance = CoCreateInstance(
               &CLSID_BrowserProgressAggregator,
               0LL,
               1u,
               &GUID_18140cbd_aa23_4384_a38d_6a8d3e2be505,
               (LPVOID *)this + 146);
  if ( Instance < 0 )
    goto LABEL_31;
  Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct tagRECT *))this + 146))(
               *((_QWORD *)this + 146),
               &GUID_5ea8eec4_c34b_4de0_9b56_0e15fd8c8f80,
               &v22);
  if ( Instance < 0 )
    goto LABEL_31;
  v19 = (char *)this - 16;
  if ( this == (CExplorerBrowser *)32 )
    v19 = 0LL;
  Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)&v22.left + 24LL))(
               *(_QWORD *)&v22.left,
               0LL,
               0LL,
               v19);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v22.left + 16LL))(*(_QWORD *)&v22.left);
  if ( Instance < 0 )
    goto LABEL_31;
  return (unsigned int)Instance;
}
