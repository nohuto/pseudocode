/*
 * XREFs of ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BE254
 * Callers:
 *     ?OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z @ 0x1800BD2AC (-OnEvent@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEBU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180070324 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800BE5E8 (-resize@-$vector@_NV-$allocator@_N@std@@@std@@QEAAX_K_N@Z.c)
 *     ??A?$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@@std@@QEAAAEAUCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@AEBU_GUID@@@Z @ 0x1800BE738 (--A-$map@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1800BF138 (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall Microsoft::Windows::Performance::CEventSourceHandler::OnEvent<Performance::DelayLoad::CFakeSRWLock>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _BYTE *a5,
        __int64 a6)
{
  unsigned __int16 v9; // ax
  __int64 result; // rax
  char *v11; // r11
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 *v14; // rdi
  unsigned int *v15; // rdx
  unsigned int v16; // r8d
  unsigned int v17; // r10d
  unsigned int v18; // edx
  unsigned int *v19; // rcx
  unsigned int v20; // r9d
  unsigned int v21; // r14d
  unsigned __int64 *v22; // rdi
  unsigned __int64 v23; // r8
  _OWORD *v24; // rax
  int v25; // r8d
  int v26; // r10d
  unsigned int v27; // r14d
  bool v28; // r15
  __int64 v29; // rcx
  _OWORD *v30; // rax
  _DWORD *v31; // r11
  _DWORD *v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r14
  unsigned __int64 v35; // r8
  _DWORD *v36; // r10
  __int64 v37; // rcx
  __int64 v38; // r8
  __int128 v39; // [rsp+30h] [rbp-38h] BYREF
  __int128 v40; // [rsp+40h] [rbp-28h] BYREF

  *a5 = 0;
  if ( *(_WORD *)(a2 + 40) != 0xFFFE
    || *(_WORD *)(a2 + 46) != 0xFFFE
    || *(_BYTE *)(a2 + 45) != 0xFE
    || *(_BYTE *)(a2 + 42) != 1
    || a4 < 8
    || *(_BYTE *)(a3 + 3) != 91 )
  {
    return 1LL;
  }
  v9 = *(_WORD *)(a3 + 4);
  if ( !v9 || *(_WORD *)(a3 + 6) >= v9 )
    return 2147942413LL;
  if ( *(_BYTE *)(a3 + 1) != 1 || *(_BYTE *)a3 != 1 )
    return 1LL;
  v11 = (char *)(a2 + 24);
  v12 = (__int64 *)*a1;
  v13 = *(__int64 **)(*a1 + 8);
  v14 = v12;
LABEL_19:
  while ( !*((_BYTE *)v13 + 25) )
  {
    v15 = (unsigned int *)(v13 + 4);
    v16 = 0;
    while ( 1 )
    {
      v17 = *(unsigned int *)((char *)v15 + v11 - (char *)(v13 + 4));
      if ( *v15 < v17 )
        break;
      if ( *v15 <= v17 )
      {
        ++v16;
        ++v15;
        if ( v16 < 4 )
          continue;
      }
      v14 = v13;
      v13 = (__int64 *)*v13;
      goto LABEL_19;
    }
    v13 = (__int64 *)v13[2];
  }
  if ( v14 != v12 )
  {
    v18 = 0;
    v19 = (unsigned int *)v11;
    while ( 1 )
    {
      v20 = *(unsigned int *)((char *)v19 + (char *)(v14 + 4) - v11);
      if ( *v19 < v20 )
        break;
      if ( *v19 <= v20 )
      {
        ++v18;
        ++v19;
        if ( v18 < 4 )
          continue;
      }
      goto LABEL_27;
    }
  }
  v14 = v12;
LABEL_27:
  if ( v14 == v12 )
  {
    try
    {
      v22 = (unsigned __int64 *)std::map<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>>::operator[](
                                  a1,
                                  v11);
      std::vector<bool>::resize(v22, *(unsigned __int16 *)(a3 + 4));
      v22[6] = 65280LL;
      v21 = 65280 * *(unsigned __int16 *)(a3 + 4);
      v22[4] = (unsigned __int64)operator new[](v21);
      *((_DWORD *)v22 + 10) = v21;
      *((_DWORD *)v22 + 11) = 0;
    }
    catch ( std::bad_alloc )
    {
      return 2147942414LL;
    }
    catch ( std::length_error )
    {
      return 2147942413LL;
    }
  }
  else
  {
    v22 = (unsigned __int64 *)(v14 + 6);
  }
  if ( *(unsigned __int16 *)(a3 + 4) != v22[3] )
    return 2147942413LL;
  v23 = *(unsigned __int16 *)(a3 + 6);
  if ( v22[3] < v23 )
    return 2147942413LL;
  v39 = *v22;
  v24 = std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v39, &v40, v23);
  if ( ((1 << *((_QWORD *)v24 + 1)) & **(_DWORD **)v24) != 0 )
    return 2147942413LL;
  v27 = a4 - 8;
  v28 = v25 == v26 - 1;
  if ( v27 > *((_DWORD *)v22 + 12) || v25 != v26 - 1 && v27 != *((_DWORD *)v22 + 12) )
    return 2147942413LL;
  v29 = (unsigned int)(*((_DWORD *)v22 + 12) * v25);
  if ( *((_DWORD *)v22 + 10) < (unsigned int)v29 + v27 )
    return 2147942413LL;
  memcpy_0((void *)(v22[4] + v29), (const void *)(a3 + 8), v27);
  if ( v28 )
    *((_DWORD *)v22 + 13) = v27;
  v39 = *v22;
  v30 = std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(
          &v39,
          &v40,
          *(unsigned __int16 *)(a3 + 6));
  **(_DWORD **)v30 |= 1 << *((_QWORD *)v30 + 1);
  v31 = (_DWORD *)*v22;
  v32 = (_DWORD *)*v22;
  v33 = 0LL;
  v34 = v22[3];
  if ( v34 )
  {
    if ( v34 >= 0 )
      v32 = &v31[(unsigned __int64)v34 >> 5];
    else
      v32 = (_DWORD *)((char *)v32 - 4LL - 4 * ((unsigned __int64)(-1 - v34) >> 5));
    v33 = v22[3] & 0x1F;
  }
  v39 = *v22;
  v35 = 0LL;
  v36 = v31;
  while ( (v36 != v32 || v35 != v33) && ((1 << v35) & *v36) != 0 )
  {
    if ( v35 >= 0x1F )
    {
      v35 = 0LL;
      ++v36;
    }
    else
    {
      ++v35;
    }
  }
  v37 = 0LL;
  if ( v34 )
  {
    if ( v34 >= 0 )
      v31 += (unsigned __int64)v34 >> 5;
    else
      v31 = (_DWORD *)((char *)v31 - 4LL - 4 * ((unsigned __int64)(-1 - v34) >> 5));
    v37 = v34 & 0x1F;
  }
  if ( v36 == v31 && v35 == v37 )
  {
    v38 = (unsigned int)(*((_DWORD *)v22 + 13) + *((_DWORD *)v22 + 12) * (v34 - 1));
    *((_DWORD *)v22 + 11) = v38;
    result = Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
               v37,
               v22[4],
               v38,
               a6,
               -2LL);
    if ( (int)result < 0 )
      return result;
    *a5 = 1;
  }
  return 0LL;
}
