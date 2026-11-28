/*
 * XREFs of IppPacketizeDatagramsForHeaderBuild @ 0x1400DB1E0
 * Callers:
 *     IppInspectBuildHeaders @ 0x14010E330 (IppInspectBuildHeaders.c)
 * Callees:
 *     IppBuildFirstHeader @ 0x1400DB4E0 (IppBuildFirstHeader.c)
 *     Ipv4pFillPacketChecksum @ 0x1400DB6D0 (Ipv4pFillPacketChecksum.c)
 *     IppBuildNextHeader @ 0x1400DB7B8 (IppBuildNextHeader.c)
 *     IppGetMtuFromNextHop @ 0x1400DB874 (IppGetMtuFromNextHop.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

NDIS_STATUS __fastcall IppPacketizeDatagramsForHeaderBuild(__int64 a1)
{
  void *Src; // rbp
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r13d
  unsigned __int16 *v6; // r14
  __int64 v7; // r12
  ULONG v8; // r9d
  ULONG v9; // esi
  struct _NET_BUFFER *Alignment; // r15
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
  __int64 v21; // rdx
  char v22; // dl
  __int64 v23; // r9
  unsigned __int16 v24; // ax
  __int64 v25; // rcx
  ULONG v26; // edx
  unsigned __int8 v27; // [rsp+40h] [rbp-58h]
  int v28; // [rsp+44h] [rbp-54h]
  int v29; // [rsp+48h] [rbp-50h]
  __int64 v30; // [rsp+50h] [rbp-48h] BYREF
  int v31; // [rsp+58h] [rbp-40h]
  _DWORD DataOffsetDelta[5]; // [rsp+5Ch] [rbp-3Ch]

  Src = 0LL;
  v3 = *(_QWORD *)(a1 + 216);
  v4 = 0LL;
  v5 = 0;
  v30 = 0LL;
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
    DataOffsetDelta[0] = *(unsigned __int16 *)(a1 + 50);
    v31 = 43;
  }
  v18 = *(_QWORD *)(a1 + 8);
  v19 = *(__int64 **)(v18 + 8);
  v20 = (unsigned int)*(_QWORD *)(v18 + 160);
  if ( (unsigned int)*(_QWORD *)(v18 + 160)
    || *(_DWORD *)(v18 + 320)
    || (v21 = (unsigned int)(v4 + *((_DWORD *)v19 + 6)), (unsigned int)v21 <= 0xFFFF) )
  {
    v22 = 0;
  }
  else
  {
    if ( (unsigned int)IppGetMtuFromNextHop(v3, v21, v4) <= 0xFFFF )
      return -1073741285;
    v22 = 1;
  }
  v9 = v8;
  v23 = *(_QWORD *)(a1 + 72);
  if ( v23 )
  {
    if ( !v22 )
    {
LABEL_27:
      if ( !v20 || !*(_DWORD *)(v18 + 320) )
      {
        while ( 1 )
        {
          v19 = (__int64 *)*v19;
          if ( !v19 )
            break;
          if ( (unsigned int)(v4 + *((_DWORD *)v19 + 6)) > 0xFFFF != v22 )
            return -1073741285;
        }
      }
      if ( v23 )
        v24 = *(_WORD *)(a1 + 48);
      else
        v24 = 8;
      if ( v22 )
        *(_WORD *)(a1 + 52) += v24;
      v25 = v5++;
      LOWORD(v4) = v24 + v4;
      DataOffsetDelta[2 * v25 - 1] = 0;
      DataOffsetDelta[2 * v25] = v24;
      goto LABEL_4;
    }
    return -1073741285;
  }
  if ( v22 )
    goto LABEL_27;
LABEL_4:
  *(_WORD *)(a1 + 60) = v9 + v4;
  Alignment = *(struct _NET_BUFFER **)(*(_QWORD *)(a1 + 8) + 8LL);
  if ( !Alignment )
    return 0;
  do
  {
    v14 = v6[65] + *(unsigned __int16 *)(a1 + 60);
    v15 = *(_BYTE *)(a1 + 32);
    v16 = 0LL;
    while ( 1 )
    {
      v27 = v15;
      if ( (unsigned int)v16 >= v5 )
        break;
      v26 = DataOffsetDelta[2 * v16];
      v29 = v14 - v26;
      result = NdisRetreatNetBufferDataStart(Alignment, v26, v14 - v26, 0LL);
      if ( result < 0 )
        return result;
      v28 = DataOffsetDelta[2 * v16 - 1];
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NET_BUFFER *, _QWORD, _QWORD))(v7 + 72LL * v28 + 544))(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL),
                 Alignment,
                 v27,
                 0LL);
      if ( result < 0 )
        return result;
      v15 = v28;
      v16 = (unsigned int)(v16 + 1);
      v14 = v29;
    }
    v17 = v6[65];
    if ( (*(_BYTE *)(a1 + 184) & 2) == 0 )
      v17 += 80;
    if ( Src )
    {
      Header = IppBuildNextHeader(v17, Alignment, Src, v9);
    }
    else
    {
      Header = IppBuildFirstHeader(v17, Alignment, (__int64)&v30, v9, v15);
      Src = (void *)v30;
    }
    v13 = Header;
    if ( Header < 0 )
      break;
    if ( (int *)v7 == &Ipv4Global )
      Ipv4pFillPacketChecksum(Alignment);
    Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  return v13;
}
