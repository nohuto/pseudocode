/*
 * XREFs of CmpGetSystemControlValues
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     __security_check_cookie
 *     CmpConvertLangId
 *     CmpFindControlSet
 *     CmpFindSubKeyByName
 *     CmpFindValueByName
 *     CmpGetBootValueData
 *     CmpInitializeThreadInfo
 *     CmpInitSecurityCache
 *     CmpWalkPath
 *     CmSelectQualifiedInstallLanguage
 *     HvHiveInitialize
 *     HvHiveStartMemoryBacked
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpGetSystemControlValues(_DWORD *a1, __int64 a2, char a3)
{
  _DWORD *v5; // rcx
  int started; // eax
  unsigned int v7; // ebx
  unsigned __int64 CellFlat; // rax
  __int64 v9; // rbx
  unsigned int SubKeyByName; // r14d
  __int64 v11; // rcx
  unsigned int ControlSet; // edx
  unsigned __int64 CellPaged; // rax
  ULONG_PTR v14; // rbx
  wchar_t **v15; // rbx
  unsigned int v16; // edi
  unsigned int v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // rsi
  unsigned int ValueByName; // esi
  unsigned int *v21; // r12
  unsigned int v22; // r12d
  unsigned __int64 v23; // rax
  __int64 v24; // rsi
  unsigned int v25; // eax
  wchar_t *v26; // rcx
  unsigned int *v27; // rax
  unsigned int v28; // eax
  __int64 result; // rax
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v31[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v32[2]; // [rsp+90h] [rbp-70h] BYREF
  int v33; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  _KAFFINITY_EX v35; // [rsp+B0h] [rbp-50h] BYREF

  v32[1] = 0;
  LOWORD(v30) = 0;
  v32[0] = -1;
  v33 = 0;
  v31[0] = -1;
  memset(&v35, 0, 24);
  v31[1] = 0;
  DestinationString = 0LL;
  memset_0(&v35.StaticBitmap[3], 0, 0x1B0uLL);
  CmpInitializeThreadInfo(&v35);
  memset_0(&CmControlHive, 0, 0x12E0uLL);
  CmpInitSecurityCache((__int64)&CmControlHive);
  HvHiveInitialize(v5);
  v35.StaticBitmap[3] = (unsigned __int64)&CmControlHive;
  qword_141000548 = (__int64)&v35.StaticBitmap[3];
  started = HvHiveStartMemoryBacked(
              (ULONG_PTR)&CmControlHive,
              4LL,
              1,
              0,
              a1,
              0LL,
              1,
              0LL,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              &v30,
              0LL,
              (__int64)&v35.StaticBitmap[3]);
  if ( started < 0 )
  {
    KeBugCheckEx(0x74u, 1uLL, 1uLL, (ULONG_PTR)&CmControlHive, started);
  }
  qword_141000548 = 0LL;
  v7 = a1[9];
  if ( a3 == 1 )
  {
    if ( (byte_14100059C & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat((__int64)&CmControlHive, v7, v31);
    }
    else
    {
      CellFlat = HvpGetCellPaged((ULONG_PTR)&CmControlHive, v7, v31);
    }
    v9 = CellFlat;
    if ( !CellFlat )
    {
      goto LABEL_74;
    }
    RtlInitUnicodeString(&DestinationString, L"ControlSetOverride");
    SubKeyByName = CmpFindSubKeyByName((ULONG_PTR)&CmControlHive, v9, &DestinationString.Length);
    if ( SubKeyByName == -1 )
    {
      goto LABEL_74;
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, L"current");
    ControlSet = CmpFindControlSet(
                   (ULONG_PTR)&CmControlHive,
                   v7,
                   (unsigned __int8 **)&DestinationString,
                   (_BYTE *)&v30 + 1);
    if ( ControlSet == -1 )
    {
      KeBugCheckEx(0x74u, 1uLL, 2uLL, (ULONG_PTR)&CmControlHive, (ULONG_PTR)&DestinationString);
    }
    if ( (byte_14100059C & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat((__int64)&CmControlHive, ControlSet, v31);
    }
    else
    {
      CellPaged = HvpGetCellPaged((ULONG_PTR)&CmControlHive, ControlSet, v31);
    }
    v14 = CellPaged;
    if ( !CellPaged )
    {
      goto LABEL_74;
    }
    RtlInitUnicodeString(&DestinationString, L"control");
    SubKeyByName = CmpFindSubKeyByName((ULONG_PTR)&CmControlHive, v14, &DestinationString.Length);
    if ( SubKeyByName == -1 )
    {
      KeBugCheckEx(0x74u, 1uLL, 3uLL, v14, (ULONG_PTR)&DestinationString);
    }
  }
  if ( (byte_14100059C & 1) != 0 )
  {
    HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v31);
  }
  else
  {
    HvpReleaseCellPaged((__int64)&CmControlHive, v31);
  }
  v15 = CmControlVector;
  while ( *v15 )
  {
    if ( a3 != 1 || *((_BYTE *)v15 + 40) )
    {
      v16 = -1;
      v17 = CmpWalkPath((ULONG_PTR)&CmControlHive, SubKeyByName, *v15);
      if ( v17 != -1 )
      {
        if ( (byte_14100059C & 1) != 0 )
        {
          v18 = HvpGetCellFlat((__int64)&CmControlHive, v17, v31);
        }
        else
        {
          v18 = HvpGetCellPaged((ULONG_PTR)&CmControlHive, v17, v31);
        }
        v19 = v18;
        if ( !v18 )
        {
          goto LABEL_74;
        }
        RtlInitUnicodeString(&DestinationString, v15[1]);
        ValueByName = CmpFindValueByName((ULONG_PTR)&CmControlHive, v19, (unsigned __int8 **)&DestinationString);
        if ( (byte_14100059C & 1) != 0 )
        {
          HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v31);
        }
        else
        {
          HvpReleaseCellPaged((__int64)&CmControlHive, v31);
        }
        if ( ValueByName != -1 )
        {
          v21 = (unsigned int *)v15[3];
          if ( v21 )
          {
            v22 = *v21;
          }
          else
          {
            v22 = 4;
          }
          if ( (byte_14100059C & 1) != 0 )
          {
            v23 = HvpGetCellFlat((__int64)&CmControlHive, ValueByName, v32);
          }
          else
          {
            v23 = HvpGetCellPaged((ULONG_PTR)&CmControlHive, ValueByName, v32);
          }
          v24 = v23;
          if ( !v23 )
          {
            goto LABEL_74;
          }
          v25 = *(_DWORD *)(v23 + 4);
          LOBYTE(v30) = v25 >= 0x80000000;
          v16 = v25 + 0x80000000;
          if ( v25 < 0x80000000 )
          {
            v16 = v25;
          }
          if ( v22 < v16 )
          {
            v16 = v22;
          }
          if ( v16 && !CmpGetBootValueData(0x80000000, v24, (char *)v15[2], v16) )
          {
            if ( (byte_14100059C & 1) != 0 )
            {
              HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v32);
            }
            else
            {
              HvpReleaseCellPaged((__int64)&CmControlHive, v32);
            }
            goto LABEL_74;
          }
          v26 = v15[4];
          if ( v26 )
          {
            *(_DWORD *)v26 = *(_DWORD *)(v24 + 12);
          }
          if ( (byte_14100059C & 1) != 0 )
          {
            HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v32);
          }
          else
          {
            HvpReleaseCellPaged((__int64)&CmControlHive, v32);
          }
        }
      }
      v27 = (unsigned int *)v15[3];
      if ( v27 )
      {
        *v27 = v16;
      }
      v15 += 6;
    }
    else
    {
      v15 += 6;
    }
  }
  if ( CmDefaultLanguageIdType == 1 )
  {
    PsDefaultSystemLocaleId = (unsigned __int16)CmpConvertLangId(
                                                  (__int64)CmDefaultLanguageId,
                                                  CmDefaultLanguageIdLength);
  }
  else if ( !a3 )
  {
    PsDefaultSystemLocaleId = 1033;
  }
  if ( CmInstallUILanguageIdType == 1 )
  {
    PsInstallUILanguageId = CmpConvertLangId((__int64)CmInstallUILanguageId, CmInstallUILanguageIdLength);
  }
  if ( !a3 )
  {
    v28 = CmSelectQualifiedInstallLanguage(v11, SubKeyByName, &v33, (unsigned __int16)PsInstallUILanguageId);
    if ( v28 )
    {
      if ( !psMUITest )
      {
        KeBugCheckEx(0x12Au, 1uLL, v28, 0LL, 0LL);
      }
      PsInstallUILanguageId = PsDefaultSystemLocaleId;
    }
    else if ( (unsigned __int16)PsInstallUILanguageId != v33 )
    {
      PsInstallUILanguageId = v33;
      CmInstallUILanguageFallbackToOOBm = 1;
    }
  }
  PsDefaultThreadLocaleId = PsDefaultSystemLocaleId;
  if ( !PsMachineUILanguageId || a3 == 1 )
  {
    PsMachineUILanguageId = PsInstallUILanguageId;
  }
LABEL_74:
  result = *(_QWORD *)&v35.Count;
  KeGetCurrentThread()[1].UserAffinity = *(_KAFFINITY_EX **)&v35.Count;
  return result;
}
