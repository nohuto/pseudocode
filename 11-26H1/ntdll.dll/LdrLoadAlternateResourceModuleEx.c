/*
 * XREFs of LdrLoadAlternateResourceModuleEx
 * Callers:
 *     LdrLoadAlternateResourceModule
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResSearchResourceMappedFile
 *     LdrResSearchResource
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     GetOverlayFilePathUsingChecksum
 *     LdrFindEntryForAddress
 *     LdrpCnvrtShortToLongFileName
 *     LdrpGetFileDriverStoreRoot
 *     LdrpGetFromMUIMemCache
 *     LdrpGetLoadAsEntry
 *     LdrpGetRcConfig
 *     LdrpLogMapAndVerifyResourceFileFailure
 *     LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure
 *     LdrpMapResourceFile
 *     LdrpQuerySxSMUIFile
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpTraceLoadMUIDll
 *     LdrpVerifyAlternateResourceModuleEx
 *     LdrResGetRCConfig
 *     memmove
 *     NtClose
 *     NtUnmapViewOfSection
 *     RtlActivateActivationContextUnsafeFast
 *     RtlAllocateHeap_0
 *     RtlAppendUnicodeToString
 *     RtlDeactivateActivationContextUnsafeFast
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlLcidToLocaleName
 *     wcslen
 *     wcsrchr
 *     ZwQueryVirtualMemory
 */

