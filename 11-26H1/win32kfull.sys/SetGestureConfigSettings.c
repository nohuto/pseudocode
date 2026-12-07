/*
 * XREFs of SetGestureConfigSettings
 * Callers:
 *     NtUserSetGestureConfig
 * Callees:
 *     ?_StoreGestureConfig@@YAHPEAUtagWND@@IPEAUtagGESTURECONFIG@@@Z
 *     ?FreeWindowGCList@@YAXPEAPEAUtagGESTURECONFIGLIST@@@Z
 *     ?GetGCData@@YAPEAUtagVWPLGESTUREDATA@@PEAUtagWND@@@Z
 *     ?SortGestureConfigArray@@YAHPEAUtagGESTURECONFIG@@H@Z
 *     ?VWPLAddBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@KH@Z
 *     FreeWindowGCData
 *     UserSetLastError
 */

__int64 __fastcall SetGestureConfigSettings(
        struct tagWND *a1,
        __int64 a2,
        unsigned int a3,
        struct tagGESTURECONFIG *a4)
{
  __int64 v7; // rax
  _QWORD *v8; // rsi
  _BYTE *v9; // rax
  __int64 v10; // rdx
  struct tagVWPLGESTUREDATA *GCData; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  int v15; // ecx
  DWORD dwWant; // ecx
  void *v17; // rbx

  if ( !(unsigned int)SortGestureConfigArray(a4, a3) )
  {
    goto LABEL_10;
  }
  if ( !GetGCData(a1) )
  {
    v7 = Win32AllocPoolWithQuotaZInit(24LL, 1684501333LL);
    v8 = (_QWORD *)v7;
    if ( !v7
      || (*(_QWORD *)(v7 + 8) = 0LL, v9 = (_BYTE *)Win32AllocPoolWithQuotaZInit(1LL, 1835168597LL), (*v8 = v9) == 0LL) )
    {
      v15 = 14;
LABEL_9:
      UserSetLastError(v15);
      return 0LL;
    }
    *v9 = 0;
    v8[2] = 0LL;
    VWPLAddBase((struct tagVWPL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 856LL), (__int64)v8, a1, 5u);
  }
  GCData = GetGCData(a1);
  if ( a4->dwID )
  {
    return _StoreGestureConfig(a1, a3, a4);
  }
  if ( !a4->dwWant && !a4->dwBlock )
  {
    FreeWindowGCData(a1, v10, v12, v13);
  }
  dwWant = a4->dwWant;
  if ( (dwWant | a4->dwBlock) != 1 || dwWant == a4->dwBlock )
  {
LABEL_10:
    v15 = 87;
    goto LABEL_9;
  }
  *((_DWORD *)GCData + 2) = dwWant;
  *((_DWORD *)GCData + 3) = a4->dwBlock;
  **(_BYTE **)GCData = 0;
  v17 = (void *)*((_QWORD *)GCData + 2);
  if ( v17 )
  {
    FreeWindowGCList(*((struct tagGESTURECONFIGLIST ***)GCData + 2));
    Win32FreePool(v17);
    *((_QWORD *)GCData + 2) = 0LL;
  }
  return 1LL;
}
