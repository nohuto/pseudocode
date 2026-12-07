/*
 * XREFs of DpiPdoHandleQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 */

__int64 __fastcall DpiPdoHandleQueryCapabilities(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned int v4; // r10d
  __m128i si128; // xmm0
  unsigned int v6; // edx
  unsigned int v7; // r11d
  int v8; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx

  v2 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  if ( *(_WORD *)(v2 + 2) == 1 && *(_WORD *)v2 >= 0x40u )
  {
    v3 = *(_QWORD *)(a1 + 64);
    v4 = 0;
    *(_DWORD *)(v2 + 4) &= 0xFFFFC3FC;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    *(_DWORD *)(v2 + 20) = 1;
    *(_DWORD *)(v2 + 24) = 1;
    *(__m128i *)(v2 + 28) = si128;
    v6 = *(_DWORD *)(v2 + 4) & 0xFFFFBFF7;
    *(_QWORD *)(v2 + 44) = 0LL;
    *(_QWORD *)(v2 + 52) = 0LL;
    *(_DWORD *)(v2 + 60) = 0;
    v7 = v6 & 0xFFFFFD3F | 0x280;
    *(_DWORD *)(v2 + 4) = v7;
    if ( *(_DWORD *)(v3 + 496) == 1
      && !IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)(v3 + 936) + 4LL)) )
    {
      v9 = v8 | 0x90;
    }
    else
    {
      v9 = v7 & 0xFFFFFFEF;
    }
    *(_DWORD *)(v2 + 4) = v9;
    if ( *(_DWORD *)(v3 + 496) == 1 )
    {
      v10 = v9 | 0x100;
    }
    else
    {
      v10 = v9 & 0xFFFFFEFF | (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 64LL) + 1120LL) != 2 ? 0x100 : 0);
    }
    *(_DWORD *)(v2 + 4) = v10;
    *(_DWORD *)(v2 + 8) = *(_DWORD *)(v3 + (-(__int64)(*(_DWORD *)(v3 + 500) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 504);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v4;
}