NTSTATUS LdrLoadAlternateResourceModuleEx(
        PVOID DllHandle,
        LANGID LanguageId,
        PVOID *BaseAddress,
        SIZE_T *Size,
        ULONG Flags)
{
  LCID v7; // ebx
  wchar_t *v9; // r12
  wchar_t *v10; // r15
  __int64 v11; // r14
  _DWORD *v12; // rax
  NTSTATUS result; // eax
  ULONG v14; // eax
  PVOID Heap_0; // rdx
  __int64 v16; // rax
  ULONG_PTR v17; // r8
  wchar_t *v18; // rax
  wchar_t *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  wchar_t *v22; // rax
  wchar_t *v23; // rax
  const wchar_t *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // edx
  unsigned __int64 v28; // rdx
  const wchar_t *v29; // rcx
  unsigned __int16 v30; // ax
  size_t v31; // rax
  int v32; // ecx
  int v33; // eax
  size_t v34; // rax
  int v35; // ecx
  unsigned __int16 v36; // r8
  unsigned __int64 v37; // rcx
  size_t v38; // rdx
  int v39; // ecx
  int v40; // eax
  char v41; // dl
  size_t v42; // rax
  int v43; // ecx
  unsigned __int16 v44; // ax
  size_t v45; // rax
  int v46; // ecx
  unsigned __int16 v47; // r8
  __int64 v48; // rdx
  _DWORD *RcConfig; // rax
  NTSTATUS OverlayFilePathUsingChecksum; // eax
  const wchar_t *v51; // rcx
  size_t v52; // rax
  _BYTE *v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // rdx
  ULONG_PTR v56; // rax
  size_t v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  _BYTE *v60; // rcx
  void *v61; // rdx
  __int64 v62; // rax
  _BYTE *v63; // rcx
  __int64 v64; // rax
  wchar_t *i; // rcx
  _BYTE *v66; // r14
  _MUI_RC_CONFIG *v67; // rax
  int v68; // eax
  NTSTATUS v69; // ebx
  unsigned __int8 *v70; // rax
  size_t v71; // rax
  int v72; // ecx
  unsigned __int16 v73; // r8
  size_t v74; // rax
  int v75; // ecx
  unsigned __int16 v76; // ax
  PVOID v77; // rax
  size_t v78; // rax
  wchar_t *v79; // rax
  int v80; // eax
  __int64 v81; // rax
  unsigned int v82; // edx
  unsigned __int16 *v83; // r14
  unsigned __int8 *v84; // rcx
  unsigned __int8 *v85; // rcx
  unsigned __int8 *v86; // rcx
  NTSTATUS v87; // [rsp+40h] [rbp-AF8h]
  int LoadAsEntry; // [rsp+40h] [rbp-AF8h]
  unsigned __int16 v89; // [rsp+40h] [rbp-AF8h]
  unsigned int String; // [rsp+48h] [rbp-AF0h]
  wchar_t *Stringa; // [rsp+48h] [rbp-AF0h]
  unsigned __int16 Stringb; // [rsp+48h] [rbp-AF0h]
  int Stringc; // [rsp+48h] [rbp-AF0h]
  unsigned __int16 Stringd; // [rsp+48h] [rbp-AF0h]
  unsigned __int16 Stringe; // [rsp+48h] [rbp-AF0h]
  wchar_t *Stringf; // [rsp+48h] [rbp-AF0h]
  unsigned __int16 Stringg; // [rsp+48h] [rbp-AF0h]
  unsigned __int16 Stringh; // [rsp+48h] [rbp-AF0h]
  unsigned int v99; // [rsp+50h] [rbp-AE8h]
  unsigned __int16 v100; // [rsp+50h] [rbp-AE8h]
  unsigned __int16 Length; // [rsp+50h] [rbp-AE8h]
  int v102; // [rsp+50h] [rbp-AE8h]
  char v103; // [rsp+54h] [rbp-AE4h]
  _UNICODE_STRING Destination; // [rsp+58h] [rbp-AE0h] BYREF
  PVOID BaseAddressa; // [rsp+68h] [rbp-AD0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-AC8h] BYREF
  PMUI_RC_CONFIG Config; // [rsp+78h] [rbp-AC0h] BYREF
  size_t v108; // [rsp+80h] [rbp-AB8h]
  __int64 v109; // [rsp+88h] [rbp-AB0h]
  bool v110; // [rsp+90h] [rbp-AA8h]
  PVOID DllHandlea; // [rsp+98h] [rbp-AA0h]
  UNICODE_STRING StringToFind; // [rsp+A0h] [rbp-A98h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+B0h] [rbp-A88h] BYREF
  unsigned int Sizea; // [rsp+C0h] [rbp-A78h] BYREF
  int Size_4; // [rsp+C4h] [rbp-A74h]
  HANDLE v116; // [rsp+C8h] [rbp-A70h] BYREF
  ULONG_PTR v117; // [rsp+D0h] [rbp-A68h] BYREF
  PVOID v118; // [rsp+D8h] [rbp-A60h]
  ULONG_PTR ReturnLength; // [rsp+E0h] [rbp-A58h] BYREF
  wchar_t *v120; // [rsp+E8h] [rbp-A50h] BYREF
  int v121; // [rsp+F0h] [rbp-A48h]
  __int128 v122; // [rsp+F8h] [rbp-A40h] BYREF
  wchar_t *v123; // [rsp+108h] [rbp-A30h]
  PVOID v124; // [rsp+110h] [rbp-A28h]
  PCUNICODE_STRING v125; // [rsp+118h] [rbp-A20h] BYREF
  UNICODE_STRING v126; // [rsp+120h] [rbp-A18h] BYREF
  UNICODE_STRING v127; // [rsp+130h] [rbp-A08h] BYREF
  wchar_t *v128[2]; // [rsp+140h] [rbp-9F8h] BYREF
  __int128 v129; // [rsp+150h] [rbp-9E8h]
  __int128 v130; // [rsp+160h] [rbp-9D8h]
  _QWORD v131[2]; // [rsp+170h] [rbp-9C8h] BYREF
  __int128 v132; // [rsp+180h] [rbp-9B8h]
  __int128 v133; // [rsp+190h] [rbp-9A8h]
  __int128 v134; // [rsp+1A0h] [rbp-998h]
  __int64 v135; // [rsp+1B0h] [rbp-988h]
  wchar_t v136[2]; // [rsp+1BCh] [rbp-97Ch] BYREF
  wchar_t Str[352]; // [rsp+1C0h] [rbp-978h] BYREF
  char v138; // [rsp+480h] [rbp-6B8h] BYREF
  _WORD v139[352]; // [rsp+4C0h] [rbp-678h] BYREF
  char v140; // [rsp+780h] [rbp-3B8h] BYREF
  wchar_t v141[352]; // [rsp+830h] [rbp-308h] BYREF

  v7 = LanguageId;
  v116 = 0LL;
  Destination = 0LL;
  LODWORD(v109) = 0;
  Handle = 0LL;
  v127 = 0LL;
  v126 = 0LL;
  v125 = 0LL;
  v131[0] = 72LL;
  v131[1] = 1LL;
  v132 = 0LL;
  v133 = 0LL;
  v134 = 0LL;
  v135 = 0LL;
  v103 = 0;
  v9 = 0LL;
  v120 = 0LL;
  v10 = 0LL;
  v123 = 0LL;
  v11 = 0LL;
  v117 = 0LL;
  Sizea = 702;
  if ( !DllHandle || !LanguageId || !BaseAddress )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = LdrpGetFromMUIMemCache((unsigned __int64)DllHandle, LanguageId, &Handle, 4);
  if ( v12 == (_DWORD *)-1LL )
  {
    v14 = Flags;
    if ( (Flags & 0x400000) == 0 )
    {
      *BaseAddress = 0LL;
      return STATUS_MUI_FILE_NOT_LOADED;
    }
  }
  else
  {
    if ( v12 )
    {
      *BaseAddress = v12;
      if ( Size )
      {
        *Size = (SIZE_T)Handle;
      }
      result = 0;
      Size_4 = 0;
      return result;
    }
    v14 = Flags;
  }
  v121 = v14 & 0x400000;
  v99 = 0;
  v124 = 0LL;
  v118 = v141;
  DllHandlea = 0LL;
  if ( (v14 & 0x400000) != 0 )
  {
    goto LABEL_13;
  }
  Stringa = 0LL;
  BaseAddressa = 0LL;
  *(_OWORD *)v128 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    LoadAsEntry = LdrpGetLoadAsEntry((__int64)DllHandle, v128);
    if ( LoadAsEntry >= 0 )
    {
      v23 = wcsrchr(v128[1], 0x5Cu);
      if ( v23 )
      {
        v24 = v23 + 1;
        Stringa = v23 + 1;
        v25 = -1LL;
        do
        {
          ++v25;
        }
        while ( v24[v25] );
        v99 = 2 * v25;
        v26 = 2 * (unsigned int)(v24 - v128[1]);
        v109 = v26;
        if ( (unsigned int)v26 >= 0x2BE )
        {
          v27 = -2147483643;
          goto LABEL_34;
        }
        memmove(Str, v128[1], (unsigned int)v26);
        v24 = Stringa;
        v27 = LoadAsEntry;
        if ( *((_QWORD *)&v130 + 1) != -1LL )
        {
          v11 = *((_QWORD *)&v130 + 1);
          v117 = *((_QWORD *)&v130 + 1);
        }
      }
      else
      {
        v27 = -1073741767;
        v24 = 0LL;
      }
      goto LABEL_33;
    }
    goto LABEL_240;
  }
  LoadAsEntry = LdrFindEntryForAddress(DllHandle, (PLDR_DATA_TABLE_ENTRY *)&BaseAddressa);
  if ( LoadAsEntry < 0 )
  {
LABEL_240:
    v24 = 0LL;
    goto LABEL_216;
  }
  v82 = *((unsigned __int16 *)BaseAddressa + 36);
  v26 = v82 - *((unsigned __int16 *)BaseAddressa + 44);
  v109 = v26;
  if ( (unsigned int)v26 <= v82 && (unsigned int)v26 < 0x2BE )
  {
    v83 = (unsigned __int16 *)BaseAddressa;
    memmove(Str, *((const void **)BaseAddressa + 10), (unsigned int)v26);
    v24 = (const wchar_t *)*((_QWORD *)v83 + 12);
    Stringa = (wchar_t *)v24;
    v99 = v83[44];
    v11 = *((_QWORD *)v83 + 17);
    v117 = v11;
LABEL_216:
    v27 = LoadAsEntry;
LABEL_33:
    LODWORD(v26) = v109;
    goto LABEL_34;
  }
  v24 = 0LL;
  v27 = -2147483643;
