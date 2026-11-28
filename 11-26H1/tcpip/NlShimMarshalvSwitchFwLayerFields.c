/*
 * XREFs of NlShimMarshalvSwitchFwLayerFields @ 0x140172A70
 * Callers:
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x140172FD4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimMarshalvSwitchFwLayerFields(
        int a1,
        _DWORD ***a2,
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
  int v17; // ebp
  __int64 v18; // rcx
  int v19; // edx
  unsigned __int8 v20; // bl
  unsigned __int8 v21; // di
  __int16 v22; // cx
  __int16 v23; // ax
  int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax

  v17 = (*((_BYTE *)a2 + 72) != 0 ? 0x40 : 0) | (a3 != 0 ? 0x20 : 0);
  v18 = *(_QWORD *)(a7 + 48);
  if ( v18 && a8 && *(_DWORD *)(v18 + 1040) == *(_DWORD *)(a8 + 1040) )
    v17 = (*((_BYTE *)a2 + 72) != 0 ? 80 : 16) | (a3 != 0 ? 0x20 : 0);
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
    *(_QWORD *)(a15 + 8) = a2[4];
    *(_DWORD *)(a15 + 16) = 11;
    *(_QWORD *)(a15 + 24) = a2[5];
  }
  else
  {
    *(_DWORD *)a15 = 3;
    *(_DWORD *)(a15 + 8) = _byteswap_ulong(*(_DWORD *)a2[4]);
    *(_DWORD *)(a15 + 16) = 3;
    *(_DWORD *)(a15 + 24) = _byteswap_ulong(*(_DWORD *)a2[5]);
  }
  if ( a4 )
  {
    if ( a4 == 1 || a4 == 58 )
    {
      v20 = a5;
      v21 = a6;
      v19 = 1;
    }
    else
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
    }
    *(_BYTE *)(a15 + 40) = a4;
    *(_DWORD *)(a15 + 48) = 2;
    *(_DWORD *)(a15 + 32) = 1;
    if ( v19 )
      v22 = v20;
    else
      v22 = __ROR2__(a5, 8);
    *(_WORD *)(a15 + 56) = v22;
    *(_DWORD *)(a15 + 64) = 2;
    if ( v19 )
      v23 = v21;
    else
      v23 = __ROR2__(a6, 8);
    *(_WORD *)(a15 + 72) = v23;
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
      goto LABEL_29;
    }
    *(_DWORD *)(a15 + 80) = 2;
    *(_WORD *)(a15 + 88) = *(_WORD *)(a7 + 4);
  }
  else
  {
    *(_DWORD *)(a15 + 80) = 0;
  }
  *(_DWORD *)(a15 + 96) = 0;
LABEL_29:
  *(_QWORD *)(a15 + 120) = a10;
  v24 = 12;
  *(_DWORD *)(a15 + 112) = 12;
  *(_DWORD *)(a15 + 128) = 1;
  *(_BYTE *)(a15 + 136) = *(_BYTE *)(a7 + 24);
  v25 = *(_QWORD *)(a7 + 48);
  if ( v25 )
  {
    *(_QWORD *)(a11 + 8) = v25 + 10;
    *(_DWORD *)a11 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 48) + 8LL);
    *(_DWORD *)(a15 + 144) = 12;
    *(_QWORD *)(a15 + 152) = a11;
    *(_DWORD *)(a15 + 160) = 1;
    *(_BYTE *)(a15 + 168) = *(_BYTE *)(*(_QWORD *)(a7 + 48) + 1048LL);
    v26 = *(_QWORD *)(a7 + 48);
    if ( (unsigned int)(*(_DWORD *)(v26 + 1048) - 1) <= 1 )
    {
      *(_QWORD *)(a13 + 8) = v26 + 1058;
      v27 = 12;
      *(_DWORD *)a13 = *(unsigned __int16 *)(*(_QWORD *)(a7 + 48) + 1056LL);
      *(_QWORD *)(a15 + 184) = a13;
      goto LABEL_34;
    }
  }
  else
  {
    *(_DWORD *)(a15 + 144) = 0;
    *(_DWORD *)(a15 + 160) = 0;
  }
  v27 = 0;
LABEL_34:
  *(_DWORD *)(a15 + 176) = v27;
  if ( a9 == 1 )
  {
    *(_DWORD *)(a15 + 192) = 3;
    *(_DWORD *)(a15 + 200) = v17;
    *(_DWORD *)(a15 + 208) = 3;
    *(_DWORD *)(a15 + 216) = ***a2;
    return 14LL;
  }
  if ( !a8 )
  {
    *(_DWORD *)(a15 + 192) = 0;
    *(_DWORD *)(a15 + 208) = 0;
    goto LABEL_40;
  }
  *(_QWORD *)(a12 + 8) = a8 + 10;
  *(_DWORD *)a12 = *(unsigned __int16 *)(a8 + 8);
  *(_DWORD *)(a15 + 192) = 12;
  *(_QWORD *)(a15 + 200) = a12;
  *(_DWORD *)(a15 + 208) = 1;
  *(_BYTE *)(a15 + 216) = *(_BYTE *)(a8 + 1048);
  if ( (unsigned int)(*(_DWORD *)(a8 + 1048) - 1) > 1 )
  {
LABEL_40:
    v24 = 0;
    goto LABEL_41;
  }
  *(_QWORD *)(a14 + 8) = a8 + 1058;
  *(_DWORD *)a14 = *(unsigned __int16 *)(a8 + 1056);
  *(_QWORD *)(a15 + 232) = a14;
LABEL_41:
  *(_DWORD *)(a15 + 224) = v24;
  *(_DWORD *)(a15 + 240) = 3;
  *(_DWORD *)(a15 + 248) = v17;
  *(_DWORD *)(a15 + 256) = 3;
  *(_DWORD *)(a15 + 264) = ***a2;
  return 17LL;
}
