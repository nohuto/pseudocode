/*
 * XREFs of LdrpResolveForwarder
 * Callers:
 *     LdrpSnapModule
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpCheckRedirection
 *     LdrpLoadDependentModuleInternal
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     RtlAddressInSectionTable
 *     RtlCharToInteger
 *     RtlFreeHeap_0
 *     RtlImageNtHeaderEx
 *     RtlpSysVolFree
 *     RtlpxLookupFunctionTable
 *     strrchr
 */

__int64 __fastcall LdrpResolveForwarder(char *Str, __int64 *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // r12
  __int64 *v5; // r14
  __int64 v6; // rsi
  char *v9; // rax
  __int16 v10; // bx
  bool v11; // zf
  char *v12; // r15
  int appended; // edi
  unsigned __int64 v14; // r14
  bool v15; // di
  char *v16; // rbx
  unsigned __int16 Magic; // cx
  unsigned int SizeOfHeapCommit_high; // r12d
  char *v19; // rax
  __int64 VirtualAddress; // rcx
  int v21; // ecx
  char *v22; // rsi
  int v23; // ebx
  int v24; // r11d
  int v25; // eax
  int v26; // eax
  int v27; // r10d
  __int64 v28; // r9
  char *v29; // rcx
  signed __int64 v30; // r8
  int v31; // eax
  int v32; // edx
  ULONG v33; // ebx
  char *v34; // rbx
  char *Buffer; // rcx
  __int64 SizeOfHeapCommit_low; // r10
  unsigned int *v38; // rdx
  unsigned int i; // r9d
  __int64 v40; // r8
  ULONG v41; // ebx
  int *v42; // rax
  __int64 v43; // rax
  ULONG Value; // [rsp+40h] [rbp-C0h] BYREF
  int v45; // [rsp+44h] [rbp-BCh]
  __int64 *v46; // [rsp+48h] [rbp-B8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-B0h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-A8h] BYREF
  ANSI_STRING v49; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h]
  __int64 *v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  __int64 v53; // [rsp+90h] [rbp-70h]
  UNICODE_STRING v54; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v55; // [rsp+B0h] [rbp-50h] BYREF
  char v56[254]; // [rsp+B2h] [rbp-4Eh] BYREF

  v4 = *(_QWORD *)(a3 + 176);
  Value = 0;
  v49 = 0LL;
  v45 = 0;
  v5 = a4;
  v46 = 0LL;
  v6 = a3;
  v53 = v4;
  BaseAddress = 0LL;
  v51 = a4;
  v52 = a3;
  while ( 1 )
  {
    v9 = strrchr(Str, 46);
    if ( !v9 || (v10 = (_WORD)v9 - (_WORD)Str, (unsigned __int64)(v9 - Str) > 0xFFFF) )
    {
LABEL_68:
      appended = -1073741701;
      goto LABEL_47;
    }
    v11 = v9[1] == 35;
    v12 = v9 + 1;
    v49.Buffer = Str;
    v49.Length = (_WORD)v9 - (_WORD)Str;
    v49.MaximumLength = (_WORD)v9 - (_WORD)Str;
    if ( v11 )
    {
      if ( RtlCharToInteger(v9 + 2, 0, &Value) < 0 )
      {
        goto LABEL_68;
      }
      v12 = 0LL;
    }
    if ( v10 == 5 && (*(_DWORD *)Str | 0x20202020) == 0x6C64746E && ((unsigned __int8)Str[4] | 0x20) == 0x6C )
    {
      a2 = (__int64 *)LdrpNtDllDataTableEntry;
      v46 = (__int64 *)LdrpNtDllDataTableEntry;
    }
    else
    {
      *(_DWORD *)(&v54.MaximumLength + 1) = 0;
      memset_thunk_772440563353939046(v56, 0, 0xFEuLL);
      *(_DWORD *)&v54.Length = 0x1000000;
      v54.Buffer = (wchar_t *)&v55;
      v55 = 0;
      appended = LdrpAppendAnsiStringToFilenameBuffer(&v54.Length, &v49);
      if ( appended < 0
        || (appended = LdrpLoadDependentModuleInternal(&v54, v4, (__int64)a2, 1, &v46, (__int64 *)&BaseAddress),
            appended < 0) )
      {
        v42 = *(int **)(v4 + 40);
        a2 = 0LL;
        v46 = 0LL;
        *v42 = appended;
      }
      else
      {
        a2 = v46;
      }
      if ( &v55 != (__int16 *)v54.Buffer )
      {
        RtlpSysVolFree(v54.Buffer);
      }
      *(_DWORD *)&v54.Length = 0x1000000;
      v54.Buffer = (wchar_t *)&v55;
      v55 = 0;
      if ( appended < 0 || appended == 259 )
      {
        goto LABEL_47;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 176) + 32LL) & 0x2000000) != 0 )
    {
      if ( v12 )
      {
        v43 = LdrpCheckRedirection(v6, (__int64)a2, v12);
        *v5 = v43;
        if ( v43 != -4530927 )
        {
          return 0LL;
        }
      }
    }
    v14 = a2[6];
    OutHeaders = 0LL;
    if ( (v14 & 2) != 0 || (v14 & 1) != 0 )
    {
      v16 = (char *)(v14 & 0xFFFFFFFFFFFFFFFCuLL);
      v15 = !(v14 & 1);
    }
    else
    {
      v15 = 1;
      v16 = (char *)v14;
    }
    RtlImageNtHeaderEx(1u, v16, 0LL, &OutHeaders);
    if ( !OutHeaders )
    {
      goto LABEL_54;
    }
    Magic = OutHeaders->OptionalHeader.Magic;
    SizeOfHeapCommit_high = 0;
    v19 = 0LL;
    if ( Magic == 267 )
    {
      if ( !HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
      {
        goto LABEL_65;
      }
      SizeOfHeapCommit_low = LODWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
      if ( (_DWORD)SizeOfHeapCommit_low )
      {
        SizeOfHeapCommit_high = HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( !v15 && (unsigned int)SizeOfHeapCommit_low >= OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v38 = (unsigned int *)((char *)&OutHeaders->OptionalHeader.Magic + OutHeaders->FileHeader.SizeOfOptionalHeader);
          for ( i = 0; i < OutHeaders->FileHeader.NumberOfSections; ++i )
          {
            v40 = v38[3];
            if ( (unsigned int)SizeOfHeapCommit_low >= (unsigned int)v40
              && (unsigned int)SizeOfHeapCommit_low < (unsigned int)v40 + v38[4] )
            {
              v19 = &v16[v38[5] - v40 + SizeOfHeapCommit_low];
              if ( v19 )
              {
                goto LABEL_28;
              }
              break;
            }
            v38 += 10;
          }
LABEL_65:
          v21 = -1073741811;
          goto LABEL_29;
        }
        v19 = &v16[SizeOfHeapCommit_low];
        v21 = 0;
      }
      else
      {
        v21 = -1073741822;
      }
    }
    else
    {
      if ( Magic != 523 || !OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
      {
        goto LABEL_65;
      }
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        SizeOfHeapCommit_high = OutHeaders->OptionalHeader.DataDirectory[0].Size;
        if ( v15 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v19 = &v16[VirtualAddress];
LABEL_28:
          v21 = 0;
        }
        else
        {
          v19 = (char *)RtlAddressInSectionTable(OutHeaders, v16, VirtualAddress);
          v21 = 0;
          if ( !v19 )
          {
            v21 = -1073741811;
          }
        }
      }
      else
      {
        v21 = -1073741822;
      }
    }
LABEL_29:
    v22 = 0LL;
    if ( v21 >= 0 )
    {
      v22 = v19;
    }
    if ( !v22 )
    {
      goto LABEL_54;
    }
    if ( v12 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        838LL,
        "LdrpGetProcedureAddress",
        2,
        "Locating procedure \"%s\" by name\n",
        v12);
      v23 = 0;
      v24 = *((_DWORD *)v22 + 6) - 1;
      v25 = v24;
      while ( 1 )
      {
        v26 = v25 / 2;
        v27 = v26;
        if ( v24 < v23 )
        {
          break;
        }
        v28 = v26;
        v29 = v12;
        v30 = v14 + *(unsigned int *)(v14 + *((unsigned int *)v22 + 8) + 4LL * v26) - (_QWORD)v12;
        do
        {
          v31 = (unsigned __int8)v29[v30];
          v32 = (unsigned __int8)*v29 - v31;
          if ( v32 )
          {
            break;
          }
          ++v29;
        }
        while ( v31 );
        if ( !v32 )
        {
          v33 = *(unsigned __int16 *)(v14 + *((unsigned int *)v22 + 9) + 2 * v28);
          goto LABEL_40;
        }
        if ( v32 >= 0 )
        {
          v25 = v24 + v27 + 1;
          v23 = v27 + 1;
        }
        else
        {
          v25 = v23 + v27 - 1;
          v24 = v27 - 1;
        }
      }
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrsnap.c",
        2298LL,
        "LdrpNameToOrdinal",
        1,
        "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
        v12,
        (const void *)v14);
