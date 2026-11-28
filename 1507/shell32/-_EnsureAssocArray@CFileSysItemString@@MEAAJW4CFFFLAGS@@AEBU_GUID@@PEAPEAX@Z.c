/*
 * XREFs of ?_EnsureAssocArray@CFileSysItemString@@MEAAJW4CFFFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18043C920
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForFile @ 0x18002ED74 (AssocCreateForFile.c)
 *     AssocCreateForClasses @ 0x18002FC30 (AssocCreateForClasses.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     AssocCreateForDirectory @ 0x180261370 (AssocCreateForDirectory.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x18043A7C0 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_EnsureFolderType@CFileSysItemString@@IEAAJXZ @ 0x18043CC5C (-_EnsureFolderType@CFileSysItemString@@IEAAJXZ.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x18043D0AC (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CFileSysItemString::_EnsureAssocArray(__int64 a1, int a2, const IID *a3, void **a4)
{
  int v7; // ebx
  ASSOCCLASS v8; // esi
  ULONG v9; // edx
  ASSOCIATIONELEMENT *p_rgClasses; // rcx
  HRESULT v11; // ebx
  char *v12; // rax
  GUID *v14; // rsi
  const WCHAR *v15; // rax
  LPWSTR ppwsz; // [rsp+20h] [rbp-E0h] BYREF
  void *v18; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  const unsigned __int16 *v24; // [rsp+68h] [rbp-98h]
  int v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  const wchar_t *v30; // [rsp+98h] [rbp-68h]
  ASSOCCLASS v31; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h]
  LPWSTR v33; // [rsp+B0h] [rbp-50h]
  int v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  const unsigned __int16 *v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F0h] [rbp-10h]
  const WCHAR *v42; // [rsp+F8h] [rbp-8h]
  int v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  const wchar_t *v45; // [rsp+110h] [rbp+10h]
  WCHAR psz[264]; // [rsp+120h] [rbp+20h] BYREF

  LODWORD(ppv) = a2;
  *a4 = 0LL;
  v7 = a2;
  if ( (((*(_BYTE *)(*(_QWORD *)(a1 + 584) + 2LL) & 0x37) - 49) & 0xFB) == 0 )
  {
    v8 = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
    if ( CFileSysItemString::_GetCustomClass((CFileSysItemString *)a1, &ppwsz) < 0
      && (v7 & 4) != 0
      && (int)CFileSysItemString::_EnsureFolderType((CFileSysItemString *)a1) >= 0
      && (int)SHGetFolderTypeDescription((struct _GUID *)(a1 + 1156), &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v18) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v18 + 80LL))(v18, &pv) >= 0 )
      {
        if ( (int)StringCchCopyW((char *)psz, 260LL, (char *)L"Directory.") >= 0
          && (int)StringCchCatW(psz, 260LL, (char *)pv) >= 0
          && SHStrDupW(psz, &ppwsz) >= 0 )
        {
          v8 = ASSOCCLASS_SYSTEM_STR;
        }
        CoTaskMemFree(pv);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
      LOBYTE(v7) = (_BYTE)ppv;
    }
    if ( ppwsz )
    {
      rgClasses.ac = v8;
      rgClasses.hkClass = 0LL;
      rgClasses.pszClass = ppwsz;
      v22 = 10;
      v23 = 0LL;
      v24 = CFileSysItemString::Class((CFileSysItemString *)a1);
      v31 = v8;
      v33 = ppwsz;
      v25 = 8;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 10;
      v29 = 0LL;
      v30 = L"AllFilesystemObjects";
      v32 = 0LL;
      v34 = 10;
      v35 = 0LL;
      v36 = CFileSysItemString::Class((CFileSysItemString *)a1);
      v42 = L"AllSyncRootObjects";
      v37 = 8;
      v38 = 0LL;
      v39 = 0LL;
      v40 = 10;
      v41 = 0LL;
      v43 = 10;
      v44 = 0LL;
      v45 = L"AllFilesystemObjects";
      if ( (v7 & 8) != 0 )
      {
        v9 = 5;
        p_rgClasses = (ASSOCIATIONELEMENT *)&v31;
      }
      else
      {
        v9 = 4;
        p_rgClasses = &rgClasses;
      }
      v11 = AssocCreateForClasses(p_rgClasses, v9, a3, a4);
      CoTaskMemFree(ppwsz);
      return (unsigned int)v11;
    }
    v12 = (char *)CFileSysItemString::Class((CFileSysItemString *)a1);
    return (unsigned int)AssocCreateForDirectory(v12, (unsigned __int8)(v7 & 8) >> 3, (__int64)a3, a4);
  }
  if ( !*(_WORD *)(a1 + 24) )
  {
    v15 = CFileSysItemString::Class((CFileSysItemString *)a1);
    return (unsigned int)AssocCreateForFile(v15, v7, (__int64)a3, a4);
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  v11 = AssocCreateForClasses(0LL, 0, &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &ppv);
  if ( v11 >= 0 )
  {
    v14 = &CLSID_AssocFixedProgIdForFileElement;
    if ( !*(_DWORD *)(a1 + 544) )
      v14 = &CLSID_AssocApplicationElement;
    v11 = (*(__int64 (__fastcall **)(void *, GUID *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, v14, a1 + 24);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(void *, const IID *, void **))ppv)(ppv, a3, a4);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v11;
}
