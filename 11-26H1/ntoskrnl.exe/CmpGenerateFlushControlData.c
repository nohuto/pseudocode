/*
 * XREFs of CmpGenerateFlushControlData
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     CmpIsWriteQueueActive
 *     HvGetEffectiveLogSizeCapForHive
 *     HvGetHiveLogFileStatus
 *     HvIsCurrentLogSwappable
 */

char __fastcall CmpGenerateFlushControlData(__int64 a1, char a2, int *a3)
{
  int *v3; // rsi
  char v7; // cl
  _DWORD *v8; // r11
  char v9; // al
  int v10; // r10d
  int v11; // eax
  int v12; // r8d
  int v13; // r10d
  int v14; // r8d
  int v15; // r8d
  char v16; // r9
  int v17; // r8d
  int v18; // r8d

  v3 = a3 + 2;
  *(_QWORD *)a3 = 0LL;
  a3[2] = 0;
  a3[5] = 0;
  a3[3] = 0;
  v7 = *(_BYTE *)(a1 + 195);
  if ( !v7 )
  {
    v8 = (_DWORD *)(a1 + 104);
    if ( !*(_DWORD *)(a1 + 104) && !*(_DWORD *)(a1 + 128) )
    {
      v9 = 0;
      goto LABEL_7;
    }
  }
  v8 = (_DWORD *)(a1 + 104);
  if ( !*(_DWORD *)(a1 + 104) )
  {
    v9 = 1;
    if ( !v7 )
    {
LABEL_7:
      v10 = 0;
      if ( !v9 )
      {
        goto LABEL_8;
      }
      goto LABEL_24;
    }
  }
  v13 = 9;
  *a3 = 9;
  if ( *(_BYTE *)(a1 + 194) )
  {
    v13 = 27;
    *a3 = 27;
  }
  if ( *(_DWORD *)(a1 + 4236) )
  {
    *a3 = v13 | 0x82;
  }
  a3[6] = HvGetEffectiveLogSizeCapForHive((unsigned int *)a1);
LABEL_24:
  if ( (a2 & 4) != 0 )
  {
    v10 |= 0x42u;
    *a3 = v10;
  }
LABEL_8:
  if ( (*(_DWORD *)(a1 + 160) & 2) == 0
    && (*(_DWORD *)(a1 + 4120) & 0x800) == 0
    && (CmpGlobalFlushControlFlags & 1) == 0 )
  {
    if ( (a2 & 8) != 0 && (!*(_BYTE *)(a1 + 194) || (v10 & 0x10) != 0) )
    {
      LOBYTE(v11) = v10 | 7;
      *a3 = v10 | 0x107;
      if ( (v10 & 8) != 0 )
      {
        HvGetHiveLogFileStatus(a1, a3[6], v3);
        v11 = *v3;
        if ( (*v3 & 0xC) != 0 )
        {
          *a3 |= 0x400u;
        }
      }
      return v11;
    }
    if ( (v10 & 0x48) == 8 )
    {
      HvGetHiveLogFileStatus(a1, a3[6], v3);
      v11 = *v3;
      if ( (*v3 & 1) != 0 )
      {
        *a3 |= 2u;
        return v11;
      }
      if ( (v11 & 0xA) != 0 )
      {
        *a3 |= 0x42u;
      }
      else if ( (v11 & 4) != 0 )
      {
        *a3 |= 2u;
        if ( HvIsCurrentLogSwappable(a1) )
        {
          v18 = v17 | 0x22;
        }
        else
        {
          v18 = v17 | 0x42;
        }
        *a3 = v18;
      }
    }
    v12 = *a3;
    if ( (*a3 & 0x40) == 0 )
    {
      goto LABEL_16;
    }
    LOBYTE(v11) = CmpIsWriteQueueActive((_QWORD *)(a1 + 4216));
    if ( (_BYTE)v11 )
    {
      return v11;
    }
    if ( (*v3 & 8) != 0 )
    {
      v12 = v14 | 0x504;
    }
    else
    {
      *a3 = v14 | 1;
      if ( HvIsCurrentLogSwappable(a1) )
      {
        v12 = v15 | 0x21;
      }
      else
      {
        *a3 = v15 | 5;
        if ( (v16 & 4) == 0 )
        {
          v12 = v15 | 5;
          goto LABEL_16;
        }
        v12 = v15 | 0x405;
      }
    }
    *a3 = v12;
LABEL_16:
    if ( (v12 & 0x48) == 8 )
    {
      if ( !*(_DWORD *)(a1 + 128) )
      {
        v12 |= 0x800u;
        *a3 = v12;
      }
      if ( (*v3 & 0x10) != 0 || (*v3 & 4) != 0 )
      {
        v12 |= 0x1000u;
        *a3 = v12;
      }
    }
    v11 = *(_DWORD *)(a1 + 4232);
    if ( (v11 & 1) == 0 )
    {
      if ( *(_QWORD *)(a1 + 1544) )
      {
        LOBYTE(v11) = (a2 & 0x20) == 0;
        if ( (((v12 & 8) == 0) & (unsigned __int8)v11) == 0 )
        {
          *a3 = v12 | 0x202;
        }
      }
    }
    return v11;
  }
  if ( *v8 || *(_BYTE *)(a1 + 195) )
  {
    *a3 = v10 | 0x46;
    LOBYTE(v11) = -*(_BYTE *)(a1 + 194);
    *a3 = v10 | (*(_BYTE *)(a1 + 194) != 0 ? 1366 : 1350);
  }
  else
  {
    v11 = *(_DWORD *)(a1 + 4232);
    if ( (v11 & 1) == 0 && (a2 & 0x20) != 0 )
    {
      *a3 = v10 | 0x202;
    }
  }
  return v11;
}
