/*
 * XREFs of CmpIsLoadType
 * Callers:
 *     CmpFindDrivers
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFindSubKeyByName
 *     CmpFindValueByName
 *     CmpGetNodeName
 *     CmpValueToData
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     RtlInitUnicodeStringEx
 */

char CmpIsLoadType(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        ULONG_PTR BugCheckParameter3a,
        __int64 a7,
        ...)
{
  unsigned int ValueByName; // r14d
  bool v8; // zf
  __int64 CellPaged; // rax
  __int64 v11; // r15
  ULONG_PTR v12; // rsi
  const WCHAR *NodeName; // rax
  __int64 v14; // r12
  ULONG_PTR v15; // rdi
  unsigned int SubKeyByName; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // edi
  ULONG_PTR v20; // rax
  _DWORD *v21; // rdi
  __int64 *v22; // rdi
  unsigned int v23; // eax
  __int64 v24; // rax
  ULONG_PTR CellFlat; // rax
  _DWORD *v26; // rsi
  char v27; // al
  char v28; // di
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v32; // [rsp+90h] [rbp+40h] BYREF
  int v33; // [rsp+94h] [rbp+44h]
  int v34; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+58h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+78h] BYREF
  va_list va; // [rsp+C8h] [rbp+78h]
  __int64 v38; // [rsp+D0h] [rbp+80h] BYREF
  va_list va1; // [rsp+D0h] [rbp+80h]
  __int64 v40; // [rsp+D8h] [rbp+88h] BYREF
  va_list va2; // [rsp+D8h] [rbp+88h]
  va_list va3; // [rsp+E0h] [rbp+90h] BYREF

  va_start(va3, a7);
  va_start(va2, a7);
  va_start(va1, a7);
  va_start(va, a7);
  v36 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v38 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v40 = va_arg(va3, _QWORD);
  v35 = a4;
  v34 = a3;
  ValueByName = -1;
  v8 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
  a5 = 0xFFFFFFFFLL;
  v40 = 0xFFFFFFFFLL;
  LODWORD(v35) = 0;
  v32 = -1;
  v33 = 0;
  v30 = 0xFFFFFFFFLL;
  v36 = 0xFFFFFFFFLL;
  DestinationString = 0LL;
  v38 = 0xFFFFFFFFLL;
  LOWORD(v34) = 0;
  if ( v8 )
  {
    CellPaged = HvpGetCellPaged(BugCheckParameter3, a2, (__int64 *)va2);
  }
  else
  {
    CellPaged = HvpGetCellFlat(BugCheckParameter3, a2, (unsigned int *)va2);
  }
  v11 = CellPaged;
  if ( !CellPaged )
  {
    return CellPaged;
  }
  v12 = BugCheckParameter3a;
  if ( !BugCheckParameter3a || !a7 )
  {
    goto LABEL_41;
  }
  NodeName = CmpGetNodeName(BugCheckParameter3, CellPaged, &v34);
  v14 = (__int64)NodeName;
  if ( !NodeName )
  {
    goto LABEL_40;
  }
  v15 = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, NodeName) >= 0 )
  {
    SubKeyByName = CmpFindSubKeyByName(v12, a7, &DestinationString.Length);
    if ( SubKeyByName != -1 )
    {
      v17 = (*(_BYTE *)(v12 + 140) & 1) != 0
          ? HvpGetCellFlat(v12, SubKeyByName, &v32)
          : HvpGetCellPaged(v12, SubKeyByName, &v32);
      if ( v17 )
      {
        v15 = v12;
        ValueByName = CmpFindValueByName(v12, v17, (unsigned __int8 **)&CmpStartString);
        if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v12, (__int64)&v32);
        }
        else
        {
          HvpReleaseCellPaged(v12, &v32);
        }
      }
    }
  }
  guard_dispatch_icall_no_overrides(v14, (unsigned __int16)v34);
  if ( ValueByName == -1 )
  {
LABEL_40:
    v18 = CmpFindValueByName(BugCheckParameter3, v11, (unsigned __int8 **)L"\b\n");
    v19 = v18;
    if ( v18 == -1 )
    {
      goto LABEL_59;
    }
    v20 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0
        ? HvpGetCellFlat(BugCheckParameter3, v18, (unsigned int *)va)
        : HvpGetCellPaged(BugCheckParameter3, v18, (__int64 *)va);
    if ( !v20 )
    {
      goto LABEL_59;
    }
    v21 = CmpValueToData(BugCheckParameter3, v19, v20, (unsigned int *)&v35, (unsigned int *)&v30);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)va);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)va);
    }
    if ( !v21 )
    {
      goto LABEL_59;
    }
    v8 = (*v21 & 0xB) == 0;
    v22 = &CmpDriverWildcardString;
    if ( v8 )
    {
      v22 = &CmpServiceWildcardString;
    }
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v30);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v30);
    }
    v23 = CmpFindSubKeyByName(v12, a7, (unsigned __int16 *)v22);
    if ( v23 == -1 )
    {
      goto LABEL_41;
    }
    v24 = (*(_BYTE *)(v12 + 140) & 1) != 0 ? HvpGetCellFlat(v12, v23, &v32) : HvpGetCellPaged(v12, v23, &v32);
    if ( !v24 )
    {
      goto LABEL_41;
    }
    v15 = v12;
    ValueByName = CmpFindValueByName(v12, v24, (unsigned __int8 **)&CmpStartString);
    if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v12, (__int64)&v32);
    }
    else
    {
      HvpReleaseCellPaged(v12, &v32);
    }
    if ( ValueByName == -1 )
    {
LABEL_41:
      ValueByName = CmpFindValueByName(BugCheckParameter3, v11, (unsigned __int8 **)&CmpStartString);
      if ( ValueByName == -1 )
      {
        goto LABEL_59;
      }
      v15 = BugCheckParameter3;
    }
  }
  if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v15, ValueByName, (unsigned int *)va1);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v15, ValueByName, (__int64 *)va1);
  }
  if ( CellFlat )
  {
    v26 = CmpValueToData(v15, ValueByName, CellFlat, (unsigned int *)&v35, (unsigned int *)&a5);
    if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v15, (__int64)va1);
    }
    else
    {
      HvpReleaseCellPaged(v15, (unsigned int *)va1);
    }
    if ( v26 )
    {
      v27 = *(_BYTE *)(v15 + 140) & 1;
      if ( *v26 == 1 )
      {
        if ( v27 )
        {
          HvpReleaseCellFlat(v15, (__int64)&a5);
        }
        else
        {
          HvpReleaseCellPaged(v15, (unsigned int *)&a5);
        }
        v28 = 1;
        goto LABEL_60;
      }
      if ( v27 )
      {
        HvpReleaseCellFlat(v15, (__int64)&a5);
      }
      else
      {
        HvpReleaseCellPaged(v15, (unsigned int *)&a5);
      }
    }
  }
LABEL_59:
  v28 = 0;
LABEL_60:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)va2);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)va2);
  }
  LOBYTE(CellPaged) = v28;
  return CellPaged;
}
