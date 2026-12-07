/*
 * XREFs of ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     memset_0
 */

__int64 __fastcall LoadAndFindApplet(
        struct CPLMODULE **a1,
        HICON *a2,
        unsigned int *a3,
        const struct CPLEXECINFO *a4,
        unsigned int a5)
{
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  struct CPLMODULE *CPLModule; // rax
  struct CPLMODULE *v11; // rdi
  unsigned int *v12; // rsi
  unsigned int v13; // esi
  int v14; // eax
  const WCHAR *v15; // rdx
  unsigned __int16 **ItemPtr; // rax
  HICON *v17; // rax
  WCHAR pszMenu[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = 0;
  v8 = 0;
  CPLModule = CPL_LoadCPLModule((WCHAR *)a4 + 2, a5);
  v11 = CPLModule;
  if ( !CPLModule )
  {
    return v8;
  }
  v12 = (unsigned int *)*((_QWORD *)CPLModule + 70);
  if ( !v12 )
  {
    return v8;
  }
  if ( *((_WORD *)a4 + 262) )
  {
    v13 = *v12;
    if ( *((_WORD *)a4 + 262) != 64 )
    {
      goto LABEL_8;
    }
    v14 = StrToIntW((PCWSTR)a4 + 263);
    v7 = v14;
    if ( v14 < 0 || v14 >= v13 )
    {
      v7 = 0;
LABEL_8:
      v15 = (const WCHAR *)*((_QWORD *)a4 + 131);
      if ( v15 && !StrCmpICW(L"Setup", v15) )
      {
        CPL_CallEntry((HANDLE *)v11, 0LL, 0xC8u, 0LL, 0LL);
      }
      if ( !v13 )
      {
LABEL_16:
        CPL_ReleaseModuleReference(v11);
        *a1 = 0LL;
        return v8;
      }
      while ( 1 )
      {
        memset_0(pszMenu, 0, 0x208uLL);
        ItemPtr = (unsigned __int16 **)DSA_GetItemPtr(*((HDSA *)v11 + 70), v7);
        StringCchCopyW(pszMenu, 0x104uLL, *ItemPtr);
        SHStripMneumonicW(pszMenu);
        if ( !lstrcmpiW((LPCWSTR)a4 + 262, pszMenu) )
        {
          break;
        }
        if ( v13 != 1 && ++v7 < v13 )
        {
          continue;
        }
        if ( v7 < v13 )
        {
          break;
        }
        goto LABEL_16;
      }
    }
  }
  if ( a2 )
  {
    v17 = (HICON *)DSA_GetItemPtr(*((HDSA *)v11 + 70), v7);
    *a2 = CopyIcon(v17[5]);
  }
  v8 = 1;
  *a3 = v7;
  *a1 = v11;
  return v8;
}
