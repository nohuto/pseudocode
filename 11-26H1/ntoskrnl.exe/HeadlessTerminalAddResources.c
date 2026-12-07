/*
 * XREFs of HeadlessTerminalAddResources
 * Callers:
 *     IoReportHalResourceUsage
 * Callees:
 *     ExAllocatePool2
 *     HalTranslateBusAddress
 *     memmove
 */

__int64 __fastcall HeadlessTerminalAddResources(void *Src, size_t Size, char a3, _QWORD *a4, _DWORD *a5)
{
  __int64 v7; // rbx
  PVOID Pool2; // rax
  PHYSICAL_ADDRESS v10; // rax
  _DWORD *v11; // rcx
  __int64 result; // rax
  ULONG AddressSpace; // [rsp+30h] [rbp-38h] BYREF
  LARGE_INTEGER TranslatedAddress; // [rsp+38h] [rbp-30h] BYREF

  v7 = (unsigned int)Size;
  TranslatedAddress.QuadPart = 0LL;
  AddressSpace = 0;
  if ( !HeadlessGlobals || (HeadlessGlobals[6] & 0x1000) != 0 )
  {
    *a4 = 0LL;
    result = 0LL;
    goto LABEL_11;
  }
  *a5 = Size + 36;
  if ( (int)Size + 36 < (unsigned int)Size
    || (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(Size + 36), 'sldH'), (*a4 = Pool2) == 0LL) )
  {
    result = 3221225626LL;
LABEL_11:
    *a5 = 0;
    return result;
  }
  memmove(Pool2, Src, (unsigned int)v7);
  v10.QuadPart = HeadlessGlobals[8];
  if ( a3 )
  {
    AddressSpace = 1;
    HalTranslateBusAddress(Internal, 0, v10, &AddressSpace, &TranslatedAddress);
  }
  else
  {
    TranslatedAddress.QuadPart = HeadlessGlobals[8];
  }
  v11 = (_DWORD *)*a4;
  ++*v11;
  *(_DWORD *)((char *)v11 + v7 + 8) = 0;
  *(_QWORD *)((char *)v11 + v7) = 1LL;
  *(_DWORD *)((char *)v11 + v7 + 12) = 1;
  *(_DWORD *)((char *)v11 + v7 + 16) = 66049;
  *(LARGE_INTEGER *)((char *)v11 + v7 + 20) = TranslatedAddress;
  result = 0LL;
  *(_DWORD *)((char *)v11 + v7 + 28) = 8;
  return result;
}
