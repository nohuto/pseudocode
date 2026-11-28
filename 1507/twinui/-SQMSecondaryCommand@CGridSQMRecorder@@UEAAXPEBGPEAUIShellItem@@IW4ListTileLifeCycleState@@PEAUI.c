/*
 * XREFs of ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z @ 0x180112960 (-SetValue@CGridSQMRecorder@@UEAAXW4GRID_SQM_PARAMETER@@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z @ 0x18057BCC4 (-VerifyAppsFolderItem@@YAJPEAUIShellItem2@@@Z.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 *     ?_SQMPinToStartCommand@CGridSQMRecorder@@AEAAXW4ListTileLifeCycleState@@KPEAUITileViewSink@@@Z @ 0x1805855E0 (-_SQMPinToStartCommand@CGridSQMRecorder@@AEAAXW4ListTileLifeCycleState@@KPEAUITileViewSink@@@Z.c)
 *     ?GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z @ 0x180585830 (-GetTileVerb@TileVerbs@@YAJPEBGPEAUTileVerb@1@@Z.c)
 */

void __fastcall CGridSQMRecorder::SQMSecondaryCommand(
        CGridSQMRecorder *a1,
        const unsigned __int16 *a2,
        int (__fastcall ***a3)(_QWORD, GUID *, _FILETIME *),
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        const WCHAR *a7)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  int TileType; // r13d
  int SqmableIdentifiersForApp; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v20; // rcx
  struct TileVerbs::TileVerb *v21; // r8
  int v22; // esi
  int v23; // ebx
  int v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r8d
  int v30; // r9d
  int v31; // eax
  int v32; // eax
  __int64 v33; // [rsp+20h] [rbp-D1h]
  __int64 v34; // [rsp+20h] [rbp-D1h]
  LPWSTR pszPath; // [rsp+30h] [rbp-C1h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-B9h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v38; // [rsp+48h] [rbp-A9h]
  unsigned int v39; // [rsp+50h] [rbp-A1h]
  LPCWCH lpString1; // [rsp+58h] [rbp-99h]
  unsigned __int16 v41[14]; // [rsp+60h] [rbp-91h] BYREF
  int v42; // [rsp+7Ch] [rbp-75h]
  _DWORD v43[4]; // [rsp+80h] [rbp-71h] BYREF
  _DWORD v44[8]; // [rsp+90h] [rbp-61h] BYREF
  char v45[16]; // [rsp+B0h] [rbp-41h] BYREF
  char v46[16]; // [rsp+C0h] [rbp-31h] BYREF
  int v47; // [rsp+D0h] [rbp-21h]
  int v48; // [rsp+D4h] [rbp-1Dh]
  int v49; // [rsp+D8h] [rbp-19h]

  v7 = a6;
  LODWORD(v8) = 0;
  TileType = -1;
  v39 = a4;
  v38 = a6;
  lpString1 = a7;
  pv = 0LL;
  pszPath = 0LL;
  if ( !a2 )
    goto LABEL_13;
  CoTaskMemFree(0LL);
  CoTaskMemFree(pv);
  SqmableIdentifiersForApp = GetSqmableIdentifiersForApp(a2, &pv, &pszPath);
  if ( SqmableIdentifiersForApp < 0 )
  {
    SystemTimeAsFileTime = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
    if ( (**a3)(a3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &SystemTimeAsFileTime) >= 0
      && (int)VerifyAppsFolderItem(*(struct IShellItem2 **)&SystemTimeAsFileTime) < 0 )
    {
      CoTaskMemFree(pszPath);
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v15, v14, a2, v16, v33, (unsigned __int16 **)&pszPath) >= 0 )
      {
        PathRemoveBlanksW(pszPath);
        PathRemoveArgsW(pszPath);
        PathStripPathW(pszPath);
        CoTaskMemFree(pv);
        v19 = -1LL;
        do
          ++v19;
        while ( pszPath[v19] );
        SqmableIdentifiersForApp = _AllocStringWorker<CTCoAllocPolicy>(
                                     v18,
                                     v17,
                                     (const unsigned __int16 *)pszPath,
                                     v19,
                                     v33,
                                     (unsigned __int16 **)&pv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
    v7 = v38;
  }
  if ( SqmableIdentifiersForApp >= 0 )
  {
LABEL_13:
    if ( (*(int (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v7 + 392LL))(v38, v39, v43) >= 0 )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v8 = (SystemTimeAsFileTime.dwLowDateTime
          + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
          - ((unsigned __int64)v43[1] << 32)
          - v43[0])
         / 0x989680;
    }
    v22 = 0;
    v23 = 2;
    if ( !lpString1 || (int)TileVerbs::GetTileVerb(lpString1, v41, v21) < 0 )
      goto LABEL_26;
    v22 = v42;
    if ( *(_DWORD *)v41 == 11 )
    {
      v24 = 6;
    }
    else if ( *(_DWORD *)v41 == 13 )
    {
      v24 = 5;
    }
    else
    {
      v20 = (unsigned int)(*(_DWORD *)v41 - 14);
      if ( *(_DWORD *)v41 != 14 )
      {
        if ( *(_DWORD *)v41 == 21 )
          CGridSQMRecorder::_SQMPinToStartCommand(v20, a5, (unsigned int)v8, v38);
        goto LABEL_26;
      }
      v24 = 4;
    }
    CGridSQMRecorder::SetValue(a1, 2, v24);
LABEL_26:
    if ( a3 )
      TileType = CGridSQMRecorder::_GetTileType(v20, a3);
    if ( !a2 )
    {
      CoTaskMemFree(pv);
      _AllocStringWorker<CTCoAllocPolicy>(
        v26,
        v25,
        (const unsigned __int16 *)&pszStr1,
        0LL,
        v33,
        (unsigned __int16 **)&pv);
      CoTaskMemFree(pszPath);
      _AllocStringWorker<CTCoAllocPolicy>(
        v28,
        v27,
        (const unsigned __int16 *)&pszStr1,
        0LL,
        v34,
        (unsigned __int16 **)&pszPath);
    }
    memset_0(v44, 0, 0x50uLL);
    v44[2] = v22;
    v44[0] = 16;
    v44[4] = 16;
    v44[6] = TileType;
    v44[1] = 1;
    v44[5] = 1;
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v45, (const unsigned __int16 *)pszPath);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v46, (const unsigned __int16 *)pv);
    v31 = *((_DWORD *)a1 + 148) - v29;
    if ( v31 )
    {
      v32 = v31 - v29;
      if ( v32 )
      {
        if ( v32 != v29 )
          v23 = -1;
      }
      else
      {
        v23 = v29;
      }
    }
    else
    {
      v23 = 0;
    }
    v47 = v30;
    v48 = v29;
    v49 = v23;
    WinSqmAddToStreamEx(0LL, 8439LL, 5LL, v44, 0);
  }
  CoTaskMemFree(pszPath);
  CoTaskMemFree(pv);
}