LABEL_34:
  if ( v27 >= 0 )
  {
    goto LABEL_35;
  }
LABEL_13:
  ReturnLength = 0LL;
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x2BEuLL);
  BaseAddressa = Heap_0;
  if ( !Heap_0 )
  {
LABEL_23:
    v87 = STATUS_NO_MEMORY;
    goto LABEL_205;
  }
  v87 = ZwQueryVirtualMemory(
          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
          DllHandle,
          MemoryMappedFilenameInformation,
          Heap_0,
          0x2BEuLL,
          &ReturnLength);
  Heap_0 = BaseAddressa;
  if ( v87 >= 0 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(*((_QWORD *)BaseAddressa + 1) + 2 * v16) );
    v17 = 2 * v16 + 2;
    ReturnLength = v17;
    if ( v17 >= 0x2BE )
    {
      v87 = STATUS_BUFFER_OVERFLOW;
      goto LABEL_205;
    }
    memmove(Str, *((const void **)BaseAddressa + 1), v17);
    v18 = wcsrchr(Str, 0x5Cu);
    Config = (PMUI_RC_CONFIG)v18;
    if ( !v18 )
    {
      v87 = STATUS_OBJECT_PATH_INVALID;
      Heap_0 = BaseAddressa;
      goto LABEL_205;
    }
    v19 = v18 + 1;
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( v19[v20] );
    v21 = (unsigned int)(2 * v20);
    String = v21;
    v108 = v21 + 2;
    v22 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v21 + 2);
    v10 = v22;
    v123 = v22;
    if ( v22 )
    {
      memmove(v22, (char *)&Config->Signature + 2, v108);
      v99 = String;
      v109 = 2 * (unsigned int)(((char *)&Config->Signature + 2 - (char *)Str) >> 1);
      v103 = 1;
      Heap_0 = BaseAddressa;
      goto LABEL_205;
    }
    Heap_0 = BaseAddressa;
    goto LABEL_23;
  }
