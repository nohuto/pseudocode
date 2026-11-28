/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007AC9C
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x18007A4C0 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x180054810 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ?_Initialize@CRecycleBinManager@@AEAAJXZ @ 0x18007655C (-_Initialize@CRecycleBinManager@@AEAAJXZ.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x18007B770 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ??0CRecycleBinManager@@AEAA@XZ @ 0x18007B7A0 (--0CRecycleBinManager@@AEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800D3BCC (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18015D6C0 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180177DD0 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ??0CCachedSTAObject@@QEAA@XZ @ 0x180198C18 (--0CCachedSTAObject@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  DWORD v6; // r14d
  volatile signed __int32 *Value; // rax
  volatile signed __int32 *v8; // rdi
  int v9; // esi
  CCachedSTAObject *v10; // rax
  CCachedSTAObject *v11; // rax
  volatile signed __int32 *v12; // rbp
  HRESULT v13; // ebx
  CRecycleBinManager *v14; // rax
  CRecycleBinManager *v15; // rax
  CRecycleBinManager *v16; // rdi
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // rcx
  APTTYPEQUALIFIER pAptQualifier[2]; // [rsp+20h] [rbp-58h] BYREF
  APTTYPE pAptType; // [rsp+28h] [rbp-50h] BYREF

  *a3 = 0LL;
  v6 = g_tlsRecycleBin;
  if ( g_tlsRecycleBin == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsRecycleBin, L"RecycleBin");
    v6 = g_tlsRecycleBin;
  }
  *a3 = 0LL;
  if ( v6 == -1 )
    goto LABEL_15;
  pAptType = APTTYPE_STA;
  pAptQualifier[0] = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    goto LABEL_15;
  Value = (volatile signed __int32 *)TlsGetValue(v6);
  v8 = Value;
  if ( Value )
  {
    if ( *((_DWORD *)Value + 10) )
    {
      v9 = 1;
      _InterlockedAdd(Value + 2, 1u);
      *a3 = 0LL;
      v18 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)Value + 4);
      if ( v18 )
        v13 = (**v18)(v18, a2, a3);
      else
        v13 = 1;
      goto LABEL_32;
    }
LABEL_15:
    v9 = 0;
LABEL_16:
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v14 = (CRecycleBinManager *)operator new(0x80uLL);
      *(_QWORD *)pAptQualifier = v14;
      if ( v14 && (v15 = CRecycleBinManager::CRecycleBinManager(v14), (v16 = v15) != 0LL) )
      {
        v13 = CRecycleBinManager::_Initialize(v15);
        if ( v13 >= 0 )
        {
          if ( v9 )
          {
            *(_QWORD *)pAptQualifier = 0LL;
            if ( QISearch(v16, &stru_1805E2330, &GUID_00000000_0000_0000_c000_000000000046, (void **)pAptQualifier) >= 0 )
            {
              CachedSTAObject_SetObject(g_tlsRecycleBin, *(struct IUnknown **)pAptQualifier);
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)pAptQualifier + 16LL))(*(_QWORD *)pAptQualifier);
            }
          }
          v13 = QISearch(v16, &stru_1805E2330, a2, a3);
        }
        CRecycleBinManager::Release(v16);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    return (unsigned int)v13;
  }
  v10 = (CCachedSTAObject *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v10 )
    goto LABEL_15;
  v11 = CCachedSTAObject::CCachedSTAObject(v10);
  v12 = (volatile signed __int32 *)v11;
  if ( !v11 )
    goto LABEL_15;
  v8 = 0LL;
  v13 = CCachedSTAObject::InitializeCachedObject(v11, v6);
  v9 = 1;
  if ( v13 >= 0 )
  {
    TlsSetValue(v6, (LPVOID)v12);
    v8 = v12;
    _InterlockedAdd(v12 + 2, 1u);
    v13 = 1;
  }
  CCachedSTAObject::Release((CCachedSTAObject *)v12);
  if ( v13 < 0 )
    goto LABEL_15;
LABEL_32:
  if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    operator delete((void *)v8, (const struct std::nothrow_t *)0x30);
  if ( v13 == 1 )
    goto LABEL_16;
  return (unsigned int)v13;
}
