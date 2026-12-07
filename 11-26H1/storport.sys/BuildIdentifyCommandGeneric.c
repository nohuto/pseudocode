/*
 * XREFs of BuildIdentifyCommandGeneric
 * Callers:
 *     NvmeControllerGetIoCommandSetIdentify
 *     NvmeControllerIdentifyUUIDList
 *     NvmeGetActiveNameSpaceIdList
 *     NvmeGetNamespaceDescriptorListIdentify
 *     NvmeGetNamespaceIoCommandSetIdentify
 *     NvmeQueryProtocolInfoIdentifyData
 * Callees:
 *     NvmeControllerSupportsUUIDList
 *     NvmeVersionCheck2
 */

char __fastcall BuildIdentifyCommandGeneric(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        int a5,
        char a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v10; // eax
  __int64 v11; // rcx
  int v12; // r11d
  unsigned __int8 v13; // r10
  int v14; // r11d

  *(_DWORD *)(a2 + 4) = a8;
  *(_QWORD *)(a2 + 24) = a7;
  *(_BYTE *)(a2 + 47) = a6;
  *(_BYTE *)a2 = 6;
  *(_BYTE *)(a2 + 40) = a3;
  *(_DWORD *)(a2 + 42) = 0;
  LOBYTE(v10) = NvmeControllerSupportsUUIDList(a1);
  if ( (_BYTE)v10 )
  {
    v13 = a9;
    LOBYTE(v10) = a9 - 1;
    if ( (unsigned int)(a9 - 1) <= 0x7E )
    {
      if ( !v12
        || (v14 = v12 - 1) == 0
        || (unsigned int)(v14 - 4) <= 1 && (LOBYTE(v10) = NvmeVersionCheck2(v11, 2u, 0), (_BYTE)v10) )
      {
        v10 = *(_DWORD *)(a2 + 56);
        *(_DWORD *)(a2 + 56) = v10 ^ ((unsigned __int8)v10 ^ v13) & 0x7F;
      }
    }
  }
  return v10;
}
