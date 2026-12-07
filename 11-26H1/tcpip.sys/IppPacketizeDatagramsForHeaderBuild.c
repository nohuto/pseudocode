/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild
 * Callers:
 *     IppInspectBuildHeaders
 * Callees:
 *     _guard_dispatch_icall
 *     IppBuildFirstHeader
 *     IppBuildNextHeader
 *     IppGetMtuFromNextHop
 *     Ipv4pFillPacketChecksum
 */

NDIS_STATUS __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  void *Src; // rbp
  __int64 v3; // rcx
  int v4; // r8d
  unsigned int v5; // r13d
  unsigned __int16 *v6; // r14
  __int64 v7; // r12
  ULONG v8; // r9d
  ULONG v9; // esi
  _NET_BUFFER *Alignment; // r15
  NDIS_STATUS result; // eax
  int Header; // eax
  int v13; // edi
  int v14; // ecx
  char v15; // al
  __int64 v16; // rdi
  ULONG v17; // ecx
  __int64 v18; // r10
  __int64 *v19; // rdi
  __int64 v20; // r11
  char v21; // dl
  __int64 v22; // r9
  unsigned __int16 v23; // ax
  __int64 v24; // rcx
  ULONG v25; // edx
  unsigned __int8 v26; // [rsp+40h] [rbp-58h]
  int v27; // [rsp+44h] [rbp-54h]
  int v28; // [rsp+48h] [rbp-50h]
  __int64 v29; // [rsp+50h] [rbp-48h] BYREF
  int v30; // [rsp+58h] [rbp-40h]
  _DWORD DataOffsetDelta[5]; // [rsp+5Ch] [rbp-3Ch]

  Src = 0LL;
  v3 = *(_QWORD *)(a1 + 216);
  v4 = 0;
  v5 = 0;
  v29 = 0LL;
  v6 = *(unsigned __int16 **)(v3 + 8);
  v7 = *(_QWORD *)(*(_QWORD *)v6 + 40LL);
  if ( (*(_BYTE *)(a1 + 184) & 2) != 0 )
  {
    v9 = *(_DWORD *)(a1 + 44);
    goto LABEL_4;
  }
  v8 = *(unsigned __int16 *)(v7 + 40);
  if ( (int *)v7 == &Ipv4Global )
  {
    v9 = v8 + ((*(unsigned __int16 *)(a1 + 50) + *(unsigned __int16 *)(a1 + 48) + 3) & 0xFFFFFFFC);
    goto LABEL_4;
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v4 = *(unsigned __int16 *)(a1 + 50);
    v5 = 1;
    DataOffsetDelta[0] = v4;
    v30 = 43;
  }
  v18 = *(_QWORD *)(a1 + 8);
  v19 = *(__int64 **)(v18 + 8);
  v20 = (unsigned int)*(_QWORD *)(v18 + 160);
  if ( (unsigned int)*(_QWORD *)(v18 + 160)
    || *(_DWORD *)(v18 + 320)
    || (unsigned int)(v4 + *((_DWORD *)v19 + 6)) <= 0xFFFF )
  {
    v21 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(v3) <= 0xFFFF )
    {
      return -1073741285;
    }
    v21 = 1;
  }
  v9 = v8;
  v22 = *(_QWORD *)(a1 + 72);
  if ( v22 )
  {
    if ( !v21 )
    {
LABEL_27:
      if ( !v20 || !*(_DWORD *)(v18 + 320) )
      {
        while ( 1 )
        {
          v19 = (__int64 *)*v19;
          if ( !v19 )
          {
            break;
          }
          if ( (unsigned int)(v4 + *((_DWORD *)v19 + 6)) > 0xFFFF != v21 )
          {
            return -1073741285;
          }
        }
      }
      if ( v22 )
      {
        v23 = *(_WORD *)(a1 + 48);
      }
      else
      {
        v23 = 8;
      }
      if ( v21 )
      {
        *(_WORD *)(a1 + 52) += v23;
      }
      v24 = v5++;
      LOWORD(v4) = v23 + v4;
      DataOffsetDelta[2 * v24 - 1] = 0;
      DataOffsetDelta[2 * v24] = v23;
      goto LABEL_4;
    }
    return -1073741285;
  }
  if ( v21 )
  {
    goto LABEL_27;
  }
LABEL_4:
  *(_WORD *)(a1 + 60) = v9 + v4;
  Alignment = *(_NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( !Alignment )
  {
    return 0;
  }
  do
  {
    v14 = v6[65] + *(unsigned __int16 *)(a1 + 60);
    v15 = *(_BYTE *)(a1 + 32);
    v16 = 0LL;
    while ( 1 )
    {
      v26 = v15;
      if ( (unsigned int)v16 >= v5 )
      {
        break;
      }
      v25 = DataOffsetDelta[2 * v16];
      v28 = v14 - v25;
      result = NdisRetreatNetBufferDataStart(Alignment, v25, v14 - v25, 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v27 = DataOffsetDelta[2 * v16 - 1];
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _NET_BUFFER *, _QWORD, _QWORD))(v7 + 72LL * v27 + 544))(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL),
                 Alignment,
                 v26,
                 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v15 = v27;
      v16 = (unsigned int)(v16 + 1);
      v14 = v28;
    }
    v17 = v6[65];
    if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
    {
      v17 += 80;
    }
    if ( Src )
    {
      Header = IppBuildNextHeader(v17, Alignment, v7, a1, Src, v9);
    }
    else
    {
      Header = IppBuildFirstHeader(v17, Alignment, v7, a1, (char **)&v29, v9, v15);
      Src = (void *)v29;
    }
    v13 = Header;
    if ( Header < 0 )
    {
      break;
    }
    if ( (int *)v7 == &Ipv4Global )
    {
      Ipv4pFillPacketChecksum((__int64)Alignment);
    }
    Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  return v13;
}
