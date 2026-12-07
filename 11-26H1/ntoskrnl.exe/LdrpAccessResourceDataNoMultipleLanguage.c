/*
 * XREFs of LdrpAccessResourceDataNoMultipleLanguage
 * Callers:
 *     LdrpAccessResourceData
 *     LdrpFindMessageInAlternateModule
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 * Callees:
 *     LdrpGetImageSize
 *     RtlAddressInSectionTable
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 *     RtlSectionTableFromVirtualAddress
 */

__int64 __fastcall LdrpAccessResourceDataNoMultipleLanguage(
        PVOID BaseOfImage,
        ULONG *a2,
        unsigned __int64 *a3,
        _DWORD *a4)
{
  _DWORD *v4; // rbx
  unsigned __int64 v6; // rdi
  _BYTE *v7; // r13
  __int64 result; // rax
  unsigned __int64 v9; // r14
  __int64 v10; // r12
  BOOL v11; // eax
  PIMAGE_NT_HEADERS v12; // rax
  _IMAGE_NT_HEADERS64 *v13; // r15
  unsigned __int16 Magic; // ax
  ULONG VirtualAddress; // ebx
  PIMAGE_SECTION_HEADER v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r13
  ULONG v19; // r8d
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  PIMAGE_SECTION_HEADER v23; // rax
  ULONG v24; // ebx
  _BYTE *v25; // rax
  __int64 v26; // [rsp+28h] [rbp-40h] BYREF
  _BYTE *v27; // [rsp+30h] [rbp-38h]

  v4 = a4;
  v6 = (unsigned __int64)BaseOfImage;
  v7 = RtlImageDirectoryEntryToData(BaseOfImage, 1u, 2u, (PULONG)&v26);
  v27 = v7;
  if ( !v7 )
  {
    return 3221225609LL;
  }
  v26 = 0LL;
  result = LdrpGetImageSize(v6, &v26);
  if ( (int)result >= 0 )
  {
    v9 = v6 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (unsigned __int64)a2 < (v6 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      return 3221225595LL;
    }
    if ( a2 + 4 < a2 )
    {
      return 3221225595LL;
    }
    v10 = v26;
    if ( v26 && (unsigned __int64)(a2 + 4) > v9 + v26 )
    {
      return 3221225595LL;
    }
    else
    {
      v11 = 0;
      if ( (v6 & 3) != 0 )
      {
        v11 = (v6 & 1) != 0;
        v6 &= 0xFFFFFFFFFFFFFFFCuLL;
      }
      if ( v11 )
      {
        v12 = RtlImageNtHeader((PVOID)v6);
        v13 = v12;
        if ( !v12 )
        {
          return 3221225609LL;
        }
        Magic = v12->OptionalHeader.Magic;
        if ( Magic == 267 )
        {
          VirtualAddress = v13->OptionalHeader.DataDirectory[0].VirtualAddress;
        }
        else if ( Magic == 523 )
        {
          VirtualAddress = v13->OptionalHeader.DataDirectory[2].VirtualAddress;
        }
        else
        {
          VirtualAddress = 0;
        }
        if ( !VirtualAddress )
        {
          return 3221225609LL;
        }
        v16 = RtlSectionTableFromVirtualAddress(v13, (PVOID)v6, VirtualAddress);
        if ( !v16 )
        {
          return 3221225609LL;
        }
        v17 = VirtualAddress - (_QWORD)v7;
        v18 = v17 + v6;
        _mm_lfence();
        v19 = *a2;
        if ( *a2 > v16->Misc.PhysicalAddress )
        {
          LODWORD(v26) = v16->VirtualAddress;
          v23 = RtlSectionTableFromVirtualAddress(v13, (PVOID)v6, v19);
          if ( !v23 )
          {
            return 3221225609LL;
          }
          v24 = v23->VirtualAddress;
          v25 = RtlAddressInSectionTable(v13, (PVOID)v6, v24);
          v20 = &v27[v18 + v24 - (unsigned __int64)(unsigned int)v26] - v25;
        }
        else
        {
          v20 = v17 + v6;
        }
        v4 = a4;
      }
      else
      {
        v20 = 0LL;
      }
      if ( a3 )
      {
        v21 = v6 + *a2 - v20;
        if ( v21 < v9 )
        {
          return 3221225595LL;
        }
        v22 = v21 + a2[1];
        if ( v22 < v21 || v10 && v22 > v9 + v10 )
        {
          return 3221225595LL;
        }
        *a3 = v21;
      }
      if ( v4 )
      {
        *v4 = a2[1];
      }
      return 0LL;
    }
  }
  return result;
}
