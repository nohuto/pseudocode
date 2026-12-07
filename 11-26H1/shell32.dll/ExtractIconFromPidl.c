/*
 * XREFs of ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z
 * Callees:
 *     ??$IconCache_ExtractResult@PEBGAEAHAEAI_NAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI$$QEA_NAEAJ@Z
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall ExtractIconFromPidl(LPCITEMIDLIST pidl, unsigned int a2, HICON *a3, int a4, int a5)
{
  HRESULT v9; // r12d
  int IconW; // ebx
  struct IExtractIconW *v11; // rdi
  const unsigned __int16 *v12; // rdx
  int v13; // eax
  int v14; // eax
  HICON *flags; // [rsp+20h] [rbp-E0h]
  HICON *flagsa; // [rsp+20h] [rbp-E0h]
  bool v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE h; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v24; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  ppidlLast = 0LL;
  ppv = 0LL;
  v9 = SHCoInitialize();
  IconW = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( IconW >= 0 )
  {
    h = 0LL;
    IconW = GetExtractIconW((IShellFolder *)ppv, ppidlLast, a2, (struct IExtractIconW **)&h);
    if ( IconW >= 0 )
    {
      memset_0(pszPath, 0, 0x208uLL);
      v11 = (struct IExtractIconW *)h;
      v23 = 0;
      v24 = 0;
      IconW = (*(__int64 (__fastcall **)(HANDLE, _QWORD, WCHAR *, __int64, unsigned int *, unsigned int *))(*(_QWORD *)h + 24LL))(
                h,
                a2,
                pszPath,
                260LL,
                &v23,
                &v24);
      LODWORD(h) = IconW;
      v18[0] = (v24 & 0x40) != 0;
      v19 = LoggingUtil::CensorFilePath(pszPath, v12);
      IconCacheTelemetry::IconCache_ExtractResult<unsigned short const *,int &,unsigned int &,bool,long &>(
        (__int64 *)&v19,
        (int *)&v23,
        &v24,
        v18,
        (int *)&h);
      if ( IconW >= 0 )
      {
        v13 = IExtractIcon_Extract(v11, pszPath, v23, a3, flags, a4);
        IconW = 1;
        if ( v13 == 1 )
        {
          if ( !a5 )
          {
            h = 0LL;
            if ( a4 <= 32 || (v14 = IExtractIcon_Extract(v11, pszPath, v23, (HICON *)&h, flagsa, 0x30u), v14 == 1) )
            {
              v14 = IExtractIcon_Extract(v11, pszPath, v23, (HICON *)&h, flagsa, 0x20u);
            }
            if ( !v14 )
            {
              *a3 = (HICON)CopyImage(h, 1u, a4, a4, 0);
            }
            IconW = *a3 == 0LL;
            DestroyIcon((HICON)h);
          }
        }
        else
        {
          IconW = v13;
        }
      }
      ((void (__fastcall *)(struct IExtractIconW *))v11->lpVtbl[1].GetIconLocation)(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v9 )
  {
    CoUninitialize();
  }
  return (unsigned int)IconW;
}
