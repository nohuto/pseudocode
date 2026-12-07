/*
 * XREFs of LdrpTraceLoadMUIDll
 * Callers:
 *     LdrFindResource_U
 *     LdrFindResourceEx_U
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpAccessResourceData
 *     LdrpMUIEtwOutput
 *     LdrpResFileSize
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpResSearchResourceMappedFile
 *     LdrpResValidateFilePath
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     LdrResRelease
 *     LdrResSearchResource
 *     RtlpResUltimateFallbackInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 */

NTSTATUS __fastcall LdrpTraceLoadMUIDll(unsigned __int16 *a1, unsigned int a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // edi
  _OWORD Fields[3]; // [rsp+20h] [rbp-278h] BYREF
  _WORD v7[272]; // [rsp+50h] [rbp-248h] BYREF

  v2 = a2;
  memset_thunk_772440563353939046(v7, 0, 0x218uLL);
  memset(Fields, 0, sizeof(Fields));
  if ( *a1 >= 0x212u )
  {
    v4 = 265;
  }
  else
  {
    v4 = *a1 >> 1;
  }
  memmove(v7, *((const void **)a1 + 1), 2LL * v4);
  v7[v4] = 0;
  BYTE4(Fields[0]) = 0;
  LOWORD(Fields[0]) = 2 * v4 + 50;
  *(_OWORD *)((char *)&Fields[1] + 8) = LoadMUIDllGuid;
  return NtTraceEvent((HANDLE)v2, 0x100u, 0x30u, Fields);
}
