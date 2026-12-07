/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EncodeRelativePath
 *     McTemplateU0qz_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  signed int Error; // edi
  WCHAR *v6; // rdx
  __int64 v7; // r9
  char *v8; // r14
  unsigned __int16 *v9; // rcx
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rcx
  char *v13; // rdx
  __int64 v14; // r9
  char *v15; // rax
  __int16 v16; // r8
  char *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int16 *i; // rax
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  WCHAR *v22; // rax
  BYTE *v23; // r15
  const struct std::nothrow_t *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx
  LARGE_INTEGER v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rsi
  __int64 v30; // rdx
  __int64 v31; // rcx
  unsigned __int16 *v32; // rbx
  unsigned __int64 v33; // rcx
  unsigned __int16 *v34; // rax
  __int64 v35; // rdx
  int As; // eax
  int lpDestStr; // [rsp+20h] [rbp-E0h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  BYTE pbHash[4]; // [rsp+68h] [rbp-98h] BYREF
  ULONG pulRet; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned __int16 *v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+90h] [rbp-70h]
  __int64 v46; // [rsp+98h] [rbp-68h]
  PROPERTYKEY v47; // [rsp+A0h] [rbp-60h] BYREF
  LPCWSTR lpSrcStr[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v49[3]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v50[264]; // [rsp+100h] [rbp+0h] BYREF

  *a3 = 0;
  pulRet = 0;
  pvar.vt = 0;
  v47.fmtid = (GUID)PKEY_Winx_Hash;
  v47.pid = 2;
  Error = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
            *(_QWORD *)a2,
            &v47,
            &pvar);
  if ( Error >= 0 )
  {
    if ( pvar.vt )
    {
      Error = PropVariantToUInt32(&pvar, &pulRet);
    }
    else
    {
      Error = -2147023728;
    }
  }
  PropVariantClear(&pvar);
  pv = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( Error >= 0 )
  {
    v45 = -1LL;
    v46 = -1LL;
    pv = 0LL;
    pvar.vt = 0;
    v47 = PKEY_Link_TargetParsingPath;
    Error = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, PROPVARIANT *))(**(_QWORD **)a2 + 40LL))(
              *(_QWORD *)a2,
              &v47,
              &pvar);
    if ( Error >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 31 && pvar.hVal.QuadPart )
        {
          pv = pvar.puuid;
          memset(&pvar, 0, sizeof(pvar));
          Error = 0;
        }
        else
        {
          pv = 0LL;
          Error = PropVariantToStringAlloc(&pvar, (PWSTR *)&pv);
        }
      }
      else
      {
        Error = -2147023728;
      }
    }
    PropVariantClear(&pvar);
  }
  v8 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  if ( Error >= 0 )
  {
    v49[0] = FOLDERID_ProgramFiles;
    v49[1] = FOLDERID_System;
    v49[2] = FOLDERID_Windows;
    EncodeRelativePath(v50, v6, (__int64)v49, v7, (WCHAR *)pv);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&pvar,
              (__int64)v50,
              0xFFFFFFFFFFFFFFFFuLL);
    v8 = *(char **)&pvar.vt;
    if ( Error >= 0 && (!*(_QWORD *)&pvar.vt || !**(_WORD **)&pvar.vt) )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (LPVOID *)&pvar,
                (__int64 *)&pv);
      v8 = *(char **)&pvar.vt;
    }
  }
  v9 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( Error >= 0 )
  {
    v42 = -1LL;
    v43 = -1LL;
    v47 = PKEY_Link_Arguments;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v47, &v41);
    Error = As;
    if ( As == -2147023728 || As >= 0 )
    {
      if ( v41 )
      {
        v35 = -1LL;
        do
        {
          ++v35;
        }
        while ( v41[v35] );
      }
      else
      {
        v35 = 0LL;
      }
      if ( pvar.hVal.QuadPart == -1 )
      {
        if ( v8 )
        {
          v27.QuadPart = -1LL;
          do
          {
            ++v27.QuadPart;
          }
          while ( *(_WORD *)&v8[2 * v27.QuadPart] );
          pvar.hVal = v27;
        }
        else
        {
          pvar.hVal.QuadPart = 0LL;
        }
      }
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( *((_WORD *)pv + v28) );
      v29 = v35 + 61 + v28 + pvar.hVal.QuadPart;
      lpSrcStr[0] = 0LL;
      lpSrcStr[1] = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v31, v30, 0LL, v29, lpDestStr, lpSrcStr);
      CoTaskMemFree(0LL);
      v32 = (unsigned __int16 *)lpSrcStr[0];
      if ( Error >= 0 )
      {
        if ( !v8 || !*(_WORD *)v8 || (Error = StringCchCopyW((char *)lpSrcStr[0], v29, v8), Error >= 0) )
        {
          if ( !v41 || (Error = StringCchCatW(v32, v29, (char *)v41), Error >= 0) )
          {
            if ( v29 - 1 > 0x7FFFFFFE )
            {
              Error = -2147024809;
            }
            else
            {
              v33 = v29;
              v34 = v32;
              do
              {
                if ( !*v34 )
                {
                  break;
                }
                ++v34;
                --v33;
              }
              while ( v33 );
              Error = v33 == 0 ? 0x80070057 : 0;
              if ( v33 )
              {
                v11 = v29 - v33;
              }
              else
              {
                v11 = 0LL;
              }
              if ( v33 )
              {
                v12 = v29 - v11;
                v13 = (char *)&v32[v11];
                if ( v29 != v11 )
                {
                  v14 = 2147483646LL;
                  v15 = (char *)((char *)L"Do not prehash links.  This should only be done by the user." - v13);
                  do
                  {
                    if ( !v14 )
                    {
                      break;
                    }
                    v16 = *(_WORD *)&v15[(_QWORD)v13];
                    if ( !v16 )
                    {
                      break;
                    }
                    *(_WORD *)v13 = v16;
                    v13 += 2;
                    --v14;
                    --v12;
                  }
                  while ( v12 );
                }
                v17 = v13 - 2;
                if ( v12 )
                {
                  v17 = v13;
                }
                *(_WORD *)v17 = 0;
                Error = v12 == 0 ? 0x8007007A : 0;
              }
            }
          }
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( Error >= 0 )
      {
        if ( v32 && v29 <= 0x7FFFFFFF )
        {
          v18 = v29;
          for ( i = v32; v18; --v18 )
          {
            if ( !*i )
            {
              break;
            }
            ++i;
          }
          Error = v18 == 0 ? 0x80070057 : 0;
          if ( v18 )
          {
            v20 = v29 - v18;
          }
          else
          {
            v20 = 0LL;
          }
          if ( v18 )
          {
            v21 = 2 * (v20 + 1);
            if ( !is_mul_ok(v20 + 1, 2uLL) )
            {
              v21 = -1LL;
            }
            v22 = (WCHAR *)operator new[](v21, (const struct std::nothrow_t *)&std::nothrow);
            v23 = (BYTE *)v22;
            if ( v22 )
            {
              if ( LCMapStringEx(&pvData, 0x100u, v32, v20 + 1, v22, v20 + 1, 0LL, 0LL, 0LL)
                || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                Error = HashData(v23, 2 * v20, pbHash, 4u);
              }
              operator delete(v23, v24);
              if ( Error >= 0 )
              {
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  McTemplateU0qz_EventWriteTransfer(v26, v25, *(unsigned int *)pbHash, v32);
                }
                if ( pulRet == *(_DWORD *)pbHash )
                {
                  Error = 0;
                  *a3 = pulRet;
                }
                else
                {
                  Error = -2147467259;
                }
              }
            }
            else
            {
              Error = -2147024882;
            }
          }
        }
        else
        {
          Error = -2147024809;
        }
      }
      CoTaskMemFree(v32);
    }
    v9 = v41;
  }
  if ( v9 )
  {
    CoTaskMemFree(v9);
    v41 = 0LL;
  }
  v42 = 0LL;
  v43 = 0LL;
  if ( v8 )
  {
    CoTaskMemFree(v8);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return (unsigned int)Error;
}