LABEL_205:
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  v39 = v87;
  if ( v87 < 0 )
  {
    goto LABEL_185;
  }
  v24 = v10;
  Stringa = v10;
  LODWORD(v26) = v109;
LABEL_35:
  v28 = (unsigned int)v26 & 0xFFFFFFFE;
  if ( v28 >= 0x2BE )
  {
    _report_rangecheckfailure();
  }
  *(wchar_t *)((char *)Str + v28) = 0;
  if ( wcsrchr(v24, 0x7Eu) && (v80 = LdrpCnvrtShortToLongFileName(Str, Stringa, &v120), v9 = v120, v80 >= 0) )
  {
    v29 = v120;
    Stringa = v120;
    v81 = -1LL;
    do
    {
      ++v81;
    }
    while ( v120[v81] );
    v99 = 2 * v81;
  }
  else
  {
    v29 = Stringa;
  }
  *(_QWORD *)&StringToFind.Length = 0LL;
  StringToFind.Buffer = 0LL;
  *(_QWORD *)&LocaleName.Length = 0LL;
  LocaleName.Buffer = 0LL;
  v127.Buffer = v139;
  *(_DWORD *)&v127.Length = 46006272;
  v126.Buffer = 0LL;
  *(_DWORD *)&v126.Length = 0;
  if ( (unsigned __int64)v99 + 12 > 0x3C )
  {
    v77 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v99 + 10);
    v124 = v77;
    if ( !v77 )
    {
      v39 = -1073741801;
      v87 = STATUS_NO_MEMORY;
      goto LABEL_185;
    }
    StringToFind.Buffer = (wchar_t *)v77;
    v30 = 2 * v99 + 10;
    v29 = Stringa;
  }
  else
  {
    StringToFind.Buffer = (wchar_t *)&v138;
    v30 = 60;
  }
  StringToFind.MaximumLength = v30;
  v100 = v30;
  v89 = 0;
  StringToFind.Length = 0;
  if ( v29 )
  {
    v31 = wcslen(v29);
    if ( v31 > 0x7FFE )
    {
      v32 = -1073741562;
      v33 = 0;
    }
    else
    {
      v32 = 0;
      v33 = 2 * v31;
    }
    LODWORD(v109) = v33;
    if ( v32 < 0 || (unsigned __int16)v33 > v100 )
    {
      v39 = -1073741789;
      v87 = STATUS_BUFFER_TOO_SMALL;
      v61 = Handle;
      Stringf = (wchar_t *)Handle;
      goto LABEL_138;
    }
    memmove(StringToFind.Buffer, Stringa, (unsigned __int16)v33);
    v89 = v109;
    StringToFind.Length = v109;
    if ( ((unsigned __int16)v109 | 1u) < v100 )
    {
      StringToFind.Buffer[(unsigned __int64)(unsigned __int16)v109 >> 1] = 0;
    }
  }
  LODWORD(v109) = Flags & 0x1000000;
  if ( (Flags & 0x1000000) != 0 )
  {
    v71 = wcslen(L".mun");
    if ( v71 > 0x7FFE )
    {
      v72 = -1073741562;
      v73 = 0;
    }
    else
    {
      v72 = 0;
      v73 = 2 * v71;
    }
    Stringg = v73;
    if ( v72 < 0 )
    {
      v39 = -1073741789;
    }
    else
    {
      if ( v89 + (unsigned int)v73 <= v100 )
      {
        v108 = (size_t)&StringToFind.Buffer[(unsigned __int64)v89 >> 1];
        memmove((void *)v108, L".mun", v73);
        StringToFind.Length = Stringg + v89;
        if ( (unsigned int)(unsigned __int16)(Stringg + v89) + 1 >= v100 )
        {
          goto LABEL_56;
        }
        v37 = Stringg;
        v38 = v108;
        goto LABEL_55;
      }
      v39 = -1073741789;
    }
  }
  else
  {
    v34 = wcslen(L".mui");
    if ( v34 > 0x7FFE )
    {
      v35 = -1073741562;
      v36 = 0;
    }
    else
    {
      v35 = 0;
      v36 = 2 * v34;
    }
    Stringb = v36;
    if ( v35 < 0 )
    {
      v39 = -1073741789;
    }
    else
    {
      if ( v89 + (unsigned int)v36 <= v100 )
      {
        v108 = (size_t)&StringToFind.Buffer[(unsigned __int64)v89 >> 1];
        memmove((void *)v108, L".mui", v36);
        StringToFind.Length = Stringb + v89;
        if ( (unsigned int)(unsigned __int16)(Stringb + v89) + 1 >= v100 )
        {
LABEL_56:
          v39 = 0;
          goto LABEL_57;
        }
        v37 = Stringb;
        v38 = v108;
LABEL_55:
        *(_WORD *)(v38 + 2 * (v37 >> 1)) = 0;
        goto LABEL_56;
      }
      v39 = -1073741789;
    }
  }
