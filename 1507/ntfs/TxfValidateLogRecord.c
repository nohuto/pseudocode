/*
 * XREFs of TxfValidateLogRecord @ 0x1C01170F0
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfProcessRedoCancelRecord @ 0x1C01CCFD8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01DF4E8 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     <none>
 */

bool __fastcall TxfValidateLogRecord(unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v4; // edx
  int v5; // r9d
  bool v6; // cf
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // ecx
  int v13; // eax
  unsigned int v15; // eax
  char v16; // cl
  int v17; // eax
  bool v18; // cf
  bool v19; // cf
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx

  if ( a2 > 0x30000 )
    return 0;
  if ( a2 < 0x50 )
    return 0;
  v4 = *((_DWORD *)a1 + 16);
  if ( v4 != a2 )
    return 0;
  v5 = *a1;
  if ( !*a1 )
    return 0;
  if ( *a1 > 3u )
  {
    if ( v5 == 32 )
    {
      v6 = v4 < 0x70;
      return !v6;
    }
    if ( v5 == 4 || v5 == 8 || v5 == 16 )
    {
      v6 = v4 < 0x60;
      return !v6;
    }
    if ( v5 != 65 )
      return 0;
  }
  v8 = *((_DWORD *)a1 + 1);
  if ( v8 > 14 )
  {
    if ( v8 > 20 )
    {
      v20 = v8 - 21;
      if ( !v20 )
        goto LABEL_82;
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          if ( v22 != 1 )
            return 0;
          v19 = v4 < 0x54;
          return !v19;
        }
        if ( v4 < 0x60 )
          return 0;
        v15 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
        return v15 <= v4;
      }
      if ( v4 < 0x58 )
        return 0;
      v12 = a1[40] * a1[41];
      v13 = a1[42];
    }
    else
    {
      if ( v8 == 20 )
      {
        v18 = v4 < 0x78;
        goto LABEL_74;
      }
      if ( v8 == 15 )
      {
        if ( v4 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
          return 0;
        goto LABEL_109;
      }
      if ( v8 > 17 )
      {
        if ( v8 != 18 )
        {
          v19 = v4 < 0x50;
          return !v19;
        }
        if ( v4 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] || a1[45] + 2 * (unsigned int)a1[44] > v4 )
          return 0;
LABEL_109:
        if ( a1[49] + 2 * (unsigned int)a1[48] > v4 )
          return 0;
        v9 = a1[52];
        v10 = a1[53];
        goto LABEL_28;
      }
      if ( v4 < 0x6C
        || !*((_QWORD *)a1 + 10) && a1[44]
        || a1[45] + 2 * (unsigned int)a1[44] > v4
        || a1[49] + 2 * (unsigned int)a1[48] > v4 )
      {
        return 0;
      }
      v12 = a1[53];
      v13 = a1[52];
    }
    v11 = v13 + v12;
    return v11 <= v4;
  }
  if ( v8 == 14 )
  {
    if ( v4 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
      return 0;
    goto LABEL_78;
  }
  if ( v8 <= 8 )
  {
    if ( v8 != 8 )
    {
      if ( v8 > 0 )
      {
        if ( v8 <= 3 )
        {
          if ( v4 < 0xC8
            || !*((_QWORD *)a1 + 10) && a1[44]
            || a1[45] + 2 * (unsigned int)a1[44] > v4
            || !*((_QWORD *)a1 + 12) && a1[52]
            || a1[53] + 2 * (unsigned int)a1[52] > v4
            || a1[57] + 2 * (unsigned int)a1[56] > v4 )
          {
            return 0;
          }
          v9 = a1[58];
          v10 = a1[59];
        }
        else
        {
          switch ( v8 )
          {
            case 4:
              if ( v4 < 0x104
                || !*((_QWORD *)a1 + 10) && a1[44]
                || a1[45] + 2 * (unsigned int)a1[44] > v4
                || !*((_QWORD *)a1 + 21) && a1[88]
                || a1[89] + 2 * (unsigned int)a1[88] > v4
                || a1[49] + 2 * (unsigned int)a1[48] > v4
                || a1[51] + 2 * (unsigned int)a1[50] > v4
                || a1[93] + 2 * (unsigned int)a1[92] > v4 )
              {
                return 0;
              }
              v9 = a1[94];
              v10 = a1[95];
              break;
            case 5:
              if ( v4 < 0xB4
                || !*((_QWORD *)a1 + 10) && a1[44]
                || a1[45] + 2 * (unsigned int)a1[44] > v4
                || a1[49] + 2 * (unsigned int)a1[48] > v4
                || a1[51] + 2 * (unsigned int)a1[50] > v4 )
              {
                return 0;
              }
              v9 = a1[84];
              v10 = a1[85];
              break;
            case 6:
              if ( v4 >= 0xB4
                && (*((_QWORD *)a1 + 10) || !a1[44])
                && a1[45] + 2 * (unsigned int)a1[44] <= v4
                && a1[49] + 2 * (unsigned int)a1[48] <= v4
                && *((_DWORD *)a1 + 28) + *((_DWORD *)a1 + 29) <= v4 )
              {
                v16 = 1;
                v17 = ((_WORD)v5 == 1) == -52LL ? 2 * (8 * *((_DWORD *)a1 + 38) - 8) : 0;
                if ( v17 + 128 <= v4 )
                  return v16;
              }
              return 0;
            default:
              if ( v4 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
                return 0;
              v9 = a1[44];
              v10 = a1[45];
              break;
          }
        }
        goto LABEL_28;
      }
      return 0;
    }
    v18 = v4 < 0x70;
    goto LABEL_74;
  }
  if ( v8 == 9 )
  {
    v18 = v4 < 0xB0;
    goto LABEL_74;
  }
  if ( v8 != 10 )
  {
    if ( v8 > 12 )
    {
LABEL_82:
      v19 = v4 < 0x58;
      return !v19;
    }
    v18 = v4 < 0x68;
LABEL_74:
    if ( v18 || !*((_QWORD *)a1 + 10) && a1[44] || a1[45] + 2 * (unsigned int)a1[44] > v4 )
      return 0;
LABEL_78:
    v9 = a1[48];
    v10 = a1[49];
LABEL_28:
    v11 = v10 + 2 * v9;
    return v11 <= v4;
  }
  if ( v4 < 0x94
    || !*((_QWORD *)a1 + 10) && a1[44]
    || a1[45] + 2 * (unsigned int)a1[44] > v4
    || !*((_QWORD *)a1 + 12) && a1[52]
    || a1[53] + 2 * (unsigned int)a1[52] > v4
    || *((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32) > v4 )
  {
    return 0;
  }
  v15 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
  return v15 <= v4;
}
