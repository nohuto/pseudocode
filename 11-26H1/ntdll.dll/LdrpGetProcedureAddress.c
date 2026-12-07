/*
 * XREFs of LdrpGetProcedureAddress
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrHotPatchNotify
 *     LdrpApplyPatchImage
 *     LdrpBuildImportRedirection
 *     LdrpCorInitialize
 *     LdrpResolveProcedureAddress
 * Callees:
 *     LdrpLogInternal
 *     RtlImageNtHeaderEx
 */

__int64 __fastcall LdrpGetProcedureAddress(unsigned __int64 a1, const char *a2, int a3, char **a4)
{
  char *v8; // rbx
  bool v9; // si
  unsigned __int16 Magic; // cx
  unsigned int SizeOfHeapCommit_high; // r12d
  char *v12; // rax
  __int64 VirtualAddress; // r8
  int v14; // ecx
  char *v15; // rbx
  int v16; // edi
  int v17; // r11d
  int v18; // eax
  int v19; // eax
  int v20; // r10d
  __int64 v21; // r9
  int v22; // edx
  unsigned int v23; // edi
  char *v24; // rcx
  __int64 SizeOfHeapCommit_low; // r10
  unsigned int *v27; // r8
  unsigned int i; // edx
  __int64 v29; // r9
  unsigned int *v30; // r10
  unsigned int j; // edx
  __int64 v32; // r9
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-38h] BYREF

  OutHeaders = 0LL;
  v8 = (char *)a1;
  if ( (a1 & 3) != 0 )
  {
    v8 = (char *)(a1 & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = !(a1 & 1);
  }
  else
  {
    v9 = 1;
  }
  RtlImageNtHeaderEx(1u, v8, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    return 3221225594LL;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  SizeOfHeapCommit_high = 0;
  v12 = 0LL;
  if ( Magic == 267 )
  {
    if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
    {
      SizeOfHeapCommit_low = LODWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
      if ( (_DWORD)SizeOfHeapCommit_low )
      {
        SizeOfHeapCommit_high = HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( !v9 && (unsigned int)SizeOfHeapCommit_low >= OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v27 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
          for ( i = 0; i < OutHeaders->FileHeader.NumberOfSections; ++i )
          {
            v29 = v27[3];
            if ( (unsigned int)SizeOfHeapCommit_low >= (unsigned int)v29
              && (unsigned int)SizeOfHeapCommit_low < (unsigned int)v29 + v27[4] )
            {
              v12 = &v8[v27[5] - v29 + SizeOfHeapCommit_low];
              if ( v12 )
              {
                goto LABEL_10;
              }
              goto LABEL_37;
            }
            v27 += 10;
          }
          goto LABEL_37;
        }
        v12 = &v8[SizeOfHeapCommit_low];
        v14 = 0;
      }
      else
      {
        v14 = -1073741822;
      }
      goto LABEL_11;
    }
LABEL_37:
    v14 = -1073741811;
    goto LABEL_11;
  }
  if ( Magic != 523 || !OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    goto LABEL_37;
  }
  VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
  if ( (_DWORD)VirtualAddress )
  {
    SizeOfHeapCommit_high = OutHeaders->OptionalHeader.DataDirectory[0].Size;
    if ( !v9 && (unsigned int)VirtualAddress >= OutHeaders->OptionalHeader.SizeOfHeaders )
    {
      v30 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
      for ( j = 0; j < OutHeaders->FileHeader.NumberOfSections; ++j )
      {
        v32 = v30[3];
        if ( (unsigned int)VirtualAddress >= (unsigned int)v32
          && (unsigned int)VirtualAddress < (unsigned int)v32 + v30[4] )
        {
          v12 = &v8[v30[5] - v32 + VirtualAddress];
          if ( v12 )
          {
            goto LABEL_10;
          }
          v14 = -1073741811;
          goto LABEL_11;
        }
        v30 += 10;
      }
      goto LABEL_37;
    }
    v12 = &v8[VirtualAddress];
LABEL_10:
    v14 = 0;
  }
  else
  {
    v14 = -1073741822;
  }
LABEL_11:
  v15 = 0LL;
  if ( v14 >= 0 )
  {
    v15 = v12;
  }
  if ( !v15 )
  {
    return 3221225594LL;
  }
  if ( a2 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      838LL,
      "LdrpGetProcedureAddress",
      2,
      "Locating procedure \"%s\" by name\n",
      a2);
    v16 = 0;
    v17 = *((_DWORD *)v15 + 6) - 1;
    v18 = v17;
    while ( 1 )
    {
      v19 = v18 / 2;
      v20 = v19;
      if ( v17 < v16 )
      {
        break;
      }
      v21 = v19;
      v22 = strcmp(a2, (const char *)(a1 + *(unsigned int *)(a1 + *((unsigned int *)v15 + 8) + 4LL * v19)));
      if ( !v22 )
      {
        v23 = *(unsigned __int16 *)(a1 + *((unsigned int *)v15 + 9) + 2 * v21);
        goto LABEL_19;
      }
      if ( v22 >= 0 )
      {
        v18 = v17 + v20 + 1;
        v16 = v20 + 1;
      }
      else
      {
        v18 = v16 + v20 - 1;
        v17 = v20 - 1;
      }
    }
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      2298LL,
      "LdrpNameToOrdinal",
      1,
      "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
      a2,
      (const void *)a1);
    return 3221225594LL;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrsnap.c",
    856LL,
    "LdrpGetProcedureAddress",
    2,
    "Loading procedure 0x%lx by ordinal\n",
    a3);
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v23 = a3 - *((_DWORD *)v15 + 4);
LABEL_19:
  if ( v23 >= *((_DWORD *)v15 + 5) )
  {
    return (unsigned int)(a2 != 0LL) - 1073741512;
  }
  v24 = (char *)(a1 + *(unsigned int *)(a1 + *((unsigned int *)v15 + 7) + 4LL * (int)v23));
  *a4 = v24;
  if ( v24 >= v15 )
  {
    return v24 < &v15[SizeOfHeapCommit_high] ? 0xC000022D : 0;
  }
  else
  {
    return 0LL;
  }
}
