/*
 * XREFs of RtlpLocateActivationContextSection
 * Callers:
 *     RtlpFindActivationContextSection_FillOutReturnedData
 *     RtlpFindNextActivationContextSection
 *     RtlpLocateActivationContextSectionForQuery
 *     RtlpQueryAssemblyInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextCompatibilityInformation
 *     RtlpQueryInformationActivationContextDetailedInformation
 *     RtlpQueryInformationActivationContextManifestResourceName
 *     RtlpQueryRunLevel
 *     RtlQueryActivationContextApplicationSettings
 * Callees:
 *     __security_check_cookie
 *     bsearch
 *     DbgPrintEx
 */

__int64 __fastcall RtlpLocateActivationContextSection(_DWORD *a1, _QWORD *a2, unsigned int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r10d
  unsigned int v9; // eax
  unsigned int *v10; // rcx
  size_t v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rax
  unsigned int v15; // eax
  unsigned int *v16; // rdx
  unsigned int *v17; // rcx
  __int64 v18; // r9
  unsigned int v19; // eax
  unsigned int v20; // edx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // eax
  unsigned int v25; // edi
  unsigned int j; // r9d
  char *v27; // rsi
  __int64 i; // r9
  __int64 v29; // rax
  char *v30; // r11
  unsigned int v31; // eax
  __int128 Key; // [rsp+40h] [rbp-48h] BYREF

  v5 = a1[3];
  if ( v5 < 0x20 || a1[1] < 0x20u )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS/RTL: Activation context data at %p too small; TotalSize = %lu; HeaderSize = %lu\n",
      a1,
      v5,
      a1[1]);
    return 3222601731LL;
  }
  if ( a2 )
  {
    v21 = (unsigned int)a1[5];
    if ( (_DWORD)v21 )
    {
      if ( (int)v21 + 16 > v5 || (unsigned int)(v21 + 16) < 0x10 || (unsigned int)v21 >= v5 )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS/RTL: Extended TOC offset (%ld) is outside bounds of activation context data (%lu bytes)\n",
          v21,
          a1[3]);
        return 3222601731LL;
      }
      v22 = *(unsigned int *)((char *)a1 + v21 + 4);
      v23 = *(unsigned int *)((char *)a1 + v21 + 8);
      v24 = 24 * v22;
      if ( (unsigned __int64)(24 * v22) > 0xFFFFFFFF
        || v24 + (unsigned int)v23 > v5
        || v24 + (unsigned int)v23 < v24
        || (unsigned int)v23 >= v5 )
      {
        DbgPrintEx(
          0x33u,
          0,
          "SXS/RTL: Extended TOC entry array (starting at offset %ld; count = %lu; entry size = %u) is outside bounds of "
          "activation context data (%lu bytes)\n",
          v23,
          v22,
          24,
          v5);
        return 3222601731LL;
      }
      v27 = (char *)a1 + v23;
      for ( i = 0LL; (unsigned int)i < (unsigned int)v22; i = (unsigned int)(i + 1) )
      {
        v29 = *a2 - *(_QWORD *)&v27[24 * i];
        v30 = &v27[24 * i];
        if ( *a2 == *(_QWORD *)v30 )
        {
          v29 = a2[1] - *((_QWORD *)v30 + 1);
        }
        if ( !v29 )
        {
          v31 = *((_DWORD *)v30 + 4);
          if ( v31 + 16 > v5 || v31 + 16 < 0x10 || v31 >= v5 )
          {
            DbgPrintEx(
              0x33u,
              0,
              "SXS/RTL: Extended TOC section TOC %d (offset: %ld, size: %u) is outside activation context data bounds (%lu bytes)\n",
              i,
              v31,
              16,
              v5);
            return 3222601731LL;
          }
          _mm_lfence();
          v9 = *((_DWORD *)v30 + 4);
          goto LABEL_5;
        }
      }
    }
    return 3222601729LL;
  }
  v9 = a1[4];
  if ( !v9 )
  {
    return 3222601729LL;
  }
LABEL_5:
  v10 = (_DWORD *)((char *)a1 + v9);
  if ( !v10 )
  {
    return 3222601729LL;
  }
  v11 = v10[1];
  if ( !(_DWORD)v11 )
  {
    return 3222601729LL;
  }
  v12 = v10[2];
  v13 = 16LL * (unsigned int)v11;
  if ( v13 > 0xFFFFFFFF
    || (int)v13 + (int)v12 > v5
    || (int)v13 + (int)v12 < (unsigned int)v13
    || (unsigned int)v12 >= v5 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS/RTL: TOC entry array (offset: %ld; count = %lu; entry size = %u) is outside bounds of activation context data (%lu bytes)\n",
      v12,
      v11,
      16,
      v5);
    return 3222601731LL;
  }
  v15 = v10[3];
  v16 = (_DWORD *)((char *)a1 + v12);
  if ( (v15 & 2) == 0 )
  {
    for ( j = 0; j < (unsigned int)v11; ++j )
    {
      v17 = &v16[4 * j];
      if ( *v17 == a3 )
      {
        goto LABEL_18;
      }
    }
    return 3222601729LL;
  }
  if ( a3 < *v16 )
  {
    return 3222601729LL;
  }
  if ( (v15 & 1) != 0 )
  {
    v25 = a3 - *v16;
    if ( v25 >= (unsigned int)v11 )
    {
      return 3222601729LL;
    }
    v17 = &v16[4 * v25];
  }
  else
  {
    Key = 0LL;
    LODWORD(Key) = a3;
    v17 = (unsigned int *)bsearch(&Key, v16, v11, 0x10uLL, RtlpCompareActivationContextDataTOCEntryById);
  }
  if ( !v17 )
  {
    return 3222601729LL;
  }
LABEL_18:
  v18 = v17[1];
  if ( !(_DWORD)v18 )
  {
    return 3222601729LL;
  }
  v19 = v17[2];
  v20 = a1[3];
  if ( v19 + (unsigned int)v18 > v20 || v19 + (unsigned int)v18 < v19 || (unsigned int)v18 >= v20 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS/RTL: Section found (offset %ld; length %lu) extends past end of activation context data (%lu bytes)\n",
      v18,
      v19,
      v20);
    return 3222601731LL;
  }
  *a4 = (char *)a1 + v18;
  *a5 = v17[2];
  return 0LL;
}
