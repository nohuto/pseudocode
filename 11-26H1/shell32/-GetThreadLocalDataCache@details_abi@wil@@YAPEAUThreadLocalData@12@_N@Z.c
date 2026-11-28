/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18004CD30
 * Callers:
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x18004CB48 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x180087870 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x1801187BC (-TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z.c)
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180172910 (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18001B708 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18004CE90 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 */

// Hidden C++ exception states: #wind=1
struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  char v1; // bp
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rsi
  DWORD CurrentThreadId; // ebx
  __int64 v6; // rdi
  __int64 i; // rax
  char *v8; // rcx
  _QWORD *v10; // rdx
  char *v11; // rax
  signed __int64 v12; // r8
  signed __int64 v13; // rax
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v1 = (char)this;
  v2 = wil::details_abi::g_pProcessLocalData;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
  {
    v14 = 0LL;
    if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                *(_QWORD *)wil::details_abi::g_pProcessLocalData,
                &v14) >= 0
      && !*(_QWORD *)(v2 + 8) )
    {
      *(_QWORD *)(v2 + 8) = v14;
    }
  }
  v3 = *(_QWORD *)(v2 + 8);
  v4 = v3 + 32;
  if ( !v3 )
    v4 = 0LL;
  if ( !v4 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = v4 + 8 * (CurrentThreadId % 0xAuLL);
  for ( i = *(_QWORD *)(v6 + 8); i; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
    {
      v8 = (char *)(i + 16);
      if ( i == -16 )
        return (struct wil::details_abi::ThreadLocalData *)v8;
      v10 = (_QWORD *)(i + 24);
LABEL_13:
      if ( !*v10 )
        *v10 = v4 + 4;
      return (struct wil::details_abi::ThreadLocalData *)v8;
    }
  }
  if ( v1 )
  {
    v11 = (char *)wil::details::ProcessHeapAlloc(0, 0x38uLL);
    v12 = (signed __int64)v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = CurrentThreadId;
      *((_DWORD *)v11 + 1) = 0;
      *((_QWORD *)v11 + 1) = 0LL;
      v8 = v11 + 16;
      *((_WORD *)v11 + 8) = 40;
      *((_WORD *)v11 + 9) = 0;
      *((_DWORD *)v11 + 5) = 0;
      v10 = v11 + 24;
      *((_QWORD *)v11 + 3) = 0LL;
      *((_QWORD *)v11 + 4) = 0LL;
      *((_QWORD *)v11 + 5) = 0LL;
      *((_QWORD *)v11 + 6) = 0LL;
      do
      {
        v13 = *(_QWORD *)(v6 + 8);
        *(_QWORD *)(v12 + 8) = v13;
      }
      while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 8), v12, v13) );
      goto LABEL_13;
    }
  }
  return 0LL;
}
