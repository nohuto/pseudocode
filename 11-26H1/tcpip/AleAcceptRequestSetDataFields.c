/*
 * XREFs of AleAcceptRequestSetDataFields @ 0x1401744AC
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 */

__int64 __fastcall AleAcceptRequestSetDataFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        _QWORD *a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        int a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v12; // r11
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax

  v12 = 0LL;
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 16LL);
  *(_DWORD *)a2 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 480) + 10LL);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 488) + 224LL;
  *(_DWORD *)a3 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 72LL);
  v16 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 280LL);
  *a5 = v16;
  if ( !v16 )
    *a5 = &gAleNullSid;
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
  if ( !v17 || (v12 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 32LL), a4)) == 0 )
  {
    *(_QWORD *)(a6 + 8) = *(_QWORD *)(a1 + 488) + 224LL;
    *(_DWORD *)a6 = *(_DWORD *)(*(_QWORD *)(a1 + 488) + 72LL);
    v18 = 4LL;
    *(_DWORD *)a11 = 37;
    v19 = 4LL;
    *(_QWORD *)(a11 + 8) = a2;
    *(_DWORD *)(a11 + 16) = 38;
    *(_QWORD *)(a11 + 24) = a3;
    *(_DWORD *)(a11 + 32) = 44;
    *(_QWORD *)(a11 + 40) = a5;
    *(_DWORD *)(a11 + 48) = 45;
    *(_QWORD *)(a11 + 56) = a4;
    *(_DWORD *)(a11 + 64) = 0;
    if ( *a7 != 23 )
      v19 = 2LL;
    *(_QWORD *)(a11 + 72) = &a7[v19];
    *(_DWORD *)(a11 + 80) = 7;
    *(_QWORD *)(a11 + 88) = 1LL;
    *(_DWORD *)(a11 + 96) = 3;
    *(_QWORD *)(a11 + 104) = (unsigned __int16)a7[1];
    *(_DWORD *)(a11 + 112) = 2;
    *(_QWORD *)(a11 + 120) = 6LL;
    *(_DWORD *)(a11 + 128) = 1;
    if ( *a8 != 23 )
      v18 = 2LL;
    *(_QWORD *)(a11 + 136) = &a8[v18];
    *(_DWORD *)(a11 + 144) = 4;
    *(_QWORD *)(a11 + 152) = (unsigned __int16)a8[1];
    *(_DWORD *)(a11 + 160) = 47;
    *(_QWORD *)(a11 + 168) = a9;
    *(_DWORD *)(a11 + 176) = 35;
    *(_QWORD *)(a11 + 184) = (*(_DWORD *)(a1 + 48) & 0x10) != 0 ? 0x10 : 0;
    *(_DWORD *)(a11 + 192) = 48;
    *(_QWORD *)(a11 + 200) = a6;
    *a10 = 13;
  }
  return v12;
}
