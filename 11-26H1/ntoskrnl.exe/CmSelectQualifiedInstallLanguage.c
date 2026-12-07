/*
 * XREFs of CmSelectQualifiedInstallLanguage
 * Callers:
 *     CmpGetSystemControlValues
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _wcsicmp
 *     CmpCopyCompressedName
 *     CmpFindSubKeyByNumber
 *     CmpFindValueByName
 *     CmpValueToData
 *     CmpWalkPath
 *     DownLevelLangIDToLanguageName
 *     DownLevelLanguageNameToLangID
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmSelectQualifiedInstallLanguage(__int64 a1, unsigned int a2, _DWORD *a3, int a4)
{
  char v4; // r12
  int v7; // r15d
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rsi
  unsigned int ValueByName; // eax
  unsigned int v13; // esi
  ULONG_PTR v14; // rax
  PVOID v15; // rax
  unsigned int v16; // eax
  _DWORD *v17; // rax
  unsigned int v19; // ecx
  char v20; // r13
  char v21; // r14
  int v22; // esi
  unsigned __int64 CellFlat; // rax
  __int64 v24; // r15
  unsigned int v25; // eax
  unsigned int v26; // r14d
  ULONG_PTR v27; // rax
  bool v28; // si
  int v29; // eax
  unsigned __int16 v30; // r14
  unsigned __int16 v31; // si
  unsigned __int64 v32; // rcx
  unsigned __int16 v33; // ax
  char v34; // [rsp+30h] [rbp-D0h]
  int v35; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+38h] [rbp-C8h]
  unsigned int v37[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v38[2]; // [rsp+48h] [rbp-B8h] BYREF
  size_t Size; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v43; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v45; // [rsp+80h] [rbp-80h]
  _DWORD *v46; // [rsp+88h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  wchar_t Str2[88]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v49[176]; // [rsp+150h] [rbp+50h] BYREF
  wchar_t Str1[88]; // [rsp+200h] [rbp+100h] BYREF

  v36 = a4;
  v4 = 0;
  v38[0] = -1;
  v41[0] = -1;
  v42[0] = -1;
  v37[0] = -1;
  v44 = 0xFFFFFFFFLL;
  v40 = 0xFFFFFFFFLL;
  v46 = a3;
  v43 = 0;
  v7 = a4;
  v38[1] = 0;
  DestinationString = 0LL;
  v41[1] = 0;
  v42[1] = 0;
  v37[1] = 0;
  LODWORD(Size) = 0;
  memset_0(v49, 0, 0xAAuLL);
  memset_0(Str2, 0, 0xAAuLL);
  memset_0(Str1, 0, 0xAAuLL);
  if ( !a3 )
  {
    return 1LL;
  }
  *a3 = 0;
  if ( v7 )
  {
    v8 = 70;
    if ( !(unsigned int)DownLevelLangIDToLanguageName(v7, Str1, 85, 0) )
    {
      v7 = 0;
      v36 = 0;
    }
  }
  else
  {
    v8 = 38;
  }
  v9 = CmpWalkPath((ULONG_PTR)&CmControlHive, a2, L"MUI\\Settings");
  if ( v9 != -1 )
  {
    v10 = (byte_14100059C & 1) != 0
        ? HvpGetCellFlat((__int64)&CmControlHive, v9, v41)
        : HvpGetCellPaged((ULONG_PTR)&CmControlHive, v9, v41);
    v11 = v10;
    if ( v10 )
    {
      RtlInitUnicodeString(&DestinationString, L"PreferredUILanguages");
      ValueByName = CmpFindValueByName((ULONG_PTR)&CmControlHive, v11, (unsigned __int8 **)&DestinationString);
      v13 = ValueByName;
      if ( ValueByName != -1 )
      {
        v14 = (byte_14100059C & 1) != 0
            ? HvpGetCellFlat((__int64)&CmControlHive, ValueByName, v38)
            : HvpGetCellPaged((ULONG_PTR)&CmControlHive, ValueByName, v38);
        if ( v14 )
        {
          if ( *(_DWORD *)(v14 + 12) == 7 )
          {
            v15 = CmpValueToData((ULONG_PTR)&CmControlHive, v13, v14, (unsigned int *)&Size, (unsigned int *)&v40);
            if ( v15 )
            {
              if ( (unsigned int)Size < 0xA8 )
              {
                memmove(v49, v15, (unsigned int)Size);
                PsMachineUILanguageId = DownLevelLanguageNameToLangID(v49, 0);
              }
              if ( (byte_14100059C & 1) != 0 )
              {
                HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v40);
              }
              else
              {
                HvpReleaseCellPaged((__int64)&CmControlHive, (unsigned int *)&v40);
              }
            }
          }
          if ( (byte_14100059C & 1) != 0 )
          {
            HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v38);
          }
          else
          {
            HvpReleaseCellPaged((__int64)&CmControlHive, v38);
          }
        }
      }
      if ( (byte_14100059C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v41);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, v41);
      }
    }
  }
  v16 = CmpWalkPath((ULONG_PTR)&CmControlHive, a2, L"MUI\\UILanguages");
  if ( v16 == -1 )
  {
    return v8;
  }
  v17 = (_DWORD *)((byte_14100059C & 1) != 0
                 ? HvpGetCellFlat((__int64)&CmControlHive, v16, v42)
                 : HvpGetCellPaged((ULONG_PTR)&CmControlHive, v16, v42));
  v45 = v17;
  if ( !v17 )
  {
    return v8;
  }
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v34 = 0;
  v22 = 0;
  v35 = 0;
  LODWORD(v40) = 0;
  v8 &= ~2u;
  while ( 1 )
  {
    v41[0] = v19;
    CmpFindSubKeyByNumber((ULONG_PTR)&CmControlHive, v17, v19, (int *)&v43);
    if ( v43 == -1 )
    {
      break;
    }
    if ( (byte_14100059C & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat((__int64)&CmControlHive, v43, v37);
    }
    else
    {
      CellFlat = HvpGetCellPaged((ULONG_PTR)&CmControlHive, v43, v37);
    }
    v24 = CellFlat;
    if ( !CellFlat )
    {
      v7 = v36;
      goto LABEL_62;
    }
    RtlInitUnicodeString(&DestinationString, L"Type");
    v25 = CmpFindValueByName((ULONG_PTR)&CmControlHive, v24, (unsigned __int8 **)&DestinationString);
    v26 = v25;
    if ( v25 == -1 )
    {
      goto LABEL_86;
    }
    v27 = (byte_14100059C & 1) != 0
        ? HvpGetCellFlat((__int64)&CmControlHive, v25, v38)
        : HvpGetCellPaged((ULONG_PTR)&CmControlHive, v25, v38);
    if ( !v27 )
    {
      goto LABEL_86;
    }
    v28 = 0;
    if ( *(_DWORD *)(v27 + 12) == 4 )
    {
      v29 = *(_DWORD *)CmpValueToData((ULONG_PTR)&CmControlHive, v26, v27, (unsigned int *)&Size, (unsigned int *)&v44);
      LODWORD(v40) = v29;
      if ( (v29 & 3) != 0 )
      {
        v28 = (v29 & 0x10) != 0;
      }
      if ( (byte_14100059C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v44);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, (unsigned int *)&v44);
      }
    }
    if ( (byte_14100059C & 1) != 0 )
    {
      HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v38);
    }
    else
    {
      HvpReleaseCellPaged((__int64)&CmControlHive, v38);
    }
    if ( !v28 )
    {
      v22 = v35;
LABEL_86:
      if ( (byte_14100059C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v37);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, v37);
      }
      v7 = v36;
      v21 = v34;
      goto LABEL_62;
    }
    v30 = *(_WORD *)(v24 + 72);
    if ( (*(_BYTE *)(v24 + 2) & 0x20) != 0 )
    {
      v31 = 2 * v30;
      if ( (unsigned __int16)(2 * v30) > 0xA8u )
      {
        goto LABEL_58;
      }
      CmpCopyCompressedName((unsigned __int64)Str2, v31, v24 + 76, *(unsigned __int16 *)(v24 + 72));
    }
    else
    {
      if ( v30 > 0xA8u )
      {
LABEL_58:
        if ( (byte_14100059C & 1) != 0 )
        {
          HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v37);
        }
        else
        {
          HvpReleaseCellPaged((__int64)&CmControlHive, v37);
        }
        v7 = v36;
        v21 = v34;
LABEL_61:
        v22 = v35;
        goto LABEL_62;
      }
      memmove(Str2, (const void *)(v24 + 76), *(unsigned __int16 *)(v24 + 72));
      v31 = v30;
    }
    if ( (byte_14100059C & 1) != 0 )
    {
      HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v37);
    }
    else
    {
      HvpReleaseCellPaged((__int64)&CmControlHive, v37);
    }
    v32 = v31 & 0xFFFE;
    if ( v32 >= 0xAA )
    {
      _report_rangecheckfailure();
    }
    *(wchar_t *)((char *)Str2 + v32) = 0;
    v33 = DownLevelLanguageNameToLangID(Str2, 0);
    v7 = v36;
    v21 = v34;
    v22 = v33;
    if ( !v33 || v33 == 127 )
    {
      goto LABEL_61;
    }
    if ( v36 && !v34 && !wcsicmp(Str1, Str2) )
    {
      v21 = 1;
      v34 = 1;
      v8 &= ~0x40u;
    }
    if ( v20 )
    {
      if ( v4 || (v40 & 2) == 0 )
      {
        goto LABEL_61;
      }
      v4 = 1;
      v35 = v22;
    }
    else
    {
      if ( v4 )
      {
        goto LABEL_61;
      }
      v35 = v22;
      if ( (v40 & 2) != 0 )
      {
        v4 = 1;
      }
      else
      {
        v20 = 1;
      }
    }
LABEL_62:
    v17 = v45;
    v19 = v41[0] + 1;
  }
  if ( (byte_14100059C & 1) != 0 )
  {
    HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v42);
  }
  else
  {
    HvpReleaseCellPaged((__int64)&CmControlHive, v42);
  }
  if ( v20 || v4 )
  {
    v8 &= ~4u;
  }
  if ( v21 )
  {
    *v46 = v7;
    return 0;
  }
  if ( v4 || v20 )
  {
    *v46 = v22;
    return 0;
  }
  return v8;
}
