/*
 * XREFs of CmpAddDriverToList
 * Callers:
 *     CmpFindDrivers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFindTagIndex
 *     CmpFindValueByName
 *     CmpGetNodeName
 *     CmpValueToData
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     memset_0
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmpAddDriverToList(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned int a4,
        PCUNICODE_STRING Source,
        __int64 *a6,
        char a7)
{
  int TagIndex; // r13d
  char v8; // r15
  char *v9; // rbx
  bool v10; // zf
  __int64 CellPaged; // rax
  __int64 v13; // r14
  const WCHAR *NodeName; // rax
  __int64 v15; // rsi
  _QWORD *v16; // rax
  unsigned __int16 v17; // cx
  _WORD *v18; // r15
  PCUNICODE_STRING v19; // r12
  unsigned int ValueByName; // esi
  __int64 v21; // rcx
  ULONG_PTR CellFlat; // rax
  PVOID v23; // r14
  size_t v24; // rsi
  wchar_t *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // esi
  ULONG_PTR v31; // rax
  _DWORD *v32; // rsi
  unsigned int v33; // esi
  ULONG_PTR v34; // rax
  unsigned __int16 v35; // ax
  unsigned int v36; // esi
  ULONG_PTR v37; // rax
  unsigned __int16 v38; // ax
  unsigned int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rbx
  __int64 v43; // rcx
  size_t Size; // [rsp+38h] [rbp-71h] BYREF
  unsigned int v46[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v47; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v48[2]; // [rsp+50h] [rbp-59h] BYREF
  UNICODE_STRING Destination; // [rsp+58h] [rbp-51h] BYREF
  __int64 v50; // [rsp+68h] [rbp-41h] BYREF
  __int64 v51; // [rsp+70h] [rbp-39h] BYREF
  __int64 v52; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING v53; // [rsp+80h] [rbp-29h] BYREF
  __int64 v54; // [rsp+90h] [rbp-19h]
  _QWORD *v55; // [rsp+98h] [rbp-11h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int16 v57; // [rsp+F8h] [rbp+4Fh] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+108h] [rbp+5Fh]
  unsigned int v59; // [rsp+110h] [rbp+67h]

  v59 = a4;
  BugCheckParameter3a = a3;
  TagIndex = -1;
  v48[1] = 0;
  v8 = 0;
  v48[0] = -1;
  v52 = 0xFFFFFFFFLL;
  v9 = 0LL;
  v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  v51 = 0xFFFFFFFFLL;
  LODWORD(Size) = 0;
  v50 = 0xFFFFFFFFLL;
  v47 = 0xFFFFFFFFLL;
  DestinationString = 0LL;
  v46[0] = -1;
  v46[1] = 0;
  v57 = 0;
  v55 = 0LL;
  Destination = 0LL;
  a7 = 0;
  v53 = 0LL;
  if ( v10 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, v48);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, v48);
  }
  v54 = CellPaged;
  v13 = CellPaged;
  if ( CellPaged )
  {
    NodeName = CmpGetNodeName(BugCheckParameter3, CellPaged, &v57);
    v15 = (__int64)NodeName;
    if ( NodeName )
    {
      if ( RtlInitUnicodeStringEx(&DestinationString, NodeName) < 0
        || (v16 = (_QWORD *)guard_dispatch_icall_no_overrides(144LL, 0LL, 540101955LL),
            v55 = v16,
            (v9 = (char *)v16) == 0LL) )
      {
        guard_dispatch_icall_no_overrides(v15, v57);
LABEL_90:
        v9 = 0LL;
        goto LABEL_91;
      }
      memset_0(v16, 0, 0x90uLL);
      v17 = v57;
      v18 = v9 + 120;
      v19 = Source;
      *((_QWORD *)v9 + 8) = BugCheckParameter3;
      *(UNICODE_STRING *)(v9 + 72) = *v19;
      *((_QWORD *)v9 + 5) = 0LL;
      *((_QWORD *)v9 + 3) = 0LL;
      *((_QWORD *)v9 + 16) = v15;
      *((_WORD *)v9 + 60) = v17 - 2;
      *((_WORD *)v9 + 61) = v17;
      ValueByName = CmpFindValueByName(BugCheckParameter3, v13, (unsigned __int8 **)&CmpImagePathString);
      if ( ValueByName == -1 )
      {
        v21 = (unsigned int)(unsigned __int16)*v18 + 46;
        Destination.MaximumLength = *v18 + 46;
        Destination.Buffer = (wchar_t *)guard_dispatch_icall_no_overrides(v21, 0LL, 540233027LL);
        if ( !Destination.Buffer
          || RtlAppendUnicodeToString(&Destination, L"System32\\Drivers\\") < 0
          || RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(v9 + 120)) < 0
          || RtlAppendUnicodeToString(&Destination, L".sys") < 0 )
        {
          goto LABEL_25;
        }
      }
      else
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, ValueByName, v46);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, ValueByName, v46);
        }
        if ( !CellFlat )
        {
          goto LABEL_25;
        }
        v23 = CmpValueToData(BugCheckParameter3, ValueByName, CellFlat, (unsigned int *)&Size, (unsigned int *)&v47);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v46);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v46);
        }
        if ( !v23 )
        {
          goto LABEL_25;
        }
        v24 = (unsigned int)Size;
        v25 = (wchar_t *)guard_dispatch_icall_no_overrides((unsigned int)Size, 0LL, 540233027LL);
        Destination.Buffer = v25;
        if ( !v25 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v47);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v47);
          }
          goto LABEL_25;
        }
        memmove(v25, v23, v24);
        v10 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
        Destination.Length = v24;
        Destination.MaximumLength = v24;
        if ( v10 )
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v47);
        }
        else
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v47);
        }
        v13 = v54;
      }
      v53.MaximumLength = *v18 + v19->Length + 94;
      v53.Buffer = (wchar_t *)guard_dispatch_icall_no_overrides(v53.MaximumLength, 0LL, 540298563LL);
      if ( !v53.Buffer
        || RtlAppendUnicodeStringToString(&v53, &CmpRegistryRootKeyPath) < 0
        || RtlAppendUnicodeStringToString(&v53, v19) < 0
        || RtlAppendUnicodeStringToString(&v53, &CmpServicesSubKeyPath) < 0
        || RtlAppendUnicodeStringToString(&v53, (PCUNICODE_STRING)(v9 + 120)) < 0 )
      {
LABEL_25:
        v8 = a7;
        goto LABEL_91;
      }
      v26 = *((_QWORD *)v9 + 3);
      if ( v26 )
      {
        guard_dispatch_icall_no_overrides(v26, *((unsigned __int16 *)v9 + 8));
      }
      v27 = *((_QWORD *)v9 + 5);
      *((UNICODE_STRING *)v9 + 1) = Destination;
      Destination = 0LL;
      if ( v27 )
      {
        guard_dispatch_icall_no_overrides(v27, *((unsigned __int16 *)v9 + 16));
      }
      v28 = a6;
      *((UNICODE_STRING *)v9 + 2) = v53;
      v29 = *v28;
      v53 = 0LL;
      if ( *(__int64 **)(v29 + 8) != v28 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v9 = v29;
      *((_QWORD *)v9 + 1) = v28;
      *(_QWORD *)(v29 + 8) = v9;
      *v28 = (__int64)v9;
      v30 = CmpFindValueByName(BugCheckParameter3, v13, (unsigned __int8 **)&CmpErrorControlString);
      if ( v30 == -1 )
      {
        *((_DWORD *)v9 + 35) = 1;
      }
      else
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v31 = HvpGetCellFlat(BugCheckParameter3, v30, v46);
        }
        else
        {
          v31 = HvpGetCellPaged(BugCheckParameter3, v30, v46);
        }
        if ( !v31 )
        {
          goto LABEL_88;
        }
        v32 = CmpValueToData(BugCheckParameter3, v30, v31, (unsigned int *)&Size, (unsigned int *)&v50);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v46);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v46);
        }
        if ( !v32 )
        {
          goto LABEL_88;
        }
        *((_DWORD *)v9 + 35) = *v32;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v50);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v50);
        }
      }
      v33 = CmpFindValueByName(BugCheckParameter3, v13, (unsigned __int8 **)&CmpGroupString);
      if ( v33 == -1 )
      {
        *((_DWORD *)v9 + 26) = 0;
        *((_QWORD *)v9 + 14) = 0LL;
      }
      else
      {
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v34 = HvpGetCellFlat(BugCheckParameter3, v33, v46);
        }
        else
        {
          v34 = HvpGetCellPaged(BugCheckParameter3, v33, v46);
        }
        if ( !v34 )
        {
          goto LABEL_88;
        }
        *((_QWORD *)v9 + 14) = CmpValueToData(BugCheckParameter3, v33, v34, (unsigned int *)&Size, (unsigned int *)&v51);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v46);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v46);
        }
        if ( !*((_QWORD *)v9 + 14) )
        {
          goto LABEL_88;
        }
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v51);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v51);
        }
        v35 = Size - 2;
        *((_WORD *)v9 + 52) = Size - 2;
        if ( v35 > (unsigned __int16)Size )
        {
          goto LABEL_88;
        }
        *((_WORD *)v9 + 53) = v35;
      }
      v36 = CmpFindValueByName(BugCheckParameter3, v13, (unsigned __int8 **)&CmpDriverDependencyString);
      if ( v36 == -1 )
      {
        *((_DWORD *)v9 + 22) = 0;
        *((_QWORD *)v9 + 12) = 0LL;
LABEL_85:
        v39 = CmpFindValueByName(BugCheckParameter3, v13, (unsigned __int8 **)&CmpTagString);
        if ( v39 != -1 )
        {
          TagIndex = CmpFindTagIndex(BugCheckParameter3a, v39, v59, (unsigned __int8 **)v9 + 13);
        }
        *((_DWORD *)v9 + 34) = TagIndex;
        v8 = 1;
        goto LABEL_90;
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v37 = HvpGetCellFlat(BugCheckParameter3, v36, v46);
      }
      else
      {
        v37 = HvpGetCellPaged(BugCheckParameter3, v36, v46);
      }
      if ( v37 )
      {
        *((_QWORD *)v9 + 12) = CmpValueToData(BugCheckParameter3, v36, v37, (unsigned int *)&Size, (unsigned int *)&v52);
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v46);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, v46);
        }
        if ( *((_QWORD *)v9 + 12) )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v52);
          }
          else
          {
            HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v52);
          }
          v38 = Size - 2;
          *((_WORD *)v9 + 44) = Size - 2;
          if ( v38 <= (unsigned __int16)Size )
          {
            *((_WORD *)v9 + 45) = v38;
            goto LABEL_85;
          }
        }
      }
LABEL_88:
      v9 = 0LL;
      v8 = 0;
    }
  }
LABEL_91:
  if ( Destination.Buffer )
  {
    guard_dispatch_icall_no_overrides((__int64)Destination.Buffer, Destination.Length);
  }
  if ( v53.Buffer )
  {
    guard_dispatch_icall_no_overrides((__int64)v53.Buffer, v53.Length);
  }
  if ( v9 )
  {
    v40 = *((_QWORD *)v9 + 3);
    if ( v40 )
    {
      guard_dispatch_icall_no_overrides(v40, *((unsigned __int16 *)v9 + 8));
    }
    v41 = *((_QWORD *)v9 + 5);
    if ( v41 )
    {
      guard_dispatch_icall_no_overrides(v41, *((unsigned __int16 *)v9 + 16));
    }
    v42 = (__int64)v55;
    v43 = v55[16];
    if ( v43 )
    {
      guard_dispatch_icall_no_overrides(v43, *((unsigned __int16 *)v55 + 60));
    }
    guard_dispatch_icall_no_overrides(v42, 144LL);
  }
  if ( v54 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v48);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v48);
    }
  }
  return v8;
}
