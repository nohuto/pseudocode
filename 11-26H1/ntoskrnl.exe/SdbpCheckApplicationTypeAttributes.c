/*
 * XREFs of SdbpCheckApplicationTypeAttributes
 * Callers:
 *     SdbpCheckBackupApplicationAttributes
 *     SdbpCheckPackageAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchW
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbGetTagFromTagID
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     ULongLongMult
 */

__int64 __fastcall SdbpCheckApplicationTypeAttributes(int *a1, _RTL_RUN_ONCE *a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // r15d
  unsigned __int64 v6; // r14
  unsigned int v7; // eax
  int v10; // ebp
  unsigned int FirstTag; // r10d
  __int64 v12; // rbx
  ULONGLONG v13; // r9
  ULONGLONG v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // rax
  ULONGLONG v18; // rcx
  int v19; // ecx
  int v20; // eax
  bool v21; // zf
  unsigned __int16 *v22; // rax
  int v23; // eax
  unsigned __int64 QWORDTag; // rax
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  int DWORDTag; // ecx
  unsigned __int16 *v28; // rax
  unsigned __int16 *StringTagPtr; // rax
  ULONGLONG pullResult; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+70h] [rbp+18h]

  v32 = a3;
  v4 = 0;
  *a1 = 0;
  v6 = 0LL;
  v7 = a3;
  v10 = 1;
  while ( v6 < 0x10 )
  {
    FirstTag = SdbFindFirstTag((__int64)a2, v7, *((_WORD *)&unk_140E0EEE0 + 2 * v6));
    if ( !FirstTag )
    {
      goto LABEL_19;
    }
    v12 = 0LL;
    v13 = 0LL;
    if ( a4[2] )
    {
      while ( 1 )
      {
        v14 = a4[1];
        pullResult = 0LL;
        if ( ULongLongMult(v14, v13, &pullResult) < 0 )
        {
          break;
        }
        v18 = a4[5];
        v17 = v18 + pullResult;
        if ( v18 + pullResult < v18 )
        {
          v17 = -1LL;
          goto LABEL_10;
        }
        v19 = 0;
LABEL_11:
        v12 = 0LL;
        if ( !v19 )
        {
          v12 = v17;
        }
        if ( *(_WORD *)v12 != *(_WORD *)(v16 + 4 * v6) )
        {
          v12 = 0LL;
          v13 = v15 + 1;
          if ( v13 < a4[2] )
          {
            continue;
          }
        }
        goto LABEL_15;
      }
      v17 = 0LL;
LABEL_10:
      v19 = -1073741675;
      goto LABEL_11;
    }
LABEL_15:
    v20 = *((unsigned __int16 *)&unk_140E0EEE0 + 2 * v6);
    if ( !v12 )
    {
      if ( (_WORD)v20 == 24577 )
      {
        goto LABEL_19;
      }
      if ( (unsigned __int16)SdbGetTagFromTagID((__int64)a2, v32) != 28768 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckApplicationTypeAttributes",
          5589LL,
          (__int64)"Failed to find Attribute to use for sdb tag");
        return v4;
      }
LABEL_18:
      v10 = 0;
      goto LABEL_19;
    }
    if ( (unsigned __int16)v20 > 0x6011u )
    {
      switch ( v20 )
      {
        case 24617:
        case 24618:
        case 24619:
        case 24642:
          goto LABEL_31;
        case 24644:
          StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
          if ( !StringTagPtr )
          {
            return v4;
          }
          v23 = SdbpCheckUptoStringVersion(StringTagPtr, *(_WORD **)(v12 + 8));
          break;
        case 24646:
          v28 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
          if ( !v28 )
          {
            return v4;
          }
          v23 = SdbpCheckFromStringVersion(v28, *(_WORD **)(v12 + 8));
          break;
        default:
          v21 = v20 == 24648;
LABEL_30:
          if ( !v21 )
          {
            return v4;
          }
LABEL_31:
          v22 = (unsigned __int16 *)SdbGetStringTagPtr(a2, FirstTag);
          if ( !v22 )
          {
            return v4;
          }
          v23 = AslStringPatternMatchW(v22, *(WCHAR **)(v12 + 8));
          break;
      }
    }
    else
    {
      if ( (_WORD)v20 == 24593 )
      {
        goto LABEL_31;
      }
      if ( v20 == 16453 )
      {
        DWORDTag = SdbReadDWORDTag((__int64)a2, FirstTag, 0xFFFFFFFF);
        if ( DWORDTag == -1 )
        {
          return v4;
        }
        v23 = DWORDTag == *(_DWORD *)(v12 + 8);
      }
      else
      {
        if ( v20 != 20500 )
        {
          if ( v20 == 20501 )
          {
            goto LABEL_38;
          }
          if ( v20 == 20502 )
          {
            goto LABEL_36;
          }
          if ( v20 != 20503 )
          {
            if ( v20 != 20504 )
            {
              if ( v20 != 20505 )
              {
                v21 = v20 == 24577;
                goto LABEL_30;
              }
LABEL_36:
              QWORDTag = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
              if ( QWORDTag == -1LL )
              {
                return v4;
              }
              v23 = SdbpCheckUptoVersion(QWORDTag, *(_QWORD *)(v12 + 8));
              goto LABEL_33;
            }
LABEL_38:
            v25 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
            if ( v25 == -1LL )
            {
              return v4;
            }
            v23 = SdbpCheckFromVersion(v25, *(_QWORD *)(v12 + 8));
            goto LABEL_33;
          }
        }
        v26 = SdbReadQWORDTag((__int64)a2, FirstTag, -1LL);
        if ( v26 == -1LL )
        {
          return v4;
        }
        v23 = SdbpCheckVersion(v26, *(_QWORD *)(v12 + 8));
      }
    }
LABEL_33:
    if ( !v10 || !v23 )
    {
      goto LABEL_18;
    }
    v10 = 1;
LABEL_19:
    v7 = v32;
    ++v6;
  }
  *a1 = v10;
  return 1;
}
