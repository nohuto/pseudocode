/*
 * XREFs of NtfsCheckValidAttributeAccess @ 0x1401D4050
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwdd_EtwWriteTransfer @ 0x140044780 (McTemplateU0ppwwdd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsCheckValidAttributeAccess(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        PCUNICODE_STRING *a5,
        int *a6,
        __int16 a7,
        _DWORD *a8,
        bool *a9)
{
  char v9; // r11
  bool v10; // bl
  int v11; // r12d
  char v12; // r13
  __int64 v14; // r8
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  unsigned int v19; // r8d
  int v21; // eax
  int v22; // r9d
  int v23; // ecx
  unsigned int v24; // r8d
  _DWORD *v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // r8
  unsigned int v29; // r8d
  __int64 v30; // rcx
  unsigned __int16 v31; // ax

  v9 = a7;
  v10 = 0;
  v11 = *(unsigned __int8 *)(a2 + 19);
  v12 = 0;
  v14 = a2;
  if ( a7 < 0 )
  {
    if ( (*a6 == 160 || *a6 == 176) && (*a5)->Length )
    {
      if ( FsRtlAreNamesEqual(*a5, &NtfsFileNameIndex, 1u, *(PCWCH *)(a3 + 784)) )
      {
        v12 = 1;
      }
      else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA3FEBu);
        return 3221225485LL;
      }
      v9 = a7;
      v14 = a2;
    }
    if ( *a6 != 160 && *a6 != 128 && (v11 & 0xFFFFFFFA) == 0 && v11 != 1 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v17 = *(_QWORD *)(a3 + 248);
        v18 = *(_WORD *)(v17 + 6);
        if ( v18 > 0x40u || (v18 & 1) != 0 )
          v18 = 0;
        McTemplateU0ppwwdd_EtwWriteTransfer(
          v17 + 32,
          &create_c16380,
          KeGetCurrentThread(),
          a3,
          *(unsigned __int16 *)(a3 + 7872) >> 1,
          *(_QWORD *)(a3 + 7880),
          v18 >> 1,
          v17 + 32,
          *a6,
          v11);
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v19 = 671752;
LABEL_99:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v19);
      return 3221225506LL;
    }
  }
  v21 = *(_DWORD *)(v14 + 16);
  if ( (v21 & 1) != 0 )
  {
    v10 = 1;
  }
  else if ( (v21 & 0x40) == 0 )
  {
    v23 = *a6;
    if ( (*a5)->Length )
    {
      if ( v23 == 160 )
      {
        v10 = 1;
        v22 = 160;
        goto LABEL_40;
      }
    }
    else
    {
      if ( !v23 )
      {
        if ( a4 )
          v10 = (*(_DWORD *)(a4 + 48) & 0x10000000) != 0;
        goto LABEL_29;
      }
      if ( v23 == 160 )
      {
        v10 = 1;
        v22 = 160;
LABEL_39:
        if ( ((v22 - 160) & 0xFFFFFFEF) != 0 )
          goto LABEL_42;
        goto LABEL_40;
      }
    }
  }
  v22 = *a6;
  if ( *a6 )
    goto LABEL_39;
LABEL_29:
  if ( !v10 || (*a5)->Length )
  {
    *a6 = 128;
    v22 = 128;
    goto LABEL_42;
  }
  *a6 = 160;
  v22 = 160;
LABEL_40:
  if ( !(*a5)->Length )
    v12 = 1;
LABEL_42:
  if ( !v10 )
  {
    v25 = a8;
    if ( v22 == 128 )
    {
      if ( !(*a5)->Length )
        *a8 |= 2u;
    }
    else
    {
      if ( v22 == 160 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225658LL;
        v29 = 671913;
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) & 0xFFEFFF7F) != 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v30 = *(_QWORD *)(a3 + 248);
          v31 = *(_WORD *)(v30 + 6);
          if ( v31 > 0x40u || (v31 & 1) != 0 )
            v31 = 0;
          McTemplateU0ppwwdd_EtwWriteTransfer(
            v30 + 32,
            &create_c16563,
            KeGetCurrentThread(),
            a3,
            *(unsigned __int16 *)(a3 + 7872) >> 1,
            *(_QWORD *)(a3 + 7880),
            v31 >> 1,
            v30 + 32,
            v22,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL));
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v19 = 671935;
        goto LABEL_99;
      }
    }
    if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) == 0 || (*a8 & 2) == 0 )
      goto LABEL_61;
    if ( !NtfsStatusDebugFlags )
      return 3221225658LL;
    v29 = 671943;
LABEL_77:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, v29);
    return 3221225658LL;
  }
  if ( v22 != 160 )
    goto LABEL_47;
  if ( v12 )
  {
    if ( !a4 )
    {
LABEL_60:
      v25 = a8;
      *a8 |= 2u;
LABEL_61:
      v26 = (unsigned int)*a6;
      if ( (_DWORD)v26 == 32
        || (v27 = (unsigned int)(v26 - 176), (unsigned int)v27 <= 0x30)
        && (v28 = 0x1000000010001LL, _bittest64(&v28, v27))
        || (_DWORD)v26 == 256 )
      {
        *v25 |= 0x2000u;
      }
      else if ( (_DWORD)v26 != 128 )
      {
        if ( (_DWORD)v26 == 160 )
        {
          if ( !v10 )
            goto LABEL_93;
        }
        else if ( (unsigned int)v26 < 0x1000 )
        {
LABEL_93:
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v26, (__int64)&create_c16625, (__int64)KeGetCurrentThread(), *a6);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v19 = 671993;
          goto LABEL_99;
        }
      }
      if ( (v9 & 8) != 0 )
      {
        if ( !v10 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 672006;
            goto LABEL_106;
          }
          return 3221225731LL;
        }
        *a6 = 160;
      }
      if ( (!a4 || (*(_DWORD *)(a4 + 48) & 0x10000000) != 0) && (*a6 == 160 || *a6 == 176) && (!(*a5)->Length || v12) )
        *a5 = &NtfsFileNameIndex;
      *a9 = v10;
      return 0LL;
    }
  }
  else if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x20000000) == 0 )
  {
LABEL_47:
    if ( NtfsStatusDebugFlags )
    {
      v24 = 671867;
LABEL_106:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, v24);
      return 3221225731LL;
    }
    return 3221225731LL;
  }
  if ( (*(_DWORD *)(a4 + 48) & 0x30000000) != 0 )
    goto LABEL_60;
  if ( v11 != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v24 = 671885;
      goto LABEL_106;
    }
    return 3221225731LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA4089u);
  return 3221225525LL;
}