LABEL_57:
  v87 = v39;
  if ( v39 < 0 )
  {
LABEL_185:
    v61 = Handle;
    Stringf = (wchar_t *)Handle;
    goto LABEL_138;
  }
  if ( v11 )
  {
    RtlActivateActivationContextUnsafeFast((__int64)v131, v11);
  }
  v40 = LdrpQuerySxSMUIFile(&StringToFind, v7, &v127, &v126, &v125);
  Stringc = v40;
  if ( v11 )
  {
    RtlDeactivateActivationContextUnsafeFast((__int64)v131);
    v40 = Stringc;
  }
  v41 = 0;
  if ( v40 >= 0 )
  {
    v41 = 1;
    Destination.Buffer = v125->Buffer;
    Destination.Length = v125->Length;
    Destination.MaximumLength = v125->MaximumLength;
  }
  if ( v41 )
  {
    v102 = 0;
    goto LABEL_108;
  }
  Destination.Buffer = v139;
  Length = 0;
  *(_DWORD *)&Destination.Length = 46006272;
  if ( (Flags & 0x1000000) != 0 )
  {
    v64 = -1LL;
    do
    {
      ++v64;
    }
    while ( Str[v64] );
    for ( i = &v136[(unsigned int)v64]; i > Str; --i )
    {
      if ( *i == 92 )
      {
        break;
      }
    }
    if ( i <= Str )
    {
      v39 = -1073741686;
      v87 = STATUS_RESOURCE_TYPE_NOT_FOUND;
      v61 = Handle;
      Stringf = (wchar_t *)Handle;
      goto LABEL_138;
    }
    i[1] = 0;
    v74 = wcslen(Str);
    if ( v74 > 0x7FFE )
    {
      v75 = -1073741562;
      v76 = 0;
    }
    else
    {
      v75 = 0;
      v76 = 2 * v74;
    }
    Stringh = v76;
    if ( v75 >= 0 && v76 <= 0x2BEu )
    {
      memmove(v139, Str, v76);
      Destination.Length = Stringh;
      if ( (Stringh | 1u) < 0x2BE )
      {
        v139[(unsigned __int64)Stringh >> 1] = 0;
      }
    }
    RtlAppendUnicodeToString(&Destination, L"SystemResources\\");
    Length = Destination.Length;
  }
  else
  {
    v42 = wcslen(Str);
    if ( v42 > 0x7FFE )
    {
      v43 = -1073741562;
      v44 = 0;
    }
    else
    {
      v43 = 0;
      v44 = 2 * v42;
    }
    Stringd = v44;
    if ( v43 >= 0 && v44 <= 0x2BEu )
    {
      memmove(v139, Str, v44);
      Length = Stringd;
      Destination.Length = Stringd;
      if ( (Stringd | 1u) < 0x2BE )
      {
        v139[(unsigned __int64)Stringd >> 1] = 0;
      }
    }
  }
  if ( !(_DWORD)v109 )
  {
    LocaleName.Buffer = (wchar_t *)&v140;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v7, &LocaleName, 2u, 0) < 0 )
    {
      v39 = -1073741811;
      v87 = STATUS_INVALID_PARAMETER;
      v61 = Handle;
      Stringf = (wchar_t *)Handle;
      goto LABEL_138;
    }
    if ( LocaleName.Length )
    {
      if ( Length + (unsigned int)LocaleName.Length <= Destination.MaximumLength )
      {
        Config = (PMUI_RC_CONFIG)&Destination.Buffer[(unsigned __int64)Length >> 1];
        v108 = LocaleName.Length;
        memmove(Config, LocaleName.Buffer, LocaleName.Length);
        Length += LocaleName.Length;
        Destination.Length = Length;
        if ( (unsigned int)Length + 1 < Destination.MaximumLength )
        {
          *((_WORD *)&Config->Signature + (v108 >> 1)) = 0;
        }
      }
    }
    v45 = wcslen(L"\\");
    if ( v45 > 0x7FFE )
    {
      v47 = 0;
      v46 = -1073741562;
    }
    else
    {
      v46 = 0;
      v47 = 2 * v45;
    }
    Stringe = v47;
    if ( v46 >= 0 && Length + (unsigned int)v47 <= Destination.MaximumLength )
    {
      v108 = (size_t)&Destination.Buffer[(unsigned __int64)Length >> 1];
      memmove((void *)v108, L"\\", v47);
      Destination.Length = Stringe + Length;
      if ( (unsigned int)(unsigned __int16)(Stringe + Length) + 1 < Destination.MaximumLength )
      {
        *(_WORD *)(v108 + 2 * ((unsigned __int64)Stringe >> 1)) = 0;
      }
    }
  }
  v102 = 1;
  RtlAppendUnicodeToString(&Destination, StringToFind.Buffer);
  if ( (_DWORD)v109 || (RcConfig = LdrpGetRcConfig((__int64)DllHandle, v48, 0, 1)) == 0LL )
  {
LABEL_108:
    Handle = 0LL;
    BaseAddressa = 0LL;
    Config = 0LL;
    v116 = 0LL;
    Stringf = 0LL;
    DllHandlea = 0LL;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v60 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    else
    {
      v60 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v60 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v84 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v84 = (_BYTE *)(&SharedUserData + 900);
      }
      LdrpTraceLoadMUIDll(&Destination.Length, *v84);
    }
    v39 = LdrpMapResourceFile(
            (__int64)DllHandle,
            (__int128 *)&Destination,
            v103,
            &Handle,
            &BaseAddressa,
            (ULONG_PTR *)&Config);
    v87 = v39;
    if ( v39 >= 0 )
    {
      v108 = (unsigned __int64)BaseAddressa | 1;
      if ( LdrpVerifyAlternateResourceModuleEx(
             DllHandle,
             (void *)((unsigned __int64)BaseAddressa | 1),
             &Destination.Length,
             LocaleName.Buffer,
             Flags,
             v102) )
      {
        v116 = Handle;
        v61 = Config;
        Stringf = (wchar_t *)Config;
        DllHandlea = (PVOID)v108;
        v39 = v87;
LABEL_114:
        if ( (_DWORD)v109 || v39 != -1073741772 && v39 != -1073741766 )
        {
          goto LABEL_138;
        }
        if ( LdrpGetFileDriverStoreRoot(Str, (__int64)v61, v139) )
        {
          Destination.Buffer = v139;
          v62 = -1LL;
          do
          {
            ++v62;
          }
          while ( v139[v62] );
          Destination.Length = 2 * v62;
          Destination.MaximumLength = 702;
          RtlAppendUnicodeToString(&Destination, L"\\");
          if ( LocaleName.Length )
          {
            if ( Destination.Length + (unsigned int)LocaleName.Length <= Destination.MaximumLength )
            {
              v108 = (size_t)&Destination.Buffer[(unsigned __int64)Destination.Length >> 1];
              memmove((void *)v108, LocaleName.Buffer, LocaleName.Length);
              Destination.Length += LocaleName.Length;
              if ( (unsigned int)Destination.Length + 1 < Destination.MaximumLength )
              {
                *(_WORD *)(v108 + 2 * ((unsigned __int64)LocaleName.Length >> 1)) = 0;
              }
            }
          }
          RtlAppendUnicodeToString(&Destination, L"\\");
          RtlAppendUnicodeToString(&Destination, StringToFind.Buffer);
          Handle = 0LL;
          BaseAddressa = 0LL;
          Config = 0LL;
          v116 = 0LL;
          Stringf = 0LL;
          DllHandlea = 0LL;
          if ( RtlGetCurrentServiceSessionId() )
          {
            v63 = (char *)NtCurrentPeb()->SharedData + 555;
          }
          else
          {
            v63 = (_BYTE *)(&SharedUserData + 901);
          }
          if ( (*v63 & 1) != 0 )
          {
            if ( RtlGetCurrentServiceSessionId() )
            {
              v86 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
            }
            else
            {
              v86 = (_BYTE *)(&SharedUserData + 900);
            }
            LdrpTraceLoadMUIDll(&Destination.Length, *v86);
          }
          v39 = LdrpMapResourceFile(
                  (__int64)DllHandle,
                  (__int128 *)&Destination,
                  v103,
                  &Handle,
                  &BaseAddressa,
                  (ULONG_PTR *)&Config);
          v87 = v39;
          if ( v39 >= 0 )
          {
            v108 = (unsigned __int64)BaseAddressa | 1;
            if ( LdrpVerifyAlternateResourceModuleEx(
                   DllHandle,
                   (void *)((unsigned __int64)BaseAddressa | 1),
                   &Destination.Length,
                   LocaleName.Buffer,
                   Flags,
                   v102) )
            {
              v116 = Handle;
              v61 = Config;
              Stringf = (wchar_t *)Config;
              DllHandlea = (PVOID)v108;
LABEL_130:
              v39 = v87;
              goto LABEL_138;
            }
            NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddressa);
            NtClose(Handle);
            v39 = -1073020926;
            v87 = STATUS_MUI_INVALID_FILE;
          }
          v61 = 0LL;
          goto LABEL_138;
        }
        v61 = Stringf;
        goto LABEL_130;
      }
      NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddressa);
      NtClose(Handle);
      v39 = -1073020926;
      v87 = STATUS_MUI_INVALID_FILE;
    }
    v61 = 0LL;
    goto LABEL_114;
  }
  v108 = (size_t)(RcConfig + 7);
  OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                   LocaleName.Buffer,
                                   Destination.Buffer,
                                   StringToFind.Buffer,
                                   (__int64)(RcConfig + 7),
                                   &Sizea,
                                   v141);
  if ( OverlayFilePathUsingChecksum != STATUS_BUFFER_TOO_SMALL )
  {
LABEL_87:
    v51 = (const wchar_t *)v118;
    goto LABEL_88;
  }
  v79 = (wchar_t *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, Sizea);
  v51 = v79;
  v118 = v79;
  if ( v79 )
  {
    OverlayFilePathUsingChecksum = GetOverlayFilePathUsingChecksum(
                                     LocaleName.Buffer,
                                     Destination.Buffer,
                                     StringToFind.Buffer,
                                     v108,
                                     &Sizea,
                                     v79);
    goto LABEL_87;
  }
  OverlayFilePathUsingChecksum = STATUS_BUFFER_TOO_SMALL;
