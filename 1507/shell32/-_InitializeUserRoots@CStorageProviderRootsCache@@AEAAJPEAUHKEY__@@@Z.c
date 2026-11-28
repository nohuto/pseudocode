/*
 * XREFs of ?_InitializeUserRoots@CStorageProviderRootsCache@@AEAAJPEAUHKEY__@@@Z @ 0x18004A7A8
 * Callers:
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004AA9C (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@VCISyncStatusCacheEntryComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x18002E80C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusCacheEntry@@@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18004DED4 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     SHEnumStringValueW @ 0x18004DEF8 (SHEnumStringValueW.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1803BE588 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CStorageProviderRootsCache::_InitializeUserRoots(CStorageProviderRootsCache *this, HKEY a2)
{
  int v2; // ebx
  unsigned int v3; // r15d
  HKEY v4; // rax
  CStorageProviderRootsCache *v5; // rdi
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  DWORD v8; // r13d
  int v9; // edx
  int v10; // ecx
  DWORD v11; // r12d
  _WORD *v12; // r14
  void *v13; // rcx
  _QWORD *v14; // rsi
  int v15; // edx
  __int64 v16; // r9
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  unsigned __int64 v23; // rdi
  char v24; // si
  __int64 v25; // rbx
  int v26; // edx
  int v27; // ecx
  __int64 v28; // r9
  unsigned int v29; // [rsp+64h] [rbp-9Ch]
  HLOCAL hMem; // [rsp+78h] [rbp-88h] BYREF
  HKEY v32; // [rsp+80h] [rbp-80h]
  HKEY hKey; // [rsp+88h] [rbp-78h] BYREF
  DWORD cValues; // [rsp+90h] [rbp-70h] BYREF
  int v35; // [rsp+94h] [rbp-6Ch] BYREF
  DWORD cbMaxValueLen; // [rsp+98h] [rbp-68h] BYREF
  _WORD *v37; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-58h]
  __int64 v39; // [rsp+B0h] [rbp-50h]
  _WORD v40[184]; // [rsp+C0h] [rbp-40h] BYREF

  v32 = a2;
  v2 = 0;
  v29 = 0;
  v3 = 0;
  v4 = a2;
  v5 = this;
  do
  {
    if ( v3 >= 2 )
      break;
    v6 = RegOpenKeyExW(v4, (LPCWSTR)(&CStorageProviderRootsCache::s_rgUserRootsRegistryKey)[v3], 0, 0x20119u, &hKey);
    v2 = v6;
    if ( v6 > 0 )
      v2 = (unsigned __int16)v6 | 0x80070000;
    if ( v2 < 0 )
    {
      if ( (unsigned int)IsErrorNotFoundHResult(v2) )
        v2 = 0;
    }
    else
    {
      v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, &cbMaxValueLen, 0LL, 0LL);
      v2 = v7;
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      if ( v2 >= 0 )
      {
        v8 = cbMaxValueLen >> 1;
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
        v38 = -1LL;
        v39 = -1LL;
        v2 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, 0, v8);
        v11 = 0;
        if ( v2 >= 0 )
        {
          v12 = v37;
          do
          {
            if ( v11 >= cValues )
              break;
            v35 = 184;
            v2 = SHEnumStringValueW(hKey, v11, v40, &v35);
            if ( v2 >= 0 )
            {
              if ( v3 )
              {
                v23 = 0LL;
                do
                {
                  if ( v23 >= *((_QWORD *)this + 13) )
                    break;
                  if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                                       *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v23),
                                       v40,
                                       -1LL) == 2 )
                  {
                    v24 = 1;
                    v25 = *(_QWORD *)(*((_QWORD *)this + 12) + 8 * v23) + 48LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
                    *(_QWORD *)(v25 + 8) = -1LL;
                    v28 = -1LL;
                    *(_QWORD *)(v25 + 16) = -1LL;
                    do
                      ++v28;
                    while ( v12[v28] );
                    v2 = _AllocStringWorker<CTCoAllocPolicy>(v27, v26, (_DWORD)v12, v28);
                  }
                  else
                  {
                    v24 = 0;
                  }
                  ++v23;
                }
                while ( !v24 );
                v3 = v29;
              }
              else
              {
                v2 = CTLocalAllocPolicy::Alloc(v13, 0x40u, 0x48uLL, &hMem);
                if ( v2 >= 0 )
                {
                  v14 = hMem;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(hMem);
                  v14[1] = -1LL;
                  v16 = -1LL;
                  v14[2] = -1LL;
                  do
                    ++v16;
                  while ( v40[v16] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>((unsigned int)v40, v15, (unsigned int)v40, v16);
                  if ( v2 < 0 )
                    goto LABEL_36;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v14 + 3);
                  v14[4] = -1LL;
                  v19 = -1LL;
                  v14[5] = -1LL;
                  do
                    ++v19;
                  while ( v12[v19] );
                  v2 = _AllocStringWorker<CTCoAllocPolicy>(v18, v17, (_DWORD)v12, v19);
                  if ( v2 < 0 )
                    goto LABEL_36;
                  v20 = *((_QWORD *)v5 + 13);
                  v2 = 0;
                  if ( v20 != *((_QWORD *)v5 + 15)
                    || (v2 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>,CISyncStatusCacheEntryComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusCacheEntry>>>::_EnsureCapacity(
                               (__int64)v5 + 96,
                               v20 + 1),
                        v2 >= 0) )
                  {
                    v21 = (_QWORD *)(*((_QWORD *)v5 + 12) + 8 * (*((_QWORD *)v5 + 13))++);
                    if ( v21 )
                      *v21 = v14;
                  }
                  if ( v2 < 0 )
LABEL_36:
                    LocalFree(v14);
                }
              }
            }
            if ( v12 )
              *v12 = 0;
            v5 = this;
            ++v11;
            v38 = 0LL;
          }
          while ( v2 >= 0 );
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v37);
      }
      RegCloseKey(hKey);
    }
    v4 = v32;
    v29 = ++v3;
  }
  while ( v2 >= 0 );
  return (unsigned int)v2;
}
