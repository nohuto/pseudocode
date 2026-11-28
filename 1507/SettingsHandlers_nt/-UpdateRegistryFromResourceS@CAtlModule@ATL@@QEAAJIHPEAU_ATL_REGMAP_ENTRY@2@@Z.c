/*
 * XREFs of ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001B384
 * Callers:
 *     ?UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001B890 (-UpdateRegistryFromResourceS@CComModule@ATL@@UEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000D238 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??1?$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ @ 0x180018E3C (--1-$CAtlSafeAllocBufferManager@VCCRTAllocator@ATL@@@_ATL_SAFE_ALLOCA_IMPL@ATL@@QEAA@XZ.c)
 *     ??1CRegObject@ATL@@UEAA@XZ @ 0x180018E84 (--1CRegObject@ATL@@UEAA@XZ.c)
 *     ?AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z @ 0x180019220 (-AddReplacement@CRegObject@ATL@@UEAAJPEBG0@Z.c)
 *     ?AtlHresultFromLastError@ATL@@YAJXZ @ 0x180019824 (-AtlHresultFromLastError@ATL@@YAJXZ.c)
 *     ?EscapeSingleQuote@CAtlModule@ATL@@SAXPEAG_KPEBG@Z @ 0x180019BA0 (-EscapeSingleQuote@CAtlModule@ATL@@SAXPEAG_KPEBG@Z.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x18001A028 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 *     ?RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z @ 0x18001A734 (-RegisterFromResource@CRegObject@ATL@@IEAAJPEBG00H@Z.c)
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x18001B9AC (-ocscpy_s@@YA_NPEAG_KPEBG@Z.c)
 *     ?ocslen@@YAHPEBG@Z @ 0x18001B9E4 (-ocslen@@YAHPEBG@Z.c)
 */

__int64 __fastcall ATL::CAtlModule::UpdateRegistryFromResourceS(
        ATL::CAtlModule *this,
        unsigned __int16 a2,
        int a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  int v8; // edi
  int Error; // ebx
  HMODULE v11; // rbx
  DWORD ModuleFileNameW; // eax
  __int64 v13; // rdx
  unsigned __int16 *v14; // r8
  int v15; // eax
  unsigned __int64 v16; // rcx
  int v17; // eax
  _QWORD *v18; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[3]; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h]
  _RTL_CRITICAL_SECTION v22; // [rsp+60h] [rbp-A0h] BYREF
  char v23; // [rsp+88h] [rbp-78h]
  WCHAR Filename[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v25; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 v26[527]; // [rsp+2A2h] [rbp+1A2h] BYREF
  unsigned __int16 v27[520]; // [rsp+6C0h] [rbp+5C0h] BYREF

  v20[1] = 0LL;
  v20[2] = 0LL;
  v21 = 0;
  v20[0] = &ATL::CRegObject::`vftable';
  memset_0(&v22, 0, sizeof(v22));
  v23 = 0;
  v8 = ATL::CComSafeDeleteCriticalSection::Init(&v22);
  if ( v8 < 0 )
  {
    ATL::CRegObject::~CRegObject((ATL::CRegObject *)v20);
    return (unsigned int)v8;
  }
  if ( a4 )
  {
    while ( *(_QWORD *)a4 )
    {
      ATL::CRegObject::AddReplacement(
        (ATL::CRegObject *)v20,
        *(const unsigned __int16 **)a4,
        *((const unsigned __int16 **)a4 + 1));
      a4 = (struct ATL::_ATL_REGMAP_ENTRY *)((char *)a4 + 16);
    }
  }
  Error = (*(__int64 (__fastcall **)(ATL::CAtlModule *, _QWORD *))(*(_QWORD *)this + 40LL))(this, v20);
  if ( Error >= 0 )
  {
    v11 = qword_180370018;
    v18 = 0LL;
    ModuleFileNameW = GetModuleFileNameW(qword_180370018, Filename, 0x104u);
    if ( !ModuleFileNameW )
    {
      Error = ATL::AtlHresultFromLastError();
LABEL_21:
      ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v18);
      goto LABEL_22;
    }
    if ( ModuleFileNameW != 260 )
    {
      ATL::CAtlModule::EscapeSingleQuote(v27, v13, (unsigned __int16 *)Filename);
      if ( !v11 || v11 == GetModuleHandleW(0LL) )
      {
        v25 = 34;
        if ( !ocscpy_s(v26, 0x20BuLL, v27) )
        {
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v18);
          Error = -2147467259;
          goto LABEL_22;
        }
        v15 = ocslen(&v25);
        v26[v15 - 1] = 34;
        v16 = 2LL * v15 + 2;
        if ( v16 >= 0x418 )
          _report_rangecheckfailure();
        *(unsigned __int16 *)((char *)&v26[-1] + v16) = 0;
        v14 = &v25;
      }
      else
      {
        v14 = v27;
      }
      Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v20, L"Module", v14);
      if ( Error >= 0 )
      {
        Error = ATL::CRegObject::AddReplacement((ATL::CRegObject *)v20, L"Module_Raw", v27);
        if ( Error >= 0 )
        {
          v19 = 0LL;
          if ( a3 )
            v17 = ATL::CRegObject::RegisterFromResource(
                    (ATL::CRegObject *)v20,
                    Filename,
                    (const WCHAR *)a2,
                    (const WCHAR *)L"REGISTRY",
                    1);
          else
            v17 = ATL::CRegObject::RegisterFromResource(
                    (ATL::CRegObject *)v20,
                    Filename,
                    (const WCHAR *)a2,
                    (const WCHAR *)L"REGISTRY",
                    0);
          Error = v17;
          ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v19);
        }
      }
      goto LABEL_21;
    }
    ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::CCRTAllocator>::~CAtlSafeAllocBufferManager<ATL::CCRTAllocator>(&v18);
    Error = -2147024774;
  }
LABEL_22:
  ATL::CRegObject::~CRegObject((ATL::CRegObject *)v20);
  return (unsigned int)Error;
}