LABEL_88:
  if ( OverlayFilePathUsingChecksum < 0 )
  {
    goto LABEL_108;
  }
  *(_QWORD *)&v122 = 0LL;
  *((_QWORD *)&v122 + 1) = v51;
  if ( v51 )
  {
    v52 = wcslen(v51);
    if ( v52 > 0x7FFE )
    {
      goto LABEL_108;
    }
    LOWORD(v122) = 2 * v52;
    WORD1(v122) = 2 * v52 + 2;
  }
  Handle = 0LL;
  BaseAddressa = 0LL;
  v117 = 0LL;
  Stringf = 0LL;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v53 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v53 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v53 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v85 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v85 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v122, *v85);
  }
  v39 = LdrpMapResourceFile((__int64)DllHandle, &v122, v103, &Handle, &BaseAddressa, &v117);
  v87 = v39;
  if ( v39 < 0 )
  {
    v61 = 0LL;
    goto LABEL_190;
  }
  DllHandlea = (PVOID)((unsigned __int64)BaseAddressa | 1);
  Config = 0LL;
  ReturnLength = 0LL;
  if ( (Flags & 0x1000) != 0 )
  {
    if ( LdrResGetRCConfig(DllHandle, 0LL, &Config, 0x1000u, 1u) >= 0
      && LdrResGetRCConfig(DllHandlea, 0LL, (PMUI_RC_CONFIG *)&ReturnLength, 0x1000u, 0) >= 0 )
    {
      v57 = (size_t)Config;
      v56 = ReturnLength;
      Config = (PMUI_RC_CONFIG)ReturnLength;
      goto LABEL_100;
    }
LABEL_106:
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddressa);
    NtClose(Handle);
    v39 = -1073020926;
