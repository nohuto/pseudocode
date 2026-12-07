/*
 * XREFs of _control87
 * Callers:
 *     _controlfp
 * Callees:
 *     _get_fpsr
 *     _set_fpsr
 */

unsigned int __cdecl control87(unsigned int NewValue, unsigned int Mask)
{
  unsigned int v4; // edi
  __int16 fpsr; // ax
  __int16 v6; // r8
  int v7; // edx
  int v8; // esi
  int v9; // ecx
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // edx
  int v13; // eax
  int v14; // r8d
  int v15; // r8d
  unsigned int v16; // edi
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  int v24; // ecx
  int v25; // edx
  int v26; // ecx
  int v27; // eax
  int v28; // ebx
  int v29; // ebx

  v4 = Mask & 0x308031F;
  fpsr = get_fpsr();
  v6 = fpsr;
  v7 = (fpsr & 0x80) != 0 ? 0x10 : 0;
  v8 = 24;
  if ( (fpsr & 0x200) != 0 )
  {
    v7 = 24;
    if ( (fpsr & 0x80) == 0 )
    {
      v7 = 8;
    }
  }
  v9 = v7 | 4;
  if ( (fpsr & 0x400) == 0 )
  {
    v9 = v7;
  }
  v10 = v9 | 2;
  if ( (fpsr & 0x800) == 0 )
  {
    v10 = v9;
  }
  v11 = v10 | 1;
  if ( (fpsr & 0x1000) == 0 )
  {
    v11 = v10;
  }
  v12 = v11 | 0x80000;
  if ( (fpsr & 0x100) == 0 )
  {
    v12 = v11;
  }
  v13 = fpsr & 0x6000;
  if ( (v6 & 0x6000) != 0 )
  {
    switch ( v13 )
    {
      case 8192:
        v12 |= 0x100u;
        break;
      case 16384:
        v12 |= 0x200u;
        break;
      case 24576:
        v12 |= 0x300u;
        break;
    }
  }
  v14 = (v6 & 0x8040) - 64;
  if ( v14 )
  {
    v15 = v14 - 32704;
    if ( v15 )
    {
      if ( v15 == 64 )
      {
        v12 |= 0x1000000u;
      }
    }
    else
    {
      v12 |= 0x3000000u;
    }
  }
  else
  {
    v12 |= 0x2000000u;
  }
  v16 = NewValue & Mask & 0x308031F | v12 & ~v4;
  if ( v16 != v12 )
  {
    v17 = (v16 & 0x10) != 0 ? 0x80 : 0;
    if ( (v16 & 8) != 0 )
    {
      v17 = 640;
      if ( (v16 & 0x10) == 0 )
      {
        v17 = 512;
      }
    }
    v18 = v17 | 0x400;
    if ( (v16 & 4) == 0 )
    {
      v18 = v17;
    }
    v19 = v18 | 0x800;
    if ( (v16 & 2) == 0 )
    {
      v19 = v18;
    }
    v20 = v19 | 0x1000;
    if ( (v16 & 1) == 0 )
    {
      v20 = v19;
    }
    v21 = v20 | 0x100;
    if ( (v16 & 0x80000) == 0 )
    {
      v21 = v20;
    }
    v22 = v16 & 0x300;
    if ( (v16 & 0x300) != 0 )
    {
      switch ( v22 )
      {
        case 256:
          v21 |= 0x2000u;
          break;
        case 512:
          v21 |= 0x4000u;
          break;
        case 768:
          v21 |= 0x6000u;
          break;
      }
    }
    v23 = v16 & 0x3000000;
    switch ( v23 )
    {
      case 16777216:
        v21 |= 0x8040u;
        break;
      case 33554432:
        v21 |= 0x40u;
        break;
      case 50331648:
        v21 |= 0x8000u;
        break;
    }
    if ( `_control87'::`2'::dazSupported && (v21 & 0x40) != 0 )
    {
      set_fpsr(v21);
    }
    else
    {
      v21 &= ~0x40u;
      set_fpsr(v21);
    }
    if ( (v21 & 0x200) != 0 )
    {
      if ( (v21 & 0x80) == 0 )
      {
        v8 = 8;
      }
    }
    else
    {
      v8 = (v21 & 0x80) != 0 ? 0x10 : 0;
    }
    v24 = v8 | 4;
    if ( (v21 & 0x400) == 0 )
    {
      v24 = v8;
    }
    v25 = v24 | 2;
    if ( (v21 & 0x800) == 0 )
    {
      v25 = v24;
    }
    v26 = v25 | 1;
    if ( (v21 & 0x1000) == 0 )
    {
      v26 = v25;
    }
    v12 = v26 | 0x80000;
    if ( (v21 & 0x100) == 0 )
    {
      v12 = v26;
    }
    v27 = v21 & 0x6000;
    if ( (v21 & 0x6000) != 0 )
    {
      switch ( v27 )
      {
        case 8192:
          v12 |= 0x100u;
          break;
        case 16384:
          v12 |= 0x200u;
          break;
        case 24576:
          v12 |= 0x300u;
          break;
      }
    }
    v28 = (v21 & 0x8040) - 64;
    if ( v28 )
    {
      v29 = v28 - 32704;
      if ( !v29 )
      {
        return v12 | 0x3000000;
      }
      if ( v29 == 64 )
      {
        return v12 | 0x1000000;
      }
    }
    else
    {
      v12 |= 0x2000000u;
    }
  }
  return v12;
}