LABEL_54:
      appended = -1073741702;
      goto LABEL_47;
    }
    v41 = Value;
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrsnap.c",
      856LL,
      "LdrpGetProcedureAddress",
      2,
      "Loading procedure 0x%lx by ordinal\n",
      Value);
    if ( !v41 )
    {
      appended = -1073741811;
      goto LABEL_47;
    }
    v33 = v41 - *((_DWORD *)v22 + 4);
LABEL_40:
    if ( v33 >= *((_DWORD *)v22 + 5) )
    {
      appended = (v12 != 0LL) - 1073741512;
      goto LABEL_47;
    }
    Str = (char *)(v14 + *(unsigned int *)(v14 + *((unsigned int *)v22 + 7) + 4LL * (int)v33));
    v5 = v51;
    *v51 = (__int64)Str;
    if ( Str < v22 || Str >= &v22[SizeOfHeapCommit_high] )
    {
      break;
    }
    if ( v45 == 31 )
    {
      goto LABEL_68;
    }
    v6 = v52;
    v4 = v53;
    ++v45;
  }
  if ( LdrSystemDllInitBlock.CfgBitMap )
  {
    if ( (LdrSystemDllInitBlock.Flags & 1) != 0 )
    {
      appended = 0;
    }
    else
    {
      v34 = (char *)a2[6];
      Buffer = (char *)*((_QWORD *)&xmmword_1801DD450 + 1);
      v50 = 0LL;
      v49 = 0LL;
      if ( (unsigned __int64)v34 < *((_QWORD *)&xmmword_1801DD450 + 1)
        || (unsigned __int64)v34 >= *((_QWORD *)&xmmword_1801DD450 + 1)
                                  + (unsigned __int64)(unsigned int)qword_1801DD460 )
      {
        RtlpxLookupFunctionTable(v34, (__int64)&v49);
        Buffer = v49.Buffer;
      }
      appended = 0;
      if ( Buffer != v34 )
      {
        __fastfail(0x18u);
      }
    }
  }
  else
  {
    appended = 0;
  }
LABEL_47:
  if ( BaseAddress )
  {
    RtlFreeHeap_0(LdrpHeap, 0, BaseAddress);
  }
  return (unsigned int)appended;
}
