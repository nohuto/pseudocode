/*
 * XREFs of KiComputeTopologyConstantsAmd
 * Callers:
 *     KiComputeTopologyConstants
 * Callees:
 *     <none>
 */

void __fastcall KiComputeTopologyConstantsAmd(unsigned int a1, _DWORD *a2, __int64 a3, int *a4)
{
  unsigned __int8 v11; // r10
  int v13; // r8d
  int v14; // edx
  int v15; // ecx
  unsigned int v16; // r11d
  int v22; // edi
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v37; // esi
  unsigned int v38; // r11d
  int v39; // eax
  int v40; // r8d
  int i; // r8d
  unsigned int v47; // ecx
  int v53; // edx
  unsigned int v54; // eax
  unsigned int v55; // r11d
  int v56; // eax

  if ( a1 < 0x80000008 )
  {
    return;
  }
  _RAX = 2147483656LL;
  __asm { cpuid }
  v11 = _RCX;
  v13 = *a4;
  v14 = *a4 | 2;
  v15 = (unsigned __int16)_RCX >> 12;
  if ( !v15 )
  {
    _BitScanReverse((unsigned int *)&v15, (2 * v11) | 1);
  }
  v16 = 1 << v15;
  a4[3] = 1 << v15;
  *a4 = v14;
  if ( a1 < 0x80000026 )
  {
    if ( a1 < 0x8000001E )
    {
      return;
    }
LABEL_19:
    if ( (*(_DWORD *)(a3 + 8) & 0x400000) == 0 )
    {
      return;
    }
    _RAX = 2147483678LL;
    __asm { cpuid }
    v37 = _RAX;
    LODWORD(_RBX) = BYTE1(_RBX) + 1;
    a4[2] = _RBX;
    a4[3] = v16 / (unsigned int)_RBX;
    *a4 = v13 | 3;
    v38 = v16 / (unsigned int)_RBX;
    if ( (*a2 & 0xF00) == 0xF00 )
    {
      v39 = ((*a2 >> 8) & 0xF) + (unsigned __int8)(*a2 >> 20);
    }
    else
    {
      v39 = (*a2 >> 8) & 0xF;
    }
    if ( v39 == 23 || v39 == 25 )
    {
      a4[4] = 8;
      if ( v38 < 8 )
      {
        a4[4] = v38;
      }
    }
    else
    {
      a4[4] = v38 / ((((unsigned int)_RCX >> 8) & 7) + 1);
    }
    a4[6] = v37;
    v40 = v13 | 0x17;
    _RAX = 2147483649LL;
    __asm { cpuid }
    *a4 = v40;
    if ( (_RCX & 0x400000) != 0 )
    {
      for ( i = 0; ; ++i )
      {
        _RAX = 2147483677LL;
        __asm { cpuid }
        if ( !((int)((_DWORD)_RAX << 27) >> 27) )
        {
          break;
        }
        if ( (int)((_DWORD)_RAX << 27) >> 27 == 3 && ((unsigned __int8)_RAX & 0xE0u) <= 0x60 )
        {
          _BitScanReverse(&v47, (2 * (((unsigned int)_RAX >> 14) & 0xFFF)) | 1);
          *a4 |= 0x20u;
          a4[7] = 1 << v47;
        }
      }
      v40 = *a4;
      if ( (*a4 & 0x20) == 0 )
      {
LABEL_42:
        v56 = a4[2] * a4[4];
        *a4 = v40 | 0x20;
        a4[7] = v56;
        return;
      }
      v53 = a4[2];
      v54 = a4[4] * v53;
      if ( a4[7] <= v54 )
      {
        v54 = a4[7];
      }
      else
      {
        a4[7] = v54;
      }
      v55 = v53 * v38;
      if ( v54 > v55 )
      {
        a4[7] = v55;
      }
    }
    if ( (v40 & 0x20) != 0 )
    {
      return;
    }
    goto LABEL_42;
  }
  _RAX = 2147483686LL;
  __asm { cpuid }
  if ( !(_WORD)_RBX )
  {
    goto LABEL_19;
  }
  v22 = 0;
  _RAX = 2147483686LL;
  __asm { cpuid }
  a4[6] = _RDX;
  *a4 = v13 | 0x12;
  while ( (_WORD)_RBX )
  {
    switch ( BYTE1(_RCX) )
    {
      case 1u:
        *a4 |= 1u;
        a4[2] = 1 << _RAX;
        break;
      case 2u:
        *a4 |= 0x20u;
        a4[7] = 1 << _RAX;
        break;
      case 3u:
        v29 = (1 << _RAX) / (unsigned int)a4[2];
        *a4 |= 4u;
        a4[4] = v29;
        break;
      case 4u:
        v28 = (1 << _RAX) / (unsigned int)a4[2];
        *a4 |= 2u;
        a4[3] = v28;
        break;
    }
    ++v22;
    _RAX = 2147483686LL;
    __asm { cpuid }
  }
}
