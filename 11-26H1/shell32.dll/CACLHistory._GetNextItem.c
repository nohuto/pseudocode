/*
 * XREFs of ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z
 * Callers:
 *     ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z
 *     ?NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z
 * Callees:
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetUrlSchemeW
 *     SHCleanupUrlForDisplay
 */

__int64 __fastcall CACLHistory::_GetNextItem(CACLHistory *this, const unsigned __int16 **a2, struct _FILETIME *a3)
{
  unsigned __int16 *v3; // rax
  unsigned int v7; // edi
  int UrlSchemeW; // eax
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszStart[2]; // [rsp+40h] [rbp-C0h]
  __int128 v14; // [rsp+50h] [rbp-B0h]
  __int128 v15; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v16[2088]; // [rsp+70h] [rbp-90h] BYREF

  v3 = (unsigned __int16 *)*((_QWORD *)this + 4);
  if ( v3 )
  {
    *a2 = v3;
    *((_QWORD *)this + 4) = 0LL;
    if ( a3 )
    {
      *a3 = *(struct _FILETIME *)((char *)this + 40);
    }
    v7 = 0;
  }
  else
  {
    v7 = 1;
    if ( *((_QWORD *)this + 3) )
    {
      v12 = 56;
      *(_OWORD *)pszStart = 0LL;
      v11 = 0;
      v14 = 0LL;
      v15 = 0LL;
      while ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 3) + 24LL))(
                *((_QWORD *)this + 3),
                1LL,
                &v12,
                &v11) >= 0
           && v11 )
      {
        if ( (BYTE8(v15) & 2) != 0 )
        {
          v7 = 0;
          if ( StrChrW(pszStart[0], 0x25u) )
          {
            UrlSchemeW = GetUrlSchemeW(pszStart[0]);
            if ( UrlSchemeW == 2 || UrlSchemeW == 11 )
            {
              v10 = 2084;
              if ( (int)PrepareStringForDisplayUTF8W((WCHAR *)pszStart[0], v16, &v10, 1) >= 0 )
              {
                SHCleanupUrlForDisplay(v16, v10);
                StringCchCopyW((unsigned __int16 *)pszStart[0], v10 + 1, v16);
              }
            }
          }
          *((_QWORD *)this + 5) = v14;
          *a2 = pszStart[0];
          if ( a3 )
          {
            *a3 = *(struct _FILETIME *)((char *)this + 40);
          }
          break;
        }
        CoTaskMemFree((LPVOID)pszStart[0]);
        pszStart[0] = 0LL;
      }
    }
  }
  if ( (*((_DWORD *)this + 14) & 0x10000) != 0 && !v7 )
  {
    CACLHistory::_CreateAlternateItem(this, *a2);
  }
  return v7;
}
