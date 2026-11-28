/*
 * XREFs of ?Create@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@QEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@PEBGKKIGPEAX@Z @ 0x1804A91B8
 * Callers:
 *     ?CreateControlWindow@?$CComControl@VCShellFolderViewOC@@V?$CWindowImpl@VCShellFolderViewOC@@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@3@@ATL@@@ATL@@UEAAPEAUHWND__@@PEAU3@AEAUtagRECT@@@Z @ 0x1804A9310 (-CreateControlWindow@-$CComControl@VCShellFolderViewOC@@V-$CWindowImpl@VCShellFolderViewOC@@VCWi.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     AtlThunk_AllocateData @ 0x1805280F4 (AtlThunk_AllocateData.c)
 */

HWND __fastcall ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>>::Create(
        __int64 a1,
        HWND a2,
        int *a3,
        __int64 a4,
        DWORD dwStyle,
        DWORD dwExStyle,
        __int64 a7,
        unsigned __int16 a8)
{
  unsigned __int32 v11; // edi
  AtlThunkData_t *Data; // rax

  v11 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    Data = AtlThunk_AllocateData();
    *(_QWORD *)(a1 + 40) = Data;
    if ( !Data )
    {
      SetLastError(0xEu);
      return 0LL;
    }
  }
  if ( !a8 )
    return 0LL;
  if ( a1 == -16 || !a1 )
  {
    RaiseException(0xC0000005, 1u, 0, 0LL);
    JUMPOUT(0x1804A9307LL);
  }
  *(_QWORD *)(a1 + 16) = a1;
  *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  EnterCriticalSection(&stru_1807164D0);
  *(_QWORD *)(a1 + 32) = qword_180716528;
  qword_180716528 = a1 + 16;
  LeaveCriticalSection(&stru_1807164D0);
  if ( (dwStyle & 0x40000000) != 0 )
    v11 = _InterlockedIncrement(&dword_180716560);
  return SHFusionCreateWindowEx(
           dwExStyle,
           (LPCWSTR)a8,
           0LL,
           dwStyle,
           *a3,
           a3[1],
           a3[2] - *a3,
           a3[3] - a3[1],
           a2,
           (HMENU)v11,
           hInstance,
           0LL);
}
