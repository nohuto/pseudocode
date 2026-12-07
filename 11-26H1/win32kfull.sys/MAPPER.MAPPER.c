/*
 * XREFs of ??0MAPPER@@QEAA@AEAUPARAMETERS@0@PEAKPEAU_POINTL@@1PEBUtagENUMLOGFONTEXDVW@@PEBGK@Z
 * Callers:
 *     ?ppfeGetAMatch@@YAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAUtagENUMLOGFONTEXDVW@@PEBGKPEAKPEAU_POINTL@@3@Z
 * Callees:
 *     ?bGetFaceName@MAPPER@@QEAAHXZ
 *     GreGetCannonicalName
 *     memmove
 */

MAPPER *__fastcall MAPPER::MAPPER(
        MAPPER *this,
        struct MAPPER::PARAMETERS *a2,
        unsigned int *a3,
        struct _POINTL *a4,
        unsigned int *a5,
        const struct tagENUMLOGFONTEXDVW *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int v9; // edi
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // cl
  _BYTE *v15; // rax
  int v16; // edi
  __int64 v17; // rcx
  int v18; // eax
  _WORD *v19; // rcx
  _WORD *v20; // rcx
  __int64 v21; // r9
  int *v22; // r10
  int v23; // r8d
  int v24; // ecx
  int v25; // ecx
  int v26; // edx
  int v27; // ecx
  __int64 v28; // rdx
  int v29; // ecx
  bool v30; // sf
  int v31; // eax
  _WORD *v33; // rax

  v9 = 0;
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 61) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 1) = a6;
  *((_QWORD *)this + 2) = a7;
  a8 = 0;
  *((_DWORD *)this + 22) = 0;
  GreGetCannonicalName(a7, (char *)this + 24, &a8, (_DWORD *)this + 23);
  *((_QWORD *)this + 35) = 0LL;
  if ( a8 )
  {
    *((_DWORD *)this + 22) |= 1u;
  }
  else
  {
    v12 = *(unsigned int *)(*((_QWORD *)this + 1) + 352LL);
    if ( (_DWORD)v12 )
    {
      memmove((char *)this + 92, (const void *)(*((_QWORD *)this + 1) + 348LL), 4 * v12 + 8);
    }
    else
    {
      *((_WORD *)this + 12) = 0;
    }
  }
  v13 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 45) = -2;
  v14 = *(_BYTE *)(v13 + 23);
  *((_QWORD *)this + 29) = a5;
  *((_BYTE *)this + 276) = v14;
  *a5 = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 28) = a4;
  *((_DWORD *)this + 52) = -1;
  *((_QWORD *)this + 27) = a3;
  *a3 = 0;
  **((_DWORD **)this + 28) = 1;
  *(_DWORD *)(*((_QWORD *)this + 28) + 4LL) = 1;
  v15 = *(_BYTE **)this;
  if ( !*(_BYTE *)(*(_QWORD *)this + 73LL) )
  {
    v9 = 0x40000;
  }
  v16 = *((_DWORD *)this + 61) | v9;
  *((_DWORD *)this + 61) = v16;
  if ( v15[72] && (v15[75] || !v15[78]) )
  {
    *((_DWORD *)this + 61) = v16 | 0x1000;
  }
  else
  {
    v15[85] = 0;
  }
  v17 = *((_QWORD *)this + 1);
  if ( *(_BYTE *)(v17 + 26) == 2 && !*(_BYTE *)(*(_QWORD *)this + 77LL) )
  {
    *((_DWORD *)this + 61) |= 0x8000u;
  }
  v18 = *(_DWORD *)(v17 + 16);
  if ( v18 == 400 || v18 == 700 )
  {
    *((_DWORD *)this + 61) |= 0x10000000u;
  }
  v19 = (_WORD *)*((_QWORD *)this + 2);
  if ( *v19 == 77 )
  {
    if ( v19[1] == 83
      && v19[2] == 32
      && v19[3] == 83
      && v19[4] == 72
      && v19[5] == 69
      && v19[6] == 76
      && v19[7] == 76
      && v19[8] == 32
      && v19[9] == 68
      && v19[10] == 76
      && v19[11] == 71
      && !v19[12] )
    {
      *((_DWORD *)this + 61) |= 0x8000000u;
      goto LABEL_18;
    }
  }
  else if ( *v19 == 83 && v19[1] == 89 && v19[2] == 83 && v19[3] == 84 && v19[4] == 69 && v19[5] == 77 && !v19[6] )
  {
    *((_DWORD *)this + 61) |= 0x2000u;
    if ( (*(_BYTE *)(*((_QWORD *)this + 1) + 27LL) & 0xF) == 1 )
    {
      *((_QWORD *)this + 2) = L"FIXEDSYS";
    }
    goto LABEL_18;
  }
  v20 = (_WORD *)*((_QWORD *)this + 2);
  if ( *v20 == 84 )
  {
    if ( v20[1] == 77 && v20[2] == 83 && v20[3] == 32 && v20[4] == 82 && v20[5] == 77 && v20[6] == 78 && !v20[7] )
    {
      *((_DWORD *)this + 61) |= 0x800000u;
      goto LABEL_18;
    }
  }
  else if ( *v20 == 83 && v20[1] == 89 )
  {
    v33 = (_WORD *)*((_QWORD *)this + 2);
    if ( v33[2] == 77 && v33[3] == 66 && v33[4] == 79 && v33[5] == 76 )
    {
      *((_DWORD *)this + 61) |= 0x4000000u;
      goto LABEL_18;
    }
  }
  if ( **((_WORD **)this + 2) == 64 )
  {
    *((_DWORD *)this + 61) |= 0x2000000u;
  }
