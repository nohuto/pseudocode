/*
 * XREFs of NoNeedToNotify
 * Callers:
 *     MprChangePasswordNotify
 *     MprLogonNotify
 *     MprNotifyAppStart
 * Callees:
 *     __security_check_cookie
 *     AddSQMDataPoint
 *     memset_0
 */

__int64 __fastcall NoNeedToNotify(int a1)
{
  BYTE *v1; // rsi
  _WORD *v2; // r13
  WCHAR *v3; // r12
  int v4; // r14d
  unsigned int v5; // ebx
  LSTATUS v6; // edi
  DWORD v7; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v9; // rcx
  __int16 v10; // ax
  BYTE *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // r14
  HANDLE v15; // rax
  __int64 v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // rdx
  WCHAR *v19; // rcx
  __int64 v20; // rcx
  WCHAR *v21; // rax
  int v22; // edx
  bool v23; // zf
  WCHAR *v24; // rcx
  __int64 v25; // rax
  WCHAR *v26; // rcx
  int v27; // edx
  bool v28; // zf
  __int64 v29; // rdx
  WCHAR *v30; // r8
  __int64 v31; // rax
  __int64 v32; // r10
  __int64 v33; // rax
  const wchar_t *v34; // rdx
  __int64 v35; // rdi
  WCHAR *v36; // rcx
  __int64 v37; // r8
  LSTATUS v38; // eax
  __int64 v39; // rsi
  HANDLE v40; // rax
  __int64 v41; // rdx
  const wchar_t *v42; // r8
  __int64 v43; // rax
  __int64 v44; // r9
  HANDLE v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  int v48; // r15d
  HANDLE v49; // rax
  HANDLE v51; // rax
  HANDLE v52; // rax
  HANDLE v53; // rax
  int v54; // [rsp+34h] [rbp-584h]
  DWORD Type; // [rsp+38h] [rbp-580h] BYREF
  BYTE *v56; // [rsp+40h] [rbp-578h]
  DWORD cbData; // [rsp+48h] [rbp-570h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-56Ch] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-568h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-560h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-558h] BYREF
  _WORD *v62; // [rsp+68h] [rbp-550h]
  WCHAR *v63; // [rsp+70h] [rbp-548h]
  int v64; // [rsp+78h] [rbp-540h]
  __int64 v65; // [rsp+80h] [rbp-538h]
  __int64 v66; // [rsp+88h] [rbp-530h]
  BYTE *i; // [rsp+90h] [rbp-528h]
  _WORD *v68; // [rsp+98h] [rbp-520h]
  __int64 v69; // [rsp+A0h] [rbp-518h]
  WCHAR *v70; // [rsp+A8h] [rbp-510h]
  __int64 v71; // [rsp+B0h] [rbp-508h]
  WCHAR *v72; // [rsp+B8h] [rbp-500h]
  __int64 v73; // [rsp+C0h] [rbp-4F8h]
  WCHAR *v74; // [rsp+C8h] [rbp-4F0h]
  __int64 v75; // [rsp+D0h] [rbp-4E8h]
  BYTE *v76; // [rsp+D8h] [rbp-4E0h]
  __int64 v77; // [rsp+E0h] [rbp-4D8h]
  __int64 v78; // [rsp+E8h] [rbp-4D0h]
  const wchar_t *v79; // [rsp+F0h] [rbp-4C8h]
  __int64 v80; // [rsp+F8h] [rbp-4C0h]
  __int64 v81; // [rsp+100h] [rbp-4B8h]
  WCHAR *v82; // [rsp+108h] [rbp-4B0h]
  __int64 v83; // [rsp+110h] [rbp-4A8h]
  WCHAR *v84; // [rsp+118h] [rbp-4A0h]
  __int64 v85; // [rsp+120h] [rbp-498h]
  __int64 v86; // [rsp+128h] [rbp-490h]
  WCHAR *v87; // [rsp+130h] [rbp-488h]
  __int64 v88; // [rsp+138h] [rbp-480h]
  const wchar_t *v89; // [rsp+140h] [rbp-478h]
  __int64 v90; // [rsp+148h] [rbp-470h]
  __int64 v91; // [rsp+150h] [rbp-468h]
  WCHAR v92[264]; // [rsp+160h] [rbp-458h] BYREF
  WCHAR Dst[264]; // [rsp+370h] [rbp-248h] BYREF

  v64 = a1;
  hKey = 0LL;
  phkResult = 0LL;
  v1 = 0LL;
  v56 = 0LL;
  v2 = 0LL;
  v62 = 0LL;
  v3 = 0LL;
  v63 = 0LL;
  cbData = 0;
  Type = 0;
  v4 = 0;
  v54 = 0;
  *(_DWORD *)Data = 0;
  lpcbData = 0;
  memset_0(v92, 0, 0x208uLL);
  memset_0(Dst, 0, 0x208uLL);
  v5 = 1;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"system\\CurrentControlSet\\Control\\NetworkProvider\\Order", 0, 1u, &hKey);
  if ( v6 )
  {
    goto LABEL_115;
  }
  v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, 0LL, &cbData);
  if ( v6 )
  {
    goto LABEL_115;
  }
  v7 = cbData;
  ProcessHeap = GetProcessHeap();
  v1 = (BYTE *)HeapAlloc(ProcessHeap, 0, v7);
  v56 = v1;
  if ( !v1 || (v6 = RegQueryValueExW(hKey, L"ProviderOrder", 0LL, &Type, v1, &cbData)) != 0 )
  {
LABEL_113:
    v5 = 1;
    goto LABEL_115;
  }
  if ( Type != 1 || cbData < 2 || *(_WORD *)&v1[2 * ((unsigned __int64)cbData >> 1) - 2] )
  {
    v6 = 11;
    goto LABEL_113;
  }
  v9 = v1;
  for ( i = v1; ; v9 = i )
  {
    v10 = *(_WORD *)v9;
    if ( !*(_WORD *)v9 )
    {
      break;
    }
    v2 = 0LL;
    v62 = 0LL;
    v3 = 0LL;
    v63 = 0LL;
    if ( v10 == 44 )
    {
      i = v9 + 2;
    }
    else
    {
      v11 = v9;
      while ( *(_WORD *)v9 && *(_WORD *)v9 != 44 )
      {
        v9 += 2;
        i = v9;
      }
      v12 = (v9 - v11) >> 1;
      if ( (_DWORD)v12 )
      {
        v13 = (unsigned int)(v12 + 1);
        v14 = v13;
        v15 = GetProcessHeap();
        v2 = HeapAlloc(v15, 0, 2 * v13);
        v62 = v2;
        if ( !v2 )
        {
          v6 = 8;
          v5 = 1;
LABEL_72:
          v4 = v54;
LABEL_73:
          v1 = v56;
          goto LABEL_115;
        }
        if ( (unsigned int)(v13 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v13 )
          {
            *v2 = 0;
          }
        }
        else
        {
          v16 = 2147483646LL;
          v78 = 2147483646LL;
          v76 = v11;
          v77 = (unsigned int)(v12 + 1);
          v17 = v2;
          v68 = v2;
          v18 = 0LL;
          v69 = 0LL;
          while ( v14 )
          {
            if ( !v16 || !*(_WORD *)v11 )
            {
              goto LABEL_63;
            }
            *v17++ = *(_WORD *)v11;
            v68 = v17;
            v11 += 2;
            v76 = v11;
            v77 = --v14;
            v78 = --v16;
            v69 = ++v18;
          }
          v68 = --v17;
          v69 = v18 - 1;
LABEL_63:
          *v17 = 0;
        }
        v39 = (unsigned int)(v12 + 51);
        v40 = GetProcessHeap();
        v3 = (WCHAR *)HeapAlloc(v40, 0, 2 * v39);
        v63 = v3;
        if ( !v3 )
        {
          v6 = 8;
          v5 = 1;
          goto LABEL_72;
        }
        if ( (unsigned int)(v39 - 1) > 0x7FFFFFFE )
        {
          if ( (_DWORD)v39 )
          {
            *v3 = 0;
          }
        }
        else
        {
          v41 = 2147483646LL;
          v81 = 2147483646LL;
          v42 = L"system\\CurrentControlSet\\Services\\";
          v79 = L"system\\CurrentControlSet\\Services\\";
          v43 = (unsigned int)v39;
          v80 = (unsigned int)v39;
          v19 = v3;
          v70 = v3;
          v44 = 0LL;
          v71 = 0LL;
          while ( v43 )
          {
            if ( !v41 || !*v42 )
            {
              goto LABEL_22;
            }
            *v19++ = *v42;
            v70 = v19;
            v79 = ++v42;
            v80 = --v43;
            v81 = --v41;
            v71 = ++v44;
          }
          v70 = --v19;
          v71 = v44 - 1;
LABEL_22:
          *v19 = 0;
        }
        v65 = 0LL;
        if ( (unsigned int)(v39 - 1) > 0x7FFFFFFE )
        {
          v22 = -2147024809;
          v46 = 0LL;
          v65 = 0LL;
        }
        else
        {
          v20 = (unsigned int)v39;
          v83 = (unsigned int)v39;
          v21 = v3;
          v82 = v3;
          v22 = 0;
          while ( 1 )
          {
            v23 = v20 == 0;
            if ( !v20 )
            {
              break;
            }
            if ( !*v21 )
            {
              v23 = v20 == 0;
              break;
            }
            v82 = ++v21;
            v83 = --v20;
          }
          if ( v23 )
          {
            v22 = -2147024809;
          }
          if ( v22 < 0 )
          {
            v65 = 0LL;
          }
          else
          {
            v65 = (unsigned int)v39 - v20;
          }
          v46 = v65;
        }
        if ( v22 >= 0 )
        {
          v29 = 2147483646LL;
          v86 = 2147483646LL;
          v30 = v2;
          v84 = v2;
          v31 = (unsigned int)v39 - v46;
          v85 = v31;
          v24 = &v3[v46];
          v72 = v24;
          v32 = 0LL;
          v73 = 0LL;
          while ( v31 )
          {
            if ( !v29 || !*v30 )
            {
              goto LABEL_29;
            }
            *v24++ = *v30;
            v72 = v24;
            v84 = ++v30;
            v85 = --v31;
            v86 = --v29;
            v73 = ++v32;
          }
          v72 = --v24;
          v73 = v32 - 1;
LABEL_29:
          *v24 = 0;
        }
        v66 = 0LL;
        if ( (unsigned int)(v39 - 1) > 0x7FFFFFFE )
        {
          v27 = -2147024809;
          v47 = 0LL;
          v66 = 0LL;
        }
        else
        {
          v25 = (unsigned int)v39;
          v88 = (unsigned int)v39;
          v26 = v3;
          v87 = v3;
          v27 = 0;
          while ( 1 )
          {
            v28 = v25 == 0;
            if ( !v25 )
            {
              break;
            }
            if ( !*v26 )
            {
              v28 = v25 == 0;
              break;
            }
            v87 = ++v26;
            v88 = --v25;
          }
          if ( v28 )
          {
            v27 = -2147024809;
          }
          if ( v27 < 0 )
          {
            v66 = 0LL;
          }
          else
          {
            v66 = (unsigned int)v39 - v25;
          }
          v47 = v66;
        }
        if ( v27 >= 0 )
        {
          v33 = 2147483646LL;
          v91 = 2147483646LL;
          v34 = L"\\NetworkProvider";
          v89 = L"\\NetworkProvider";
          v35 = (unsigned int)v39 - v47;
          v90 = v35;
          v36 = &v3[v47];
          v74 = v36;
          v37 = 0LL;
          v75 = 0LL;
          while ( v35 )
          {
            if ( !v33 || !*v34 )
            {
              goto LABEL_49;
            }
            *v36++ = *v34;
            v74 = v36;
            v89 = ++v34;
            v90 = --v35;
            v91 = --v33;
            v75 = ++v37;
          }
          v74 = --v36;
          v75 = v37 - 1;
LABEL_49:
          *v36 = 0;
        }
        v5 = 1;
        v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 1u, &phkResult);
        if ( v6 )
        {
          goto LABEL_72;
        }
        lpcbData = 4;
        v38 = RegQueryValueExW(phkResult, L"Class", 0LL, &Type, Data, &lpcbData);
        v6 = v38;
        if ( v38 )
        {
          v4 = v54;
          if ( v38 != 2 )
          {
            goto LABEL_73;
          }
        }
        else
        {
          if ( Type != 4 )
          {
            v6 = 11;
            goto LABEL_72;
          }
          if ( (Data[0] & 2) != 0 )
          {
            v6 = 0;
            v4 = 1;
            v54 = 1;
            v48 = v64;
            if ( !v64 || !(unsigned int)WinSqmIsOptedIn() )
            {
              goto LABEL_73;
            }
            lpcbData = 520;
            if ( !RegQueryValueExW(phkResult, L"ProviderPath", 0LL, &Type, (LPBYTE)v92, &lpcbData)
              && Type == 2
              && ExpandEnvironmentStringsW(v92, Dst, 0x104u) )
            {
              AddSQMDataPoint(Dst, v48);
            }
          }
          else
          {
            v4 = v54;
          }
        }
      }
    }
    if ( v2 )
    {
      v49 = GetProcessHeap();
      HeapFree(v49, 0, v2);
      v2 = 0LL;
      v62 = 0LL;
    }
    if ( v3 )
    {
      v45 = GetProcessHeap();
      HeapFree(v45, 0, v3);
      v3 = 0LL;
      v63 = 0LL;
    }
    if ( phkResult )
    {
      RegCloseKey(phkResult);
      phkResult = 0LL;
    }
  }
  v6 = 0;
  v5 = 1;
  v1 = v56;
LABEL_115:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  if ( v1 )
  {
    v51 = GetProcessHeap();
    HeapFree(v51, 0, v1);
  }
  if ( v2 )
  {
    v52 = GetProcessHeap();
    HeapFree(v52, 0, v2);
  }
  if ( v3 )
  {
    v53 = GetProcessHeap();
    HeapFree(v53, 0, v3);
  }
  if ( v6 || v4 )
  {
    return 0;
  }
  return v5;
}
