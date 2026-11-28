/*
 * XREFs of ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801749E8
 * Callers:
 *     ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x1801749A0 (-Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z @ 0x180461FB0 (-NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1800A5BEC (SHCleanupUrlForDisplay.c)
 *     GetUrlSchemeW @ 0x1800A5D7C (GetUrlSchemeW.c)
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x180174BAC (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x1805329AC (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CACLHistory::_GetNextItem(CACLHistory *this, const unsigned __int16 **a2, struct _FILETIME *a3)
{
  unsigned __int16 *v3; // rax
  unsigned int v7; // edi
  int UrlSchemeW; // eax
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  __int128 v15; // [rsp+50h] [rbp-B0h]
  __int128 v16; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v17[2088]; // [rsp+70h] [rbp-90h] BYREF

  v3 = (unsigned __int16 *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    *a2 = v3;
    *((_QWORD *)this + 4) = 0LL;
    if ( a3 )
      *a3 = *(struct _FILETIME *)((char *)this + 40);
    v7 = 0;
  }
  else
  {
    v7 = 1;
    if ( *((_QWORD *)this + 3) )
    {
      v13 = 56;
      *(_OWORD *)pszStart = 0LL;
      v12 = 0;
      v15 = 0LL;
      v16 = 0LL;
      while ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 3) + 24LL))(
                *((_QWORD *)this + 3),
                1LL,
                &v13,
                &v12) >= 0
           && v12 )
      {
        if ( (BYTE8(v16) & 2) != 0 )
        {
          v7 = 0;
          if ( StrChrW(pszStart[0], 0x25u) )
          {
            UrlSchemeW = GetUrlSchemeW(pszStart[0]);
            if ( UrlSchemeW == 2 || UrlSchemeW == 11 )
            {
              v11 = 2084;
              if ( PrepareStringForDisplayUTF8W(pszStart[0], v17, &v11, 1, v10) >= 0 )
              {
                SHCleanupUrlForDisplay(v17, v11);
                StringCchCopyW((unsigned __int16 *)pszStart[0], v11 + 1, v17);
              }
            }
          }
          *((_QWORD *)this + 5) = v15;
          *a2 = pszStart[0];
          if ( a3 )
            *a3 = *(struct _FILETIME *)((char *)this + 40);
          break;
        }
        CoTaskMemFree((LPVOID)pszStart[0]);
        pszStart[0] = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)this + 14) & 0x10000) != 0 && !v7 )
    CACLHistory::_CreateAlternateItem(this, *a2);
  return v7;
}
