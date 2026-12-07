/*
 * XREFs of ?IsDefaultGammaRamp@DXGK_GAMMA_RAMP@@QEBAEXZ
 * Callers:
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     <none>
 */

char __fastcall DXGK_GAMMA_RAMP::IsDefaultGammaRamp(DXGK_GAMMA_RAMP *this)
{
  int v2; // eax
  char v3; // dl
  __int64 v4; // r11
  signed int v5; // r9d
  int v6; // r8d
  int v7; // edi
  int v8; // r10d
  int v9; // r8d
  int v10; // eax
  int v11; // eax
  int v12; // r10d
  int v13; // r10d
  __int64 v14; // r8
  __m128i v15; // xmm0
  char *v16; // rcx
  signed int v17; // r9d
  int v18; // r10d

  if ( *((_BYTE *)this + 40) )
  {
    return *((_BYTE *)this + 41);
  }
  v2 = *((_DWORD *)this + 4);
  v3 = 1;
  *((_BYTE *)this + 40) = 1;
  switch ( v2 )
  {
    case 1:
      *((_BYTE *)this + 41) = 1;
      break;
    case 2:
      v4 = *((_QWORD *)this + 4);
      v5 = 0;
      *((_BYTE *)this + 41) = 1;
      while ( (unsigned int)v5 < 0x80 )
      {
        v6 = v5 | (v5 << 16) | 0x8000;
        v7 = *(_DWORD *)(v4 + 4LL * v5);
        v8 = 2 * v6;
        v9 = v6 << 9;
        if ( v7 == v9 )
        {
          v10 = v9;
        }
        else
        {
          if ( v7 != (v9 | v8) )
          {
            goto LABEL_17;
          }
          v10 = v8;
          v8 = v9;
        }
        v11 = v8 | v10;
        v12 = *(_DWORD *)(v4 + 4LL * v5 + 512);
        if ( v12 != v9 && v12 != v11 || (v13 = *(_DWORD *)(v4 + 4LL * v5 + 1024), v13 != v9) && v13 != v11 )
        {
LABEL_17:
          *((_BYTE *)this + 41) = 0;
          return *((_BYTE *)this + 41);
        }
        ++v5;
      }
      return *((_BYTE *)this + 41);
    case 3:
      v14 = *((_QWORD *)this + 4);
      v15 = 0LL;
      if ( *(_QWORD *)v14 != 0x3F8000003F800000LL
        || *(_DWORD *)(v14 + 8) != 1065353216
        || *(_DWORD *)(v14 + 12)
        || *(_DWORD *)(v14 + 16)
        || *(_DWORD *)(v14 + 20) )
      {
        v16 = (char *)this + 41;
LABEL_32:
        *v16 = 0;
      }
      else
      {
        v16 = (char *)this + 41;
        v17 = 0;
        *v16 = 1;
        while ( (unsigned int)v17 < 0x401 )
        {
          v18 = _mm_cvtsi128_si32(v15);
          *(float *)v15.m128i_i32 = *(float *)v15.m128i_i32 + 0.0009765625;
          if ( *(_DWORD *)(v14 + 12LL * v17 + 24) != v18
            || *(_DWORD *)(v14 + 12LL * v17 + 28) != v18
            || *(_DWORD *)(v14 + 12LL * v17 + 32) != v18 )
          {
            goto LABEL_32;
          }
          ++v17;
        }
      }
      return *v16;
    default:
      *((_WORD *)this + 20) = 0;
      return 0;
  }
  return v3;
}
