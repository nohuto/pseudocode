/*
 * XREFs of RtlpConstructSwitchJumpRelocationFixup
 * Callers:
 *     RtlApplySwitchJumpRelocationToImage
 *     RtlApplySwitchJumpRelocationToPage
 * Callees:
 *     <none>
 */

__int16 __fastcall RtlpConstructSwitchJumpRelocationFixup(
        int a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        int a5,
        __int64 a6)
{
  unsigned __int64 v7; // rax
  int v8; // edx
  int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // rcx

  *(_WORD *)a6 = 0;
  *(_QWORD *)(a6 + 2) = 0xCCCCCCCCCCCCCCCCuLL;
  *(_DWORD *)(a6 + 10) = -858993460;
  v7 = (unsigned __int16)*a4;
  if ( a5 )
  {
    v8 = *(_DWORD *)(a3 + 4 * (v7 >> 12)) - (a1 + 5);
    v9 = *(_DWORD *)(a2 + 48);
    *(_WORD *)a6 = 63;
    v10 = v8 + v9;
    *(_WORD *)(a6 + 3) = v10;
    LODWORD(v7) = HIWORD(v10);
    *(_BYTE *)(a6 + 6) = HIBYTE(v10);
    *(_BYTE *)(a6 + 2) = -24;
    *(_BYTE *)(a6 + 5) = BYTE2(v10);
    *(_BYTE *)(a6 + 7) = -52;
  }
  else
  {
    if ( (unsigned __int16)v7 < 0x8000u )
    {
      v7 = 2LL;
      v11 = 3LL;
    }
    else
    {
      v7 = 3LL;
      *(_BYTE *)(a6 + 2) = 65;
      v11 = 4LL;
    }
    *(_BYTE *)(v7 + a6) = -1;
    LOWORD(v7) = *a4 >> 12;
    LOBYTE(v7) = v7 & 7 | 0xE0;
    *(_BYTE *)(a6 + v11) = v7;
    *(_WORD *)a6 = 63;
  }
  return v7;
}
