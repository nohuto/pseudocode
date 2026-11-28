/*
 * XREFs of PciFpbPdopProgramMemory @ 0x140018054
 * Callers:
 *     PciFpbPdopUpdateHardware @ 0x140017EA0 (PciFpbPdopUpdateHardware.c)
 * Callees:
 *     PciFpbPdopWriteDescriptor @ 0x140007494 (PciFpbPdopWriteDescriptor.c)
 */

__int64 __fastcall PciFpbPdopProgramMemory(__int64 a1, __int64 a2)
{
  int v2; // r11d
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // r10
  __int64 v9; // r10
  __int64 v10; // rcx
  _DWORD *v11; // rdx
  __int16 v12; // cx
  __int16 v13; // cx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  volatile signed __int32 *v21; // rax

  v2 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 != 2 )
  {
    if ( *(_DWORD *)a2 != 3 )
      return 3221225485LL;
    v6 = 0;
    v14 = *(_BYTE *)(a1 + 63) & 0xF;
    if ( v14 <= 5 )
    {
      if ( v14 == 5 )
      {
        v7 = 0x200000000LL;
        goto LABEL_20;
      }
      if ( (*(_BYTE *)(a1 + 63) & 0xF) == 0 )
      {
        v7 = 0x10000000LL;
        goto LABEL_20;
      }
      v18 = v14 - 1;
      if ( !v18 )
      {
        v7 = 0x20000000LL;
        goto LABEL_20;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        v7 = 0x40000000LL;
        goto LABEL_20;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        v7 = 0x80000000LL;
        goto LABEL_20;
      }
      if ( v20 == 1 )
      {
        v7 = 0x100000000LL;
        goto LABEL_20;
      }
    }
    else
    {
      v15 = v14 - 6;
      if ( !v15 )
      {
        v7 = 0x400000000LL;
        goto LABEL_20;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v7 = 0x800000000LL;
        goto LABEL_20;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v7 = 1LL;
LABEL_20:
        v8 = *(_QWORD *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 1096LL);
        goto LABEL_9;
      }
      if ( v17 == 1 )
      {
        v7 = 0x100000LL;
        goto LABEL_20;
      }
    }
    v7 = 0LL;
    goto LABEL_20;
  }
  v6 = 0;
  if ( (*(_WORD *)(a1 + 62) & 0xF) != 0 )
  {
    switch ( *(_WORD *)(a1 + 62) & 0xF )
    {
      case 1:
        v7 = 0x200000LL;
        break;
      case 2:
        v7 = 0x400000LL;
        break;
      case 3:
        v7 = 0x800000LL;
        break;
      case 4:
        v7 = 0x1000000LL;
        break;
      default:
        v7 = (*(_WORD *)(a1 + 62) & 0xF) == 8;
        break;
    }
  }
  else
  {
    v7 = 0x100000LL;
  }
  v8 = *(unsigned int *)(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 8LL) + 1088LL);
LABEL_9:
  v9 = ~(v7 - 1) & (v7 + v8 - 1);
  v10 = *(_QWORD *)(a2 + 8);
  if ( v10 == a2 + 8 || !v10 )
  {
    v11 = (_DWORD *)(a1 + 56);
    v21 = (volatile signed __int32 *)(a1 + 56);
    if ( v2 == 2 )
      _InterlockedAnd(v21, 0xFFFFFFFE);
    else
      _InterlockedAnd(v21, 0xFFFFFFFD);
  }
  else
  {
    v11 = (_DWORD *)(a1 + 56);
    LOBYTE(v6) = v2 != 2;
    _InterlockedOr((volatile signed __int32 *)(a1 + 56), v6 + 1);
  }
  v12 = *(_WORD *)(*(_QWORD *)a1 + 68LL);
  if ( (*v11 & 3) != 0 )
    v13 = v12 | 2;
  else
    v13 = v12 & 0xFFFD;
  *(_WORD *)(*(_QWORD *)a1 + 68LL) = v13;
  return PciFpbPdopWriteDescriptor(a1, v9, (int *)a2);
}
