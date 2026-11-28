/*
 * XREFs of ?_DdeCreateDataHandleFromUnicode@@YAPEAUHDDEDATA__@@PEBGPEAUHSZ__@@@Z @ 0x1804DFD98
 * Callers:
 *     ?EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z @ 0x1804DDD40 (-EnumGroups@@YAPEAUHDDEDATA__@@PEAUHSZ__@@@Z.c)
 *     ?EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z @ 0x1804DDFCC (-EnumItemsInGroup@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

HDDEDATA __fastcall _DdeCreateDataHandleFromUnicode(LPCWCH lpWideCharStr, HSZ hszItem)
{
  HDDEDATA DataHandle; // rsi
  int cbMultiByte; // edi
  CHAR *lpMultiByteStr; // rax
  BYTE *v7; // rbx

  DataHandle = 0LL;
  cbMultiByte = 2 * lstrlenW(lpWideCharStr);
  lpMultiByteStr = (CHAR *)LocalAlloc(0x40u, cbMultiByte + 2);
  v7 = (BYTE *)lpMultiByteStr;
  if ( lpMultiByteStr )
  {
    if ( WideCharToMultiByte(0, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) )
      DataHandle = DdeCreateDataHandle(g_dwDDEInst, v7, cbMultiByte | 1u, 0, hszItem, 1u, 0);
    LocalFree(v7);
  }
  return DataHandle;
}