LABEL_18:
  v21 = *(_QWORD *)this;
  v22 = (int *)*((_QWORD *)this + 1);
  v23 = *v22;
  *((_DWORD *)this + 41) = *v22;
  v24 = -v22[1];
  if ( v22[1] > 0 )
  {
    v24 = v22[1];
  }
  *((_DWORD *)this + 42) = v24;
  v25 = *((_DWORD *)this + 61) | (*(_BYTE *)(v21 + 80) != 0 ? 0x100 : 0);
  *((_DWORD *)this + 61) = v25;
  v26 = v25 | (*(_BYTE *)(v21 + 81) != 0 ? 0x400 : 0);
  *((_DWORD *)this + 61) = v26;
  v27 = v26 | (*(_BYTE *)(v21 + 84) != 0 ? 0x200 : 0);
  *((_DWORD *)this + 61) = v27;
  v28 = v27 | (*(_BYTE *)(v21 + 82) != 0 ? 0x10000 : 0);
  *((_DWORD *)this + 61) = v28;
  v29 = v28 | (*(_BYTE *)(v21 + 83) != 0 ? 0x20000000 : 0);
  *((_DWORD *)this + 61) = v29;
  v30 = v23 < 0;
  if ( !v23 )
  {
    v23 = *(_DWORD *)(v21 + 60);
    v29 |= 8u;
    *((_DWORD *)this + 61) = v29;
    v30 = v23 < 0;
    *((_DWORD *)this + 41) = v23;
  }
  if ( v30 )
  {
    v29 |= 2u;
    *((_DWORD *)this + 61) = v29;
    *((_DWORD *)this + 41) = -v23;
  }
  v31 = v22[4];
  *((_DWORD *)this + 43) = v31;
  if ( !v31 )
  {
    *((_DWORD *)this + 43) = 400;
    *((_DWORD *)this + 61) = v29 | 0x200000;
  }
  if ( !**((_WORD **)this + 2) )
  {
    MAPPER::bGetFaceName(this, v28);
  }
  *((_DWORD *)this + 61) |= 1u;
  return this;
}
