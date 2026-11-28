/*
 * XREFs of ?InitializeWithFindData@CExtrinsicPropertyStore@@UEAAJPEBGAEBU_WIN32_FIND_DATAW@@K@Z @ 0x1800D92A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18026C888 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::InitializeWithFindData(
        CExtrinsicPropertyStore *this,
        const unsigned __int16 *a2,
        const struct _WIN32_FIND_DATAW *a3,
        int a4)
{
  unsigned __int16 *v7; // rdi
  int v8; // eax
  WCHAR *v9; // rsi
  HRESULT v10; // r14d
  unsigned __int16 *v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rcx
  unsigned __int16 *v16; // r10
  int v17; // r11d
  __int64 v18; // r9
  unsigned __int64 v19; // rax
  WCHAR *v20; // r9
  __int64 v21; // r14
  int (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v23; // rdi
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int16 *v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // rax
  FILETIME ftLastWriteTime; // rcx
  int v29; // eax
  DWORD dwFileAttributes; // ecx
  void *v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r13
  char v34; // r12
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rdx
  unsigned __int16 *v37; // r10
  int v38; // r11d
  __int64 v39; // r8
  unsigned __int64 v40; // rax
  WCHAR *v41; // rax
  WCHAR *v42; // rbx
  void *v43; // rcx
  void *v44; // rcx
  __int64 v45; // rdi
  __int64 v46; // rdi
  unsigned __int16 v48; // ax
  unsigned __int16 v49; // ax
  char v50; // [rsp+48h] [rbp-39h]
  unsigned __int16 *v51; // [rsp+50h] [rbp-31h]
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-21h] BYREF
  __int64 v54; // [rsp+68h] [rbp-19h] BYREF
  __int64 v55; // [rsp+70h] [rbp-11h] BYREF
  LPCWCH lpString1[3]; // [rsp+78h] [rbp-9h] BYREF
  WCHAR String2[8]; // [rsp+90h] [rbp+Fh] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((char *)this + 56, &SRWLock);
  if ( *((_QWORD *)this + 15) )
  {
    v10 = -2147023649;
    goto LABEL_90;
  }
  if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 != -2147483627 )
  {
    v10 = -2147024846;
    goto LABEL_90;
  }
  v7 = 0LL;
  memset(lpString1, 0, sizeof(lpString1));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)lpString1,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = (WCHAR *)lpString1[0];
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v51 = 0LL;
    v12 = -1LL;
    do
      ++v12;
    while ( lpString1[0][v12] );
    v13 = v12 + 14;
    if ( v12 + 14 >= v12 )
    {
      v10 = 0;
      wcscpy(String2, L"\\\\?\\");
      if ( v13 <= 0x103 || CompareStringOrdinal(lpString1[0], 4, String2, 4, 1) == 2 )
      {
        v50 = 0;
      }
      else
      {
        v50 = 1;
        if ( v13 + 4 < v13 )
        {
          v13 = -1LL;
          v10 = -2147024362;
        }
        else
        {
          v13 += 4LL;
        }
      }
      if ( v10 < 0 )
      {
LABEL_86:
        if ( v11 )
          CoTaskMemFree(v11);
        goto LABEL_88;
      }
      v14 = v13 + 1;
      if ( v13 + 1 < v13 )
      {
        v10 = -2147024362;
        goto LABEL_116;
      }
      if ( is_mul_ok(v14, 2uLL) )
      {
        v7 = (unsigned __int16 *)CoTaskMemAlloc(2 * v14);
        if ( !v7 )
        {
          v10 = -2147024882;
          goto LABEL_116;
        }
        v10 = 0;
        if ( v14 > 0x7FFFFFFF )
        {
          if ( v13 != -1LL )
            *v7 = 0;
        }
        else if ( v13 >= 0x7FFFFFFF )
        {
          if ( v13 != -1LL )
            *v7 = 0;
        }
        else
        {
          v15 = v13 + 1;
          v16 = v7;
          v17 = 0;
          v18 = 0LL;
          while ( v15 != v14 )
          {
            v48 = *(unsigned __int16 *)((char *)v16 + (char *)&pvParam - (char *)v7);
            if ( !v48 )
              break;
            *v16 = v48;
            ++v18;
            ++v16;
            if ( !--v15 )
            {
              --v16;
              v17 = -2147024774;
              --v18;
              break;
            }
          }
          *v16 = 0;
          v19 = v14 - v18;
          if ( v17 >= 0 && v19 > 1 && 2 * v19 > 2 )
            memset_0(&v7[v18 + 1], 0, 2 * v19 - 2);
        }
      }
      else
      {
        v10 = -2147024362;
      }
      if ( v10 >= 0 )
      {
        if ( v50 )
          v20 = String2;
        else
          v20 = (WCHAR *)&pvParam;
        v10 = StringCchPrintfW(v7, v14, L"%s%s:%s", v20, v9, L"ms-properties");
        if ( v10 < 0 )
        {
          v11 = 0LL;
        }
        else
        {
          v11 = v7;
          v51 = v7;
          v7 = 0LL;
        }
        CoTaskMemFree(v7);
        goto LABEL_27;
      }
LABEL_116:
      v11 = 0LL;
LABEL_27:
      if ( v10 < 0 )
        goto LABEL_86;
      if ( !*((_QWORD *)this + 15) )
      {
        v21 = *((_QWORD *)this + 15);
        if ( v21 )
        {
          *((_QWORD *)this + 15) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        v10 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 15);
        if ( v10 >= 0 )
        {
          v22 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
          v54 = 0LL;
          if ( (**v22)(v22, &GUID_8e6433f3_db66_457e_a54c_351e9a83f7c5, &v54) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v54 + 24LL))(v54, 2LL);
          v23 = v54;
          if ( v54 )
          {
            v54 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
        }
        if ( v10 < 0 )
          goto LABEL_86;
      }
      v24 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 15);
      v55 = 0LL;
      v10 = (**v24)(v24, &GUID_00000109_0000_0000_c000_000000000046, &v55);
      if ( v10 < 0 )
        goto LABEL_84;
      v25 = 0LL;
      v54 = 0LL;
      v10 = SHManagedCreateStreamOnFile(v11, 32LL, 0x200000LL, 0LL, 0LL, 0, &v54);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v55 + 40LL))(v55, v54);
        v25 = 0LL;
      }
      if ( (int)(v10 + 0x80000000) >= 0 && v10 != -2147024894 )
      {
LABEL_82:
        v45 = v54;
        if ( v54 )
        {
          v54 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
LABEL_84:
        v46 = v55;
        if ( v55 )
        {
          v55 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        }
        goto LABEL_86;
      }
      v26 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        v25 = 0LL;
      }
      *((_WORD *)this + 80) = 0;
      *((_DWORD *)this + 42) = a3->dwFileAttributes;
      if ( (a3->dwFileAttributes & 0x10) != 0 )
      {
        v27 = -1LL;
      }
      else
      {
        *(_DWORD *)String2 = a3->nFileSizeLow;
        *(_DWORD *)&String2[2] = a3->nFileSizeHigh;
        v27 = *(_QWORD *)String2;
      }
      *((_QWORD *)this + 16) = a3->ftCreationTime;
      ftLastWriteTime = a3->ftLastWriteTime;
      *((_QWORD *)this + 18) = v27;
      *((FILETIME *)this + 17) = ftLastWriteTime;
      *((_DWORD *)this + 38) = a3->dwFileAttributes;
      v29 = 0;
      dwFileAttributes = a3->dwFileAttributes;
      if ( (a3->dwFileAttributes & 0x400) != 0 && a3->dwReserved0 == -2147483627 )
      {
        if ( (dwFileAttributes & 0x200) != 0 )
        {
LABEL_48:
          if ( (dwFileAttributes & 0x1000) == 0 )
            v29 |= 1u;
          *((_DWORD *)this + 41) = v29;
          *((_DWORD *)this + 52) = 0;
          v31 = (void *)*((_QWORD *)this + 22);
          if ( v31 )
          {
            CoTaskMemFree(v31);
            *((_QWORD *)this + 22) = 0LL;
          }
          *((_QWORD *)this + 23) = -1LL;
          v32 = -1LL;
          *((_QWORD *)this + 24) = -1LL;
          *((_QWORD *)this + 22) = 0LL;
          do
            ++v32;
          while ( v9[v32] );
          v33 = v32 + 13;
          if ( v32 + 13 < v32 )
          {
            v10 = -2147024362;
            goto LABEL_82;
          }
          v10 = 0;
          wcscpy(String2, L"\\\\?\\");
          if ( v33 <= 0x103 || CompareStringOrdinal(v9, 4, String2, 4, 1) == 2 )
          {
            v34 = 0;
          }
          else
          {
            v34 = 1;
            if ( v33 + 4 < v33 )
            {
              v33 = -1LL;
              v10 = -2147024362;
            }
            else
            {
              v33 += 4LL;
            }
          }
          if ( v10 < 0 )
            goto LABEL_134;
          v35 = v33 + 1;
          if ( v33 + 1 < v33 )
          {
            v10 = -2147024362;
          }
          else
          {
            if ( is_mul_ok(v35, 2uLL) )
            {
              v25 = (unsigned __int16 *)CoTaskMemAlloc(2 * v35);
              if ( !v25 )
              {
                v10 = -2147024882;
                goto LABEL_76;
              }
              v10 = 0;
              if ( v35 > 0x7FFFFFFF || v33 >= 0x7FFFFFFF )
              {
                if ( v33 != -1LL )
                  *v25 = 0;
              }
              else
              {
                v36 = v33 + 1;
                v37 = v25;
                v38 = 0;
                v39 = 0LL;
                while ( v36 != v35 )
                {
                  v49 = *(unsigned __int16 *)((char *)v37 + (char *)&pvParam - (char *)v25);
                  if ( !v49 )
                    break;
                  *v37 = v49;
                  ++v39;
                  ++v37;
                  if ( !--v36 )
                    goto LABEL_127;
                }
                if ( v36 )
                  goto LABEL_66;
LABEL_127:
                --v37;
                v38 = -2147024774;
                --v39;
LABEL_66:
                *v37 = 0;
                v40 = v35 - v39;
                if ( v38 >= 0 && v40 > 1 && 2 * v40 > 2 )
                  memset_0(&v25[v39 + 1], 0, 2 * v40 - 2);
              }
            }
            else
            {
              v10 = -2147024362;
            }
            if ( v10 < 0 )
            {
LABEL_134:
              v11 = v51;
              goto LABEL_82;
            }
            if ( v34 )
              v41 = String2;
            else
              v41 = (WCHAR *)&pvParam;
            v10 = StringCchPrintfW(v25, v35, L"%s%s:%s", v41, v9, L"ms-thumbnail");
            if ( v10 >= 0 )
            {
              *((_QWORD *)this + 22) = v25;
              v25 = 0LL;
            }
            CoTaskMemFree(v25);
          }
LABEL_76:
          if ( v10 >= 0 )
          {
            v42 = v9;
            *((_DWORD *)this + 28) = a4 & 0xFFFFEFFF;
            v9 = 0LL;
            v43 = (void *)*((_QWORD *)this + 8);
            if ( v43 )
              CoTaskMemFree(v43);
            *((_QWORD *)this + 8) = v42;
            v11 = 0LL;
            *((_QWORD *)this + 10) = -1LL;
            *((_QWORD *)this + 9) = -1LL;
            v44 = (void *)*((_QWORD *)this + 11);
            if ( v44 )
              CoTaskMemFree(v44);
            *((_QWORD *)this + 11) = v51;
            *((_QWORD *)this + 13) = -1LL;
            *((_QWORD *)this + 12) = -1LL;
            goto LABEL_82;
          }
          goto LABEL_134;
        }
      }
      else
      {
        v29 = 4;
      }
      v29 |= 2u;
      goto LABEL_48;
    }
    v10 = -2147024362;
  }
LABEL_88:
  if ( v9 )
    CoTaskMemFree(v9);
LABEL_90:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v10;
}
