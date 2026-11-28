/*
 * XREFs of ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x18005A108
 * Callers:
 *     ?Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x1801670C8 (-Load@CRecoveryTable@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_SetItem @ 0x180034C44 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load(HDSA *a1, IStream *a2, __int64 a3)
{
  HRESULT Pidl; // ebx
  __int64 v7; // r8
  int i; // r15d
  _WORD *ItemPtr; // rdi
  const WCHAR *FileNameW; // rax
  __int64 v12; // r9
  WCHAR *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  int pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[16]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-B8h]
  int v19; // [rsp+50h] [rbp-B0h]
  int v20; // [rsp+54h] [rbp-ACh]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v22[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR DestStr[264]; // [rsp+480h] [rbp+380h] BYREF

  pv = 0;
  Pidl = IStream_Read(a2, &pv, 4u);
  if ( Pidl >= 0 )
  {
    StringCchPrintfW(v22, 0x104uLL, L"%d", (unsigned int)pv);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000) != 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v22[v15] );
      v20 = 0;
      v19 = 2 * v15 + 2;
      v18 = v22;
      McGenEventWrite_EtwEventWriteTransfer(
        (__int64)v22,
        &ShellTraceId_Explorer_IconCache_TableSize_Info,
        v7,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    }
    Pidl = -2147024882;
    if ( DSA_SetItem(*a1, pv - 1, &`CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Load'::`5'::e) )
    {
      Pidl = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= pv )
          return (unsigned int)Pidl;
        ItemPtr = DSA_GetItemPtr(*a1, i);
        Pidl = IStream_Read(a2, ItemPtr, 2u);
        if ( Pidl >= 0 && (*ItemPtr & 3) != 0 )
        {
          if ( (*ItemPtr & 3) != 1 )
          {
            if ( (*ItemPtr & 3) == 2 )
            {
              Pidl = IStream_ReadPidl(a2, (LPITEMIDLIST *)ItemPtr + 1);
              if ( Pidl >= 0 )
              {
                Pidl = IStream_Read(a2, ItemPtr + 9, 2u);
                if ( Pidl >= 0 )
                {
                  ItemPtr[8] = ILGetSize(*((LPCITEMIDLIST *)ItemPtr + 1));
                  Pidl = 0;
                }
              }
            }
            else if ( (*ItemPtr & 3) != 3 )
            {
              Pidl = -2147024883;
            }
            goto LABEL_17;
          }
          *((_QWORD *)ItemPtr + 1) = 0LL;
          Pidl = Stream_ReadStringW(a2, pszPath, 260LL);
          if ( Pidl >= 0 )
            break;
        }
LABEL_17:
        if ( Pidl < 0 )
          return (unsigned int)Pidl;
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
          *((_QWORD *)ItemPtr + 1) = 0LL;
LABEL_16:
          Pidl = -2147024882;
          goto LABEL_17;
        }
        v13 = DestStr;
      }
      else
      {
        v13 = (WCHAR *)L"shell32.dll";
      }
      v14 = ((__int64 (__fastcall *)(__int64, WCHAR *))AddHashItem)(a3, v13);
      *((_QWORD *)ItemPtr + 1) = v14;
      if ( v14 )
      {
        Pidl = Stream_ReadStringCoAllocW(a2, 260LL, ItemPtr + 12);
        if ( Pidl >= 0 )
          Pidl = IStream_Read(a2, ItemPtr + 8, 4u);
        goto LABEL_17;
      }
      goto LABEL_16;
    }
  }
  return (unsigned int)Pidl;
}
