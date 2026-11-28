/*
 * XREFs of NlShimMarshalvSwitchFwLayerFields @ 0x1C013F930
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C01404C4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimMarshalvSwitchFwLayerFields(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v16; // rcx
  int v17; // r11d
  int v18; // eax
  unsigned __int8 v19; // di
  unsigned __int8 v20; // si
  __int16 v21; // dx
  __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 result; // rax

  v16 = *(_QWORD *)(a7 + 48);
  v17 = (a3 != 0 ? 0x20 : 0) | (*(_BYTE *)(a2 + 72) != 0 ? 0x40 : 0);
  if ( v16 && a8 && *(_DWORD *)(v16 + 1040) == *(_DWORD *)(a8 + 1040) )
    v17 |= 0x10u;
  *(_QWORD *)(a10 + 8) = *(_QWORD *)(a7 + 16) + 10LL;
  *(_DWORD *)a10 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 16) + 8LL);
  if ( a3 )
  {
    *(_DWORD *)a15 = 0;
    *(_DWORD *)(a15 + 16) = 0;
  }
  else if ( a1 )
  {
    *(_DWORD *)a15 = 11;
    *(_QWORD *)(a15 + 8) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(a15 + 16) = 11;
    *(_QWORD *)(a15 + 24) = *(_QWORD *)(a2 + 40);
  }
  else
  {
    *(_DWORD *)a15 = 3;
    *(_DWORD *)(a15 + 8) = _byteswap_ulong(**(_DWORD **)(a2 + 32));
    *(_DWORD *)(a15 + 16) = 3;
    *(_DWORD *)(a15 + 24) = _byteswap_ulong(**(_DWORD **)(a2 + 40));
  }
  if ( a4 )
  {
    if ( a4 == 1 || (v18 = 0, a4 == 58) )
      v18 = 1;
    v19 = 0;
    v20 = 0;
    if ( v18 )
    {
      v19 = a5;
      v20 = a6;
    }
    *(_DWORD *)(a15 + 32) = 1;
    *(_BYTE *)(a15 + 40) = a4;
    *(_DWORD *)(a15 + 48) = 2;
    if ( v18 )
      v21 = v19;
    else
      v21 = __ROR2__(a5, 8);
    *(_WORD *)(a15 + 56) = v21;
    *(_DWORD *)(a15 + 64) = 2;
    if ( v18 )
      v22 = v20;
    else
      v22 = __ROR2__(a6, 8);
    *(_WORD *)(a15 + 72) = v22;
  }
  else
  {
    *(_DWORD *)(a15 + 32) = 0;
    *(_DWORD *)(a15 + 48) = 0;
    *(_DWORD *)(a15 + 64) = 0;
  }
  if ( *(_DWORD *)(a7 + 4) )
  {
    if ( *(_BYTE *)(a7 + 8) )
    {
      *(_DWORD *)(a15 + 96) = 3;
      *(_DWORD *)(a15 + 104) = *(_DWORD *)(a7 + 4);
      *(_DWORD *)(a15 + 80) = 0;
      goto LABEL_30;
    }
    *(_DWORD *)(a15 + 80) = 2;
    *(_WORD *)(a15 + 88) = *(_WORD *)(a7 + 4);
  }
  else
  {
    *(_DWORD *)(a15 + 80) = 0;
  }
  *(_DWORD *)(a15 + 96) = 0;
LABEL_30:
  *(_QWORD *)(a15 + 120) = a10;
  *(_DWORD *)(a15 + 112) = 12;
  *(_DWORD *)(a15 + 128) = 1;
  *(_BYTE *)(a15 + 136) = *(_BYTE *)(a7 + 24);
  v23 = *(_QWORD *)(a7 + 48);
  if ( v23 )
  {
    *(_QWORD *)(a11 + 8) = v23 + 10;
    *(_DWORD *)a11 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 48) + 8LL);
    *(_DWORD *)(a15 + 144) = 12;
    *(_QWORD *)(a15 + 152) = a11;
    *(_DWORD *)(a15 + 160) = 1;
    *(_BYTE *)(a15 + 168) = *(_BYTE *)(*(_QWORD *)(a7 + 48) + 1048LL);
    v24 = *(_QWORD *)(a7 + 48);
    if ( (unsigned int)(*(_DWORD *)(v24 + 1048) - 1) <= 1 )
    {
      *(_QWORD *)(a13 + 8) = v24 + 1058;
      *(_DWORD *)a13 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 48) + 1056LL);
      *(_DWORD *)(a15 + 176) = 12;
      *(_QWORD *)(a15 + 184) = a13;
      goto LABEL_35;
    }
  }
  else
  {
    *(_DWORD *)(a15 + 144) = 0;
    *(_DWORD *)(a15 + 160) = 0;
  }
  *(_DWORD *)(a15 + 176) = 0;
LABEL_35:
  if ( a9 == 1 )
  {
    *(_DWORD *)(a15 + 192) = 3;
    result = 13LL;
    *(_DWORD *)(a15 + 200) = v17;
    return result;
  }
  if ( !a8 )
  {
    *(_DWORD *)(a15 + 192) = 0;
    *(_DWORD *)(a15 + 208) = 0;
    goto LABEL_41;
  }
  *(_QWORD *)(a12 + 8) = a8 + 10;
  *(_DWORD *)a12 = *(unsigned __int16 *)(a8 + 8);
  *(_DWORD *)(a15 + 192) = 12;
  *(_QWORD *)(a15 + 200) = a12;
  *(_DWORD *)(a15 + 208) = 1;
  *(_BYTE *)(a15 + 216) = *(_BYTE *)(a8 + 1048);
  if ( (unsigned int)(*(_DWORD *)(a8 + 1048) - 1) > 1 )
  {
LABEL_41:
    *(_DWORD *)(a15 + 224) = 0;
    goto LABEL_42;
  }
  *(_QWORD *)(a14 + 8) = a8 + 1058;
  *(_DWORD *)a14 = *(unsigned __int16 *)(a8 + 1056);
  *(_DWORD *)(a15 + 224) = 12;
  *(_QWORD *)(a15 + 232) = a14;
LABEL_42:
  *(_DWORD *)(a15 + 240) = 3;
  result = 16LL;
  *(_DWORD *)(a15 + 248) = v17;
  return result;
}
