/*
 * XREFs of ?ReplacePreferredScaling@@YAJPEBUD3DKMT_GETPATHSMODALITY@@PEAU1@@Z
 * Callers:
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callees:
 *     ?ConvertPathPreferredScalingToAdapterDefault@@YAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 */

__int64 __fastcall ReplacePreferredScaling(
        const struct D3DKMT_GETPATHSMODALITY *a1,
        struct D3DKMT_GETPATHSMODALITY *a2)
{
  unsigned int i; // ebp
  __int64 v5; // r14
  char *v6; // rbx
  _DWORD *v7; // rdx
  unsigned int j; // r8d
  const signed __int64 *v9; // rdi
  __int64 result; // rax

  for ( i = 0; ; ++i )
  {
    if ( i >= *((unsigned __int16 *)a2 + 10) )
    {
      return 0LL;
    }
    v5 = 296LL * i;
    v6 = (char *)a2 + v5;
    if ( (*(_DWORD *)((_BYTE *)a2 + v5 + 56) & 0x10000) == 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 13717;
    }
    if ( *(_DWORD *)((char *)a2 + v5 + 192) == 253 )
    {
      break;
    }
LABEL_22:
    ;
  }
  if ( _bittest64((const signed __int64 *)v6 + 7, 0x24u) )
  {
    ConvertPathPreferredScalingToAdapterDefault((struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v6 + 56));
    goto LABEL_22;
  }
  if ( v6 == (char *)-72LL || !a1 )
  {
    v7 = v6 + 84;
  }
  else
  {
    v7 = v6 + 84;
    for ( j = 0; j < *((unsigned __int16 *)a1 + 10); ++j )
    {
      v9 = (const signed __int64 *)((char *)a1 + 296 * j + 56);
      if ( *((_DWORD *)v9 + 7) == *v7
        && *((_DWORD *)v9 + 4) == *((_DWORD *)v6 + 18)
        && *((_DWORD *)v9 + 5) == *((_DWORD *)v6 + 19) )
      {
        if ( !v9 )
        {
          break;
        }
        if ( !_bittest64(v9, 0x2Au) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 13742;
        }
        if ( (*(_DWORD *)v9 & 0x10000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 13743;
        }
        *(_DWORD *)((char *)a2 + v5 + 192) = *((_DWORD *)v9 + 34);
        *(_DWORD *)((char *)a2 + v5 + 196) = *((_DWORD *)v9 + 35);
        *((_QWORD *)v6 + 7) |= 0x40000010000uLL;
        goto LABEL_22;
      }
    }
  }
  WdLogSingleEntry2(2LL, *((unsigned int *)v6 + 20), (unsigned int)*v7);
  result = 3221225473LL;
  WdLogGlobalForLineNumber = 13738;
  return result;
}
