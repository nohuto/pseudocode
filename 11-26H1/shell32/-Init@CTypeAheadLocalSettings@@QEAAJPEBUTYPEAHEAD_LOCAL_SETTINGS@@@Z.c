/*
 * XREFs of ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1805463A0
 * Callers:
 *     ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x18052BF00 (-Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x18052CCA0 (-SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18053082C (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180082154 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x18052BF70 (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x18052BFC4 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Init(CTypeAheadLocalSettings *this, const WCHAR **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 v11; // rbp
  int v12; // eax
  unsigned int v13; // eax
  _QWORD *v14; // r14
  void *v15; // rcx
  int v16; // eax
  __int64 v17; // rbp
  unsigned __int64 v18; // [rsp+40h] [rbp+8h] BYREF

  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)this + 5);
  if ( *a2 )
  {
    v6 = _AllocString<CTCoAllocPolicy>(v5, v4, *a2, this);
    if ( v6 < 0 )
    {
LABEL_3:
      CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release((__int128 *)this);
      return (unsigned int)v6;
    }
  }
  else
  {
    v6 = 0;
  }
  v8 = *((_DWORD *)a2 + 2);
  if ( v8 )
  {
    v18 = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    v6 = ULongLongMult(v8, 8uLL, &v18);
    if ( v6 >= 0 )
      v6 = CTCoAllocPolicy::Alloc(v10, 1, v18, (void **)this + 2);
    if ( v6 < 0 )
      goto LABEL_3;
    v11 = 0LL;
    *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
    while ( (unsigned int)v11 < *((_DWORD *)this + 2) )
    {
      v12 = _AllocString<CTCoAllocPolicy>(
              (__int64)v10,
              v9,
              *(const WCHAR **)&a2[2][4 * v11],
              (_QWORD *)(*((_QWORD *)this + 2) + 8 * v11));
      v11 = (unsigned int)(v11 + 1);
      v6 = v12;
      if ( v12 < 0 )
        goto LABEL_3;
    }
  }
  v13 = *((_DWORD *)a2 + 6);
  if ( !v13 )
    return (unsigned int)v6;
  v14 = (_QWORD *)((char *)this + 32);
  v18 = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  v6 = ULongLongMult(v13, 8uLL, &v18);
  if ( v6 >= 0 )
    v6 = CTCoAllocPolicy::Alloc(v15, 1, v18, (void **)this + 4);
  if ( v6 < 0 )
    goto LABEL_3;
  v16 = *((_DWORD *)a2 + 6);
  v17 = 0LL;
  for ( *((_DWORD *)this + 6) = v16; (unsigned int)v17 < *((_DWORD *)this + 6); v17 = (unsigned int)(v17 + 1) )
  {
    *(_QWORD *)(*v14 + 8 * v17) = *(_QWORD *)&a2[4][4 * v17];
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v14 + 8 * v17) + 8LL))(*(_QWORD *)(*v14 + 8 * v17));
  }
  return (unsigned int)v6;
}