LABEL_107:
    LdrpLogMapAndVerifyResourceFileFailure(v39, (unsigned __int16 *)&v122, v103, Flags, &LocaleName.Length);
    goto LABEL_108;
  }
  v108 = (size_t)LdrpGetRcConfig((__int64)DllHandle, v54, 0, 1);
  if ( !v108 )
  {
    goto LABEL_106;
  }
  v56 = (ULONG_PTR)LdrpGetRcConfig((__int64)DllHandlea, v55, 0, 0);
  Config = (PMUI_RC_CONFIG)v56;
  if ( !v56 )
  {
    goto LABEL_106;
  }
  v57 = v108;
LABEL_100:
  v58 = v57 + 28;
  v59 = *(_QWORD *)(v57 + 28) - *(_QWORD *)(v56 + 28);
  if ( !v59 )
  {
    v59 = *(_QWORD *)(v58 + 8) - *(_QWORD *)(v56 + 36);
  }
  v110 = v59 == 0;
  if ( v59 )
  {
    LdrpLogVerifyAlternateResourceModuleWithServiceChecksumFailure((unsigned __int16 *)&v122, v58, v56 + 28);
    v56 = (ULONG_PTR)Config;
    if ( !v110 )
    {
      goto LABEL_106;
    }
  }
  if ( !LocaleName.Buffer || wcsicmp(LocaleName.Buffer, (const wchar_t *)(v56 + *(unsigned int *)(v56 + 116))) )
  {
    goto LABEL_106;
  }
  v116 = Handle;
  v61 = (void *)v117;
  Stringf = (wchar_t *)v117;
  v39 = v87;
