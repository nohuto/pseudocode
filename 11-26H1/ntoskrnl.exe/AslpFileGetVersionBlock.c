/*
 * XREFs of AslpFileGetVersionBlock
 * Callers:
 *     AslpFileGetVersionAttributes
 * Callees:
 *     _wcsicmp
 *     AslAlloc
 *     AslFileMappingEnsure
 *     AslFree
 *     AslLogCallPrintf
 *     AslpMemorySpanCheckBounds
 *     AslpMemorySpanInitViewFromFileMapping
 *     LdrResSearchResource
 *     memmove
 *     memset_0
 *     MmIsUserAddress
 *     RtlCopyFromUser
 *     RtlFileMapFree
 *     RtlFileMapMapView
 *     RtlVerifyVersionInfo
 *     VerSetConditionMask
 */

__int64 __fastcall AslpFileGetVersionBlock(_QWORD *a1, __int64 *a2, __int64 a3)
{
  _WORD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  NTSTATUS v9; // ebx
  int v10; // eax
  NTSTATUS v11; // eax
  ULONGLONG v12; // rax
  ULONGLONG v13; // rax
  __int64 v14; // rax
  int v15; // eax
  const wchar_t *v16; // rax
  const char *v17; // r9
  __int64 v18; // r8
  __int64 v19; // rcx
  SIZE_T v20; // r11
  PVOID v21; // rbx
  ULONG_PTR v22; // rcx
  __int64 v23; // r11
  PVOID *ResourceBuffer; // [rsp+20h] [rbp-208h]
  PVOID *ResourceBuffera; // [rsp+20h] [rbp-208h]
  PVOID Address; // [rsp+48h] [rbp-1E0h] BYREF
  _WORD *v28; // [rsp+50h] [rbp-1D8h]
  unsigned __int128 v29; // [rsp+58h] [rbp-1D0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-1C0h] BYREF
  unsigned __int64 ResourcePath[3]; // [rsp+78h] [rbp-1B0h] BYREF
  __int128 v32; // [rsp+90h] [rbp-198h] BYREF
  PVOID DllHandle[2]; // [rsp+A0h] [rbp-188h]
  __int128 v34; // [rsp+B0h] [rbp-178h]
  __int64 v35; // [rsp+C0h] [rbp-168h]
  _OSVERSIONINFOEXW VersionInfo; // [rsp+D0h] [rbp-158h] BYREF
  ULONG_PTR Size; // [rsp+248h] [rbp+20h] BYREF

  Address = 0LL;
  v6 = 0LL;
  v28 = 0LL;
  Size = 0LL;
  v32 = 0LL;
  *(_OWORD *)DllHandle = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v7 = *(_QWORD *)(a3 + 72);
  if ( !v7 )
  {
    v10 = AslFileMappingEnsure(a3);
    v9 = v10;
    if ( v10 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1642LL,
        (__int64)"AslFileMappingEnsure failed [%x]",
        v10);
      goto LABEL_51;
    }
    if ( *(_DWORD *)(a3 + 64) != 6 )
    {
      v9 = STATUS_RESOURCE_DATA_NOT_FOUND;
      goto LABEL_51;
    }
    ResourcePath[0] = 16LL;
    ResourcePath[1] = 1LL;
    ResourcePath[2] = 0LL;
    AslpMemorySpanInitViewFromFileMapping(&v29, a3);
    v11 = LdrResSearchResource(
            *(PVOID *)(a3 + 32),
            ResourcePath,
            3u,
            *(_BYTE *)(a3 + 59) == 0 ? 0x200 : 0,
            &Address,
            &Size,
            0LL,
            0LL);
    v9 = v11;
    if ( v11 < 0 )
    {
      if ( (unsigned int)(v11 + 1073741687) <= 2 )
      {
        goto LABEL_51;
      }
      if ( v11 != STATUS_INVALID_IMAGE_FORMAT || *(_BYTE *)(a3 + 59) || *(_DWORD *)(a3 + 84) )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetVersionBlock",
          1766LL,
          (__int64)"LdrResFindResource failed %ls [%x]",
          *(const wchar_t **)a3,
          v11);
        goto LABEL_51;
      }
      memset_0(&VersionInfo, 0, sizeof(VersionInfo));
      VersionInfo.dwOSVersionInfoSize = 284;
      VersionInfo.dwMajorVersion = 6;
      VersionInfo.dwMinorVersion = 2;
      v12 = VerSetConditionMask(0LL, 2u, 3u);
      v13 = VerSetConditionMask(v12, 1u, 3u);
      if ( RtlVerifyVersionInfo(&VersionInfo, 3u, v13) < 0 )
      {
LABEL_15:
        v9 = STATUS_RESOURCE_DATA_NOT_FOUND;
        goto LABEL_51;
      }
      v14 = *(_QWORD *)(a3 + 8);
      LOBYTE(v35) = 0;
      *(_QWORD *)&v32 = v14;
      v15 = RtlFileMapMapView((__int64)&v32, 1);
      v9 = v15;
      if ( v15 < 0 )
      {
        LODWORD(ResourceBuffer) = v15;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetVersionBlock",
          1733LL,
          (__int64)"RtlFileMapMapView failed [%x]",
          ResourceBuffer);
        goto LABEL_51;
      }
      AslLogCallPrintf(
        3LL,
        (__int64)"AslpFileGetVersionBlock",
        1742LL,
        (__int64)"Re-mapped file as image to get version block: %ls",
        *(const wchar_t **)a3);
      v9 = LdrResSearchResource(DllHandle[1], ResourcePath, 3u, 0, &Address, &Size, 0LL, 0LL);
      v16 = L"Found";
      if ( v9 < 0 )
      {
        v16 = L"Did not find";
      }
      AslLogCallPrintf(
        2LL,
        (__int64)"AslpFileGetVersionBlock",
        1755LL,
        (__int64)"%ls version block after re-mapping as image [%x]",
        v16,
        v9);
      if ( v9 < 0 )
      {
        LODWORD(ResourceBuffera) = v9;
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGetVersionBlock",
          1758LL,
          (__int64)"LdrResFindResource failed [%x]",
          ResourceBuffera);
        goto LABEL_51;
      }
      v29 = __PAIR128__(v34, (unsigned __int64)DllHandle[1]);
    }
    if ( !Address )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1773LL,
        (__int64)"LdrResFindResource returned null version block with status: [%x]",
        v9);
      goto LABEL_15;
    }
    if ( Size < 0x26 )
    {
      v17 = "Version block is too small to be valid";
      v18 = 1780LL;
      goto LABEL_49;
    }
    if ( Size > 0x8000 )
    {
      v17 = "Version block is too large to be valid";
      v18 = 1790LL;
      goto LABEL_49;
    }
    *(_QWORD *)&v30 = Address;
    *((_QWORD *)&v30 + 1) = Size;
    if ( !AslpMemorySpanCheckBounds((unsigned __int64 *)&v30, (unsigned __int64 *)&v29) )
    {
      v9 = STATUS_RESOURCE_DATA_NOT_FOUND;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGetVersionBlock",
        1801LL,
        (__int64)"Version block has bad size (falls outside file)");
      goto LABEL_51;
    }
    v6 = AslAlloc(v19, v20);
    v28 = v6;
    if ( !v6 )
    {
      v9 = STATUS_NO_MEMORY;
      AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", 1813LL, (__int64)"Out of memory");
      goto LABEL_51;
    }
    v21 = Address;
    if ( MmIsUserAddress(Address) )
    {
      RtlCopyFromUser(v6, v21, Size);
    }
    else
    {
      memmove(v6, v21, Size);
    }
    if ( Size < 0x5C || wcsicmp((const wchar_t *)Address + 3, L"VS_VERSION_INFO") )
    {
      v17 = "Version block invalid";
      v18 = 1836LL;
    }
    else
    {
      v22 = (unsigned __int16)*v6;
      if ( (unsigned __int16)v22 < 0x5Cu )
      {
        v17 = "Version block invalid (too small to contain data)";
        v18 = 1849LL;
        goto LABEL_49;
      }
      if ( Size < v22 )
      {
        AslLogCallPrintf(
          3LL,
          (__int64)"AslpFileGetVersionBlock",
          1858LL,
          (__int64)"LdrResSearchResource returned a VersionBlockSize smaller than reflected in the actual block data.");
        *v6 = Size;
        LOWORD(v22) = Size;
      }
      *(_QWORD *)&v29 = v6;
      *((_QWORD *)&v29 + 1) = (unsigned __int16)v22;
      *(_QWORD *)&v30 = v6 + 20;
      *((_QWORD *)&v30 + 1) = 52LL;
      if ( AslpMemorySpanCheckBounds((unsigned __int64 *)&v30, (unsigned __int64 *)&v29) )
      {
        *a2 = v23;
LABEL_45:
        *(_QWORD *)(a3 + 72) = v6;
        v6 = 0LL;
        v28 = 0LL;
        v8 = (__int64)a1;
        *a1 = *(_QWORD *)(a3 + 72);
        v9 = 0;
        goto LABEL_51;
      }
      *a2 = 0LL;
      if ( !v6[1] )
      {
        goto LABEL_45;
      }
      v17 = "Version block invalid (fixed info falls outside root)";
      v18 = 1882LL;
    }
LABEL_49:
    v9 = STATUS_INTERNAL_ERROR;
    AslLogCallPrintf(1LL, (__int64)"AslpFileGetVersionBlock", v18, (__int64)v17);
    goto LABEL_51;
  }
  v8 = 0LL;
  if ( *(_WORD *)(v7 + 2) >= 0x34u )
  {
    v8 = v7 + 40;
  }
  *a2 = v8;
  *a1 = *(_QWORD *)(a3 + 72);
  v9 = 0;
LABEL_51:
  if ( v6 )
  {
    AslFree(v8, v6);
  }
  RtlFileMapFree((__int64)&v32);
  return (unsigned int)v9;
}
