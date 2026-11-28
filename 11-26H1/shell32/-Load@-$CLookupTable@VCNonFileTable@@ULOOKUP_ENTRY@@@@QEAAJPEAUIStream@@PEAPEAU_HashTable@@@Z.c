/*
 * XREFs of ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005986C
 * Callers:
 *     ?ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180167068 (-ReadLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_SetItem @ 0x180034C44 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall __noreturn CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load(HDSA *a1, IStream *a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rax
  int i; // edi
  _QWORD *ItemPtr; // rsi
  HRESULT StringW; // ebx
  const WCHAR *FileNameW; // rax
  __int64 v12; // r9
  WCHAR *v13; // rdx
  __int64 v14; // rax
  int pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[16]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-B8h]
  int v18; // [rsp+50h] [rbp-B0h]
  int v19; // [rsp+54h] [rbp-ACh]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v21[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR DestStr[264]; // [rsp+480h] [rbp+380h] BYREF

  pv = 0;
  if ( IStream_Read(a2, &pv, 4u) >= 0 )
  {
    StringCchPrintfW(v21, 0x104uLL, L"%d", (unsigned int)pv);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000) != 0 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( v21[v7] );
      v19 = 0;
      v18 = 2 * v7 + 2;
      v17 = v21;
      McGenEventWrite_EtwEventWriteTransfer(v21, &ShellTraceId_Explorer_IconCache_TableSize_Info, v6, 2LL, v16);
    }
    if ( DSA_SetItem(*a1, pv - 1, &`CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Load'::`5'::e) )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= pv )
          return;
        ItemPtr = DSA_GetItemPtr(*a1, i);
        ItemPtr[2] = 0LL;
        StringW = Stream_ReadStringW(a2, pszPath, 260LL);
        if ( StringW >= 0 )
          break;
LABEL_17:
        if ( StringW < 0 )
          return;
      }
      FileNameW = PathFindFileNameW(pszPath);
      if ( StrCmpICW(FileNameW, L"shell32.dll") )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( pszPath[v12] );
        if ( !LCMapStringW(0x400u, 0x100u, pszPath, v12 + 1, DestStr, 260) )
        {
          ItemPtr[2] = 0LL;
LABEL_16:
          StringW = -2147024882;
          goto LABEL_17;
        }
        v13 = DestStr;
      }
      else
      {
        v13 = (WCHAR *)L"shell32.dll";
      }
      v14 = ((__int64 (__fastcall *)(__int64, WCHAR *))AddHashItem)(a3, v13);
      ItemPtr[2] = v14;
      if ( v14 )
      {
        StringW = IStream_Read(a2, ItemPtr, 0xCu);
        goto LABEL_17;
      }
      goto LABEL_16;
    }
  }
}
