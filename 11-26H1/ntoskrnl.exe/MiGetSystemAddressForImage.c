/*
 * XREFs of MiGetSystemAddressForImage
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiBytesToMapSystemImage
 *     MiCaptureImageOptionalHeader
 *     MiGetBaseLoaderPortion
 *     MiGetPteAddress
 *     MiImageSuitableForSystem
 *     MiMapImageInSystemSpace
 *     MiModeCopyExceptionFilterEx
 *     MiReleasePrivilegedPtes
 *     MiRelocateImage
 *     MiRemoveFromSystemSpace
 *     MiReservePrivilegedPtes
 *     MiReturnSystemImageAddress
 *     MiSectionControlArea
 *     MiSelectSystemImageAddress
 *     RtlImageNtHeader
 */

struct _LIST_ENTRY *__fastcall MiGetSystemAddressForImage(__int64 a1, int a2)
{
  char v2; // r15
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  struct _LIST_ENTRY *v7; // rdi
  int v8; // r8d
  __int64 BaseLoaderPortion; // rax
  int v10; // r14d
  __int64 v11; // rax
  _DWORD *v13; // rdi
  PIMAGE_NT_HEADERS v14; // rax
  int v15; // r13d
  __int64 v16; // r8
  unsigned __int64 v17; // rax
  __int64 PteAddress; // r14
  int v19; // [rsp+30h] [rbp-138h] BYREF
  int v20; // [rsp+34h] [rbp-134h]
  int v21; // [rsp+38h] [rbp-130h]
  int v22; // [rsp+40h] [rbp-128h]
  unsigned __int64 v23; // [rsp+48h] [rbp-120h]
  PVOID BaseOfImage[2]; // [rsp+50h] [rbp-118h] BYREF
  __int64 v25[26]; // [rsp+60h] [rbp-108h] BYREF

  v2 = a2;
  v21 = a2;
  v19 = 0;
  memset_0(v25, 0, 0xC8uLL);
  *(_OWORD *)BaseOfImage = 0LL;
  v4 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
  v23 = v4;
  v5 = MiBytesToMapSystemImage((unsigned int)(*(_DWORD *)(*(_QWORD *)v4 + 8LL) << 12));
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = v5 >> 12;
  v22 = v5 >> 12;
  v7 = (struct _LIST_ENTRY *)MiImageSuitableForSystem(v4, &v19, 0LL);
  if ( v7 )
  {
    BaseLoaderPortion = MiGetBaseLoaderPortion(a1);
    v10 = v8 + 1;
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 4) != 0 )
    {
      ++v8;
    }
  }
  else
  {
    v10 = 1;
  }
  if ( !v7 || v8 == v10 || (v2 & 2) != 0 )
  {
    if ( !v19 )
    {
      if ( (int)MiMapImageInSystemSpace(v4, v10, (__int64)BaseOfImage) < 0 )
      {
        return 0LL;
      }
      v13 = BaseOfImage[0];
      v20 = 0;
      v14 = RtlImageNtHeader(BaseOfImage[0]);
      v20 = v13[15];
      v15 = v20;
      MiCaptureImageOptionalHeader((__int64)v25, (__int64)v14);
      MiRemoveFromSystemSpace((ULONG_PTR)v13);
      if ( (int)MiRelocateImage(*(__int64 ***)v4, v25, v15, v10, -1LL, v10) < 0 )
      {
        return 0LL;
      }
      MiImageSuitableForSystem(v4, &v19, v16);
      if ( !v19 && (*(_DWORD *)(v4 + 56) & 0x30000000) == 0 )
      {
        return 0LL;
      }
    }
    v17 = MiSelectSystemImageAddress(v6);
    v7 = (struct _LIST_ENTRY *)v17;
    if ( !v17 )
    {
      return 0LL;
    }
    PteAddress = MiGetPteAddress(v17);
    if ( (int)MiReservePrivilegedPtes(v4, PteAddress, v6, v2 & 0x20) >= 0 )
    {
      if ( (unsigned int)MiAddPrivateFixupEntryForSystemImage(v4, v7) )
      {
        return v7;
      }
      MiReleasePrivilegedPtes(PteAddress, (unsigned int)v6);
    }
    MiReturnSystemImageAddress((unsigned __int64)v7, (unsigned int)((_DWORD)v6 << 12));
    return 0LL;
  }
  v11 = MiGetPteAddress((unsigned __int64)v7);
  if ( (int)MiReservePrivilegedPtes(v4, v11, v6, v2 & 0x20) < 0 )
  {
    return 0LL;
  }
  return v7;
}
