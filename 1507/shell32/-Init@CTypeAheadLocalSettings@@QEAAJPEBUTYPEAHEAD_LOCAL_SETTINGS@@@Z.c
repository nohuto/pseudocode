/*
 * XREFs of ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x180514660
 * Callers:
 *     ?Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804D92C0 (-Initialize@CTypeAheadLocalMetadataProvider@@UEAAJPEBGPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z @ 0x1804DA970 (-SetLocalTypeAheadSettings@CTypeAheadFramework@@UEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804DD258 (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CTSmartObj@PEAV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@@WRL@Microsoft@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x1804D932C (-Release@-$CTSmartObj@PEAV-$ComPtr@V-$CRefCountedObject@V-$CMarshalInterfaceOnce@UIUnknown@@@@@@.c)
 *     ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ @ 0x1804D9370 (-Release@-$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ.c)
 */

__int64 __fastcall CTypeAheadLocalSettings::Init(CTypeAheadLocalSettings *this, const WCHAR **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  const WCHAR *v6; // r8
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  int v9; // ebp
  unsigned __int64 v10; // rcx
  unsigned int v12; // ebx
  unsigned __int64 v13; // r9
  const WCHAR *v14; // r8
  int v15; // eax
  unsigned __int64 v16; // rcx
  _QWORD *v17; // r12
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-38h]

  CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
  CTSmartObj<Microsoft::WRL::ComPtr<CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>> *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)this + 5);
  v6 = *a2;
  v7 = 0;
  if ( *a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v6[v8] );
    v9 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v6, v8, v19, (char **)this);
  }
  else
  {
    v9 = 0;
  }
  if ( v9 < 0 )
    goto LABEL_10;
  if ( *((_DWORD *)a2 + 2) )
  {
    v10 = *((unsigned int *)a2 + 2);
    *((_QWORD *)this + 2) = 0LL;
    if ( !is_mul_ok(v10, 8uLL) )
    {
LABEL_9:
      v9 = -2147024362;
LABEL_10:
      CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(this);
      return (unsigned int)v9;
    }
    v9 = CTCoAllocPolicy::Alloc((void *)v10, 1, 8 * v10, (void **)this + 2);
    if ( v9 < 0 )
      goto LABEL_10;
    v12 = 0;
    *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
    do
    {
      if ( v12 >= *((_DWORD *)this + 2) )
        break;
      v13 = -1LL;
      v14 = *(const WCHAR **)&a2[2][4 * v12];
      do
        ++v13;
      while ( v14[v13] );
      v15 = _AllocStringWorker<CTCoAllocPolicy>(
              v12,
              *((_QWORD *)this + 2) + 8LL * v12,
              v14,
              v13,
              v19,
              (char **)(*((_QWORD *)this + 2) + 8LL * v12));
      ++v12;
      v9 = v15;
    }
    while ( v15 >= 0 );
  }
  if ( v9 < 0 )
    goto LABEL_10;
  if ( !*((_DWORD *)a2 + 6) )
    return (unsigned int)v9;
  v16 = *((unsigned int *)a2 + 6);
  v17 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  if ( !is_mul_ok(v16, 8uLL) )
    goto LABEL_9;
  v9 = CTCoAllocPolicy::Alloc((void *)v16, 1, 8 * v16, (void **)this + 4);
  if ( v9 < 0 )
    goto LABEL_10;
  v18 = *((_DWORD *)a2 + 6);
  *((_DWORD *)this + 6) = v18;
  if ( v18 )
  {
    do
    {
      *(_QWORD *)(*v17 + 8LL * v7) = *(_QWORD *)&a2[4][4 * v7];
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*v17 + 8LL * v7) + 8LL))(*(_QWORD *)(*v17 + 8LL * v7));
      ++v7;
    }
    while ( v7 < *((_DWORD *)this + 6) );
  }
  return (unsigned int)v9;
}
