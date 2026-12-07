/*
 * XREFs of KiComputeTopologyConstantsIntelCompatible
 * Callers:
 *     KiComputeTopologyConstants
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall KiComputeTopologyConstantsIntelCompatible(int a1, unsigned int a2, unsigned int *a3, int *a4)
{
  unsigned int v7; // edi
  int v17; // r14d
  unsigned int v18; // r11d
  unsigned int v24; // ecx
  char v25; // r8
  char v26; // r8
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rax
  int v30; // r11d
  int v31; // r8d
  int v32; // ebx
  int v33; // ebx
  unsigned int v39; // ecx
  unsigned int v40; // edx
  int v41; // eax
  int v42; // r11d
  unsigned int v43; // ecx
  unsigned __int64 v44; // rax
  unsigned int v45; // eax
  int i; // r8d
  int v52; // ecx
  unsigned int v53; // ecx
  __int64 result; // rax
  int j; // r8d
  unsigned int v56; // ecx
  int v61; // ecx
  __int128 v62; // [rsp+18h] [rbp-28h]
  __int64 v63; // [rsp+28h] [rbp-18h]

  v63 = 0LL;
  v62 = 0LL;
  v7 = 11;
  if ( a2 < 0x1F )
  {
    if ( a2 < 0xB )
    {
      if ( a2 < 4 )
      {
        goto LABEL_23;
      }
      goto LABEL_22;
    }
  }
  else
  {
    _RAX = 31LL;
    __asm { cpuid }
    if ( (_DWORD)_RBX )
    {
      v7 = 31;
      goto LABEL_6;
    }
  }
  _RAX = 11LL;
  __asm { cpuid }
  if ( !(_DWORD)_RBX )
  {
LABEL_22:
    _RAX = 4LL;
    __asm { cpuid }
    _BitScanReverse((unsigned int *)&_RCX, (2 * ((unsigned int)_RAX >> 26)) | 1);
    *a4 |= 2u;
    a4[3] = 1 << _RCX;
LABEL_23:
    v30 = *a4;
    v31 = *a4 | 1;
    v33 = *a4 | 5;
    *a4 = v31;
    if ( (a3[3] & 0x10000000) != 0 )
    {
      _BitScanReverse(&v39, 2 * *((unsigned __int8 *)a3 + 6) - 1);
      a4[2] = (1 << v39) / (unsigned int)a4[3];
    }
    else
    {
      a4[2] = 1;
    }
    goto LABEL_26;
  }
LABEL_6:
  *a4 |= 0x10u;
  v17 = 0;
  v18 = 0;
  a4[6] = _RDX;
  do
  {
    _RAX = v7;
    __asm { cpuid }
    v24 = (unsigned int)_RCX >> 8;
    ++v17;
    v25 = _RAX;
    if ( (_BYTE)v24 )
    {
      switch ( (unsigned __int8)v24 )
      {
        case 1u:
          v18 = 1;
          *a4 |= 1u;
          a4[2] = 1 << (_RAX & 0x1F);
          DWORD1(v62) = 1 << (_RAX & 0x1F);
          break;
        case 2u:
          v18 = 2;
          DWORD2(v62) = 1 << (_RAX & 0x1F);
          break;
        case 3u:
          *a4 |= 8u;
          v28 = v18;
          v18 = 3;
          a4[5] = *((_DWORD *)&v62 + v28);
          HIDWORD(v62) = 1 << (v25 & 0x1F);
          break;
        case 4u:
          v18 = 4;
          LODWORD(v63) = 1 << (_RAX & 0x1F);
          break;
        default:
          v26 = _RAX & 0x1F;
          if ( (unsigned __int8)v24 == 5 )
          {
            v27 = *((_DWORD *)&v62 + v18) / (unsigned int)a4[2];
            *a4 |= 4u;
            v18 = 5;
            a4[4] = v27;
            HIDWORD(v63) = 1 << v26;
          }
          else
          {
            *((_DWORD *)&v62 + v18) = 1 << v26;
          }
          break;
      }
    }
  }
  while ( (_WORD)_RBX );
  v29 = v18;
  v30 = *a4;
  v31 = *a4 | 2;
  v32 = *a4;
  *a4 = v31;
  v33 = v32 | 6;
  a4[3] = *((_DWORD *)&v62 + v29) / (unsigned int)a4[2];
LABEL_26:
  if ( a1 != 2 || (v30 & 4) != 0 )
  {
    goto LABEL_38;
  }
  v40 = *a3;
  v41 = *a3 & 0xF00;
  if ( v41 == 3840 )
  {
    v42 = (BYTE1(*a3) & 0xF) + (unsigned __int8)(v40 >> 20);
  }
  else
  {
    v42 = BYTE1(*a3) & 0xF;
    if ( v41 != 1536 )
    {
      v43 = (unsigned __int8)v40 >> 4;
      goto LABEL_33;
    }
  }
  v43 = (*a3 & 0xF0 | (*a3 >> 8) & 0xF00) >> 4;
LABEL_33:
  if ( v42 != 6
    || v43 != 173
    || (v44 = __readmsr(0x17u), (((((unsigned __int64)HIDWORD(v44) << 32) | (unsigned int)v44) >> 50) & 7) != 1) )
  {
LABEL_38:
    LOBYTE(v33) = v31;
    goto LABEL_39;
  }
  v45 = a4[3];
  a4[4] = 64;
  *a4 = v33;
  if ( v45 < 0x40 )
  {
    a4[4] = v45;
  }
LABEL_39:
  if ( (v33 & 8) == 0 && a1 == 2 && a2 >= 4 )
  {
    for ( i = 0; ; ++i )
    {
      _RAX = 4LL;
      __asm { cpuid }
      v52 = (int)((_DWORD)_RAX << 27) >> 27;
      if ( !v52 )
      {
        break;
      }
      if ( v52 == 3 && (_RAX & 0xE0) == 0x40 )
      {
        _BitScanReverse(&v53, (2 * (((unsigned int)_RAX >> 14) & 0xFFF)) | 1);
        *a4 |= 8u;
        a4[5] = 1 << v53;
        break;
      }
    }
  }
  result = (unsigned int)*a4;
  if ( (result & 0x20) == 0 && a2 >= 4 )
  {
    for ( j = 0; ; ++j )
    {
      _RAX = 4LL;
      __asm { cpuid }
      if ( !((int)((_DWORD)result << 27) >> 27) )
      {
        break;
      }
      if ( (int)((_DWORD)result << 27) >> 27 == 3 && ((unsigned __int8)result & 0xE0u) <= 0x60 )
      {
        _BitScanReverse(&v56, (2 * (((unsigned int)result >> 14) & 0xFFF)) | 1);
        *a4 |= 0x20u;
        a4[7] = 1 << v56;
      }
    }
    v61 = *a4;
    if ( (*a4 & 0x20) != 0 )
    {
      result = v61 & 5;
      if ( (_BYTE)result == 5 )
      {
        result = (unsigned int)(a4[2] * a4[4]);
        if ( a4[7] > (unsigned int)result )
        {
          a4[7] = result;
        }
      }
      if ( (v61 & 3) == 3 )
      {
        result = (unsigned int)(a4[2] * a4[3]);
        if ( a4[7] > (unsigned int)result )
        {
          a4[7] = result;
        }
      }
    }
  }
  return result;
}