LABEL_190:
  if ( v39 < 0 )
  {
    if ( v39 == -1073741772 || v39 == -1073741766 )
    {
      goto LABEL_108;
    }
    goto LABEL_107;
  }
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = (wchar_t *)v118;
  if ( v118 )
  {
    v78 = wcslen((const wchar_t *)v118);
    v39 = v87;
    v61 = Stringf;
    v66 = (_BYTE *)(&SharedUserData + 901);
    if ( v78 <= 0x7FFE )
    {
      Destination.Length = 2 * v78;
      Destination.MaximumLength = 2 * v78 + 2;
    }
    goto LABEL_139;
  }
LABEL_138:
  v66 = (_BYTE *)(&SharedUserData + 901);
LABEL_139:
  v67 = (_MUI_RC_CONFIG *)DllHandlea;
  if ( !DllHandlea )
  {
    v67 = (_MUI_RC_CONFIG *)-1LL;
  }
  DllHandlea = v67;
  Config = v67;
  if ( v39 != -1073741659 && v39 != -1073741801 && v39 != -1073741523 )
  {
    v68 = 33;
    if ( !v121 )
    {
      v68 = 1;
    }
    LdrpSetAlternateResourceModuleHandle((__int64)DllHandle, &Config, &v116, 0LL, v7, v68, v39, (__int64)v61);
    v67 = Config;
    DllHandlea = Config;
  }
  if ( v67 == (_MUI_RC_CONFIG *)-1LL )
  {
    *BaseAddress = 0LL;
    v69 = v87;
  }
  else
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v66 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v66 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v70 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v70 = (_BYTE *)(&SharedUserData + 900);
      }
      LdrpTraceLoadMUIDll(&Destination.Length, *v70);
    }
    *BaseAddress = DllHandlea;
    if ( Size )
    {
      *Size = (SIZE_T)Stringf;
    }
    v69 = 0;
    Size_4 = 0;
  }
  if ( v10 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  if ( v9 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
  }
  if ( v124 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v124);
  }
  if ( v118 && v141 != v118 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v118);
  }
  return v69;
}
