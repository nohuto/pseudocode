/*
 * XREFs of SdbpGetRegistryMatchingAttributes
 * Callers:
 *     SdbpCheckMatchingRegistry
 *     SdbpCheckMatchingWildcardRegistry
 * Callees:
 *     AslLogCallPrintf
 *     MmIsUserAddress
 *     RtlReadUShortFromUser
 *     SdbFindFirstTag
 *     SdbGetBinaryTagData
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 */

__int64 __fastcall SdbpGetRegistryMatchingAttributes(
        _RTL_RUN_ONCE *a1,
        unsigned int a2,
        unsigned __int16 **a3,
        __int64 *a4,
        _DWORD *a5,
        __int64 *a6,
        _DWORD *a7,
        __int64 *a8,
        __int64 *a9,
        _QWORD *a10)
{
  __int64 v10; // rbp
  unsigned int v13; // r13d
  unsigned int FirstTag; // eax
  unsigned __int16 *StringTagPtr; // rax
  unsigned __int16 *v16; // rsi
  unsigned __int16 UShortFromUser; // ax
  int v18; // r14d
  __int64 v19; // r12
  __int64 BinaryTagData; // r15
  unsigned int v21; // eax
  unsigned int v22; // eax
  int DWORDTag; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned int v29; // eax
  __int64 QWORDTag; // rax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // edi
  unsigned int TagDataSize; // eax
  unsigned int v35; // eax
  int v37; // [rsp+20h] [rbp-58h]
  __int64 v38; // [rsp+30h] [rbp-48h]

  v10 = 0LL;
  *a3 = 0LL;
  *a4 = 0LL;
  v13 = 0;
  *a5 = 0;
  *a6 = 0LL;
  *a7 = 0;
  *a8 = 0LL;
  *a9 = 0LL;
  *a10 = 0LL;
  FirstTag = SdbFindFirstTag((__int64)a1, a2, 24577);
  if ( FirstTag )
  {
    StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a1, FirstTag);
    v16 = StringTagPtr;
    if ( !StringTagPtr
      || (!MmIsUserAddress(StringTagPtr) ? (UShortFromUser = *v16) : (UShortFromUser = RtlReadUShortFromUser(v16)),
          !UShortFromUser) )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpGetRegistryMatchingAttributes", 1054LL, (__int64)"Failed to read key path");
      return v13;
    }
    v38 = 0LL;
    v37 = 0;
    v18 = 0;
    v19 = 0LL;
    BinaryTagData = 0LL;
    v21 = SdbFindFirstTag((__int64)a1, a2, 24624);
    if ( v21 )
    {
      v38 = SdbGetStringTagPtr(a1, v21);
    }
    v22 = SdbFindFirstTag((__int64)a1, a2, 16465);
    if ( v22 )
    {
      DWORDTag = SdbReadDWORDTag((__int64)a1, v22, 0);
      v18 = DWORDTag;
      if ( !DWORDTag )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetRegistryMatchingAttributes",
          1073LL,
          (__int64)"Failed to read value type",
          0);
        return v13;
      }
      v24 = DWORDTag - 1;
      if ( v24 )
      {
        v25 = v24 - 1;
        if ( v25 )
        {
          v26 = v25 - 1;
          if ( !v26 )
          {
            v32 = SdbFindFirstTag((__int64)a1, a2, 36882);
            v33 = v32;
            if ( !v32 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetRegistryMatchingAttributes",
                1120LL,
                (__int64)"Failed to get TAG_REG_VALUE_DATA_BINARY",
                0);
              return v13;
            }
            BinaryTagData = SdbGetBinaryTagData((__int64)a1, v32);
            if ( !BinaryTagData )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetRegistryMatchingAttributes",
                1126LL,
                (__int64)"Failed to read value data",
                0);
              return v13;
            }
            TagDataSize = SdbGetTagDataSize((__int64)a1, v33);
            if ( TagDataSize == 0x20000000 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetRegistryMatchingAttributes",
                1132LL,
                (__int64)"Failed to read value data size",
                0);
              return v13;
            }
            v10 = TagDataSize;
            QWORDTag = 0LL;
            goto LABEL_27;
          }
          v27 = v26 - 1;
          if ( !v27 )
          {
            v31 = SdbFindFirstTag((__int64)a1, a2, 16466);
            if ( !v31 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetRegistryMatchingAttributes",
                1100LL,
                (__int64)"Failed to get TAG_REG_VALUE_DATA_DWORD",
                0);
              return v13;
            }
            v37 = SdbReadDWORDTag((__int64)a1, v31, 0);
            goto LABEL_26;
          }
          v28 = v27 - 3;
          if ( v28 )
          {
            if ( v28 != 4 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetRegistryMatchingAttributes",
                1138LL,
                (__int64)"Unknown registry value type",
                0);
              return v13;
            }
            v29 = SdbFindFirstTag((__int64)a1, a2, 20507);
            if ( !v29 )
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpGetRegistryMatchingAttributes",
                1110LL,
                (__int64)"Failed to get TAG_REG_VALUE_DATA_QWORD",
                0);
              return v13;
            }
            QWORDTag = SdbReadQWORDTag((__int64)a1, v29, 0LL);
LABEL_27:
            v13 = 1;
            *a3 = v16;
            *a4 = v38;
            *a5 = v18;
            *a6 = v19;
            *a7 = v37;
            *a8 = QWORDTag;
            *a9 = BinaryTagData;
            *a10 = v10;
            return v13;
          }
        }
      }
      v35 = SdbFindFirstTag((__int64)a1, a2, 24625);
      if ( !v35 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetRegistryMatchingAttributes",
          1086LL,
          (__int64)"Failed to get TAG_REG_VALUE_DATA_SZ",
          0);
        return v13;
      }
      v19 = SdbGetStringTagPtr(a1, v35);
      if ( !v19 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetRegistryMatchingAttributes",
          1092LL,
          (__int64)"Failed to read value data",
          0);
        return v13;
      }
    }
LABEL_26:
    QWORDTag = 0LL;
    goto LABEL_27;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpGetRegistryMatchingAttributes", 1042LL, (__int64)"Failed to get key path tag");
  return v13;
}
