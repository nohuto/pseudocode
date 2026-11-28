/*
 * XREFs of ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBDK1K@Z @ 0x18030CB90
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x180272978 (--$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z.c)
 */

__int64 __fastcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        int a3,
        int a4,
        PCSTR pszSrc,
        unsigned int a6,
        PCSTR a7,
        unsigned int a8)
{
  WCHAR *v8; // rsi
  WCHAR *v9; // rdi
  unsigned int v13; // edi
  int i; // ebx
  __int64 v15; // rsi
  __int64 (__fastcall *v16)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // r14
  int v17; // eax
  int v18; // esi
  __int128 pitem; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v21; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v22; // [rsp+40h] [rbp-C0h]
  unsigned int v23; // [rsp+48h] [rbp-B8h]
  WCHAR *v24; // [rsp+50h] [rbp-B0h]
  unsigned int v25; // [rsp+58h] [rbp-A8h]
  WCHAR pwszDst[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v27[264]; // [rsp+270h] [rbp+170h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  if ( pszSrc )
  {
    SHAnsiToUnicode(pszSrc, pwszDst, 260);
    v8 = pwszDst;
  }
  if ( a7 )
  {
    SHAnsiToUnicode(a7, v27, 260);
    v9 = v27;
  }
  v23 = a6;
  v24 = v9;
  v13 = 6;
  v25 = a8;
  *(_QWORD *)&v21.Data1 = a2;
  *(_DWORD *)v21.Data4 = a3;
  *(_DWORD *)&v21.Data4[4] = a4;
  v22 = v8;
  if ( g_hdsaDefViewCopyHook )
  {
    for ( i = 0; ; ++i )
    {
      pitem = 0LL;
      AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 444LL));
      ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
      if ( !*((_QWORD *)&pitem + 1) )
        break;
      if ( IsWindow((HWND)pitem) )
      {
        v15 = *(_QWORD *)(*((_QWORD *)&pitem + 1) + 832LL);
        if ( v15 )
        {
          v16 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v15 + 24LL);
          if ( v16 == CBaseShellFolderViewCB::MessageSFVCB )
            v17 = CBaseShellFolderViewCB::MessageSFVCB(
                    *(IUnknown ***)(*((_QWORD *)&pitem + 1) + 832LL),
                    0x15u,
                    0LL,
                    &v21);
          else
            v17 = v16(*(IUnknown ***)(*((_QWORD *)&pitem + 1) + 832LL), 21u, 0LL, &v21);
          v18 = v17;
        }
        else
        {
          v18 = -2147467263;
        }
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
        if ( v18 > 0 )
          return (unsigned __int16)v18;
        ++i;
      }
      else
      {
        SafeRelease<CDefView>((CDefView **)&pitem + 1);
      }
    }
  }
  return v13;
}
