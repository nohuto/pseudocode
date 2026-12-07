/*
 * XREFs of ConfigureFeatureDefaults
 * Callers:
 *     ConfigureFeature
 * Callees:
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ConfigureFeatureDefaults(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  char v6; // r10
  char v7; // al
  char v8; // r10
  int v9; // eax
  char v10; // cl
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  char v15; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  char v17; // cl
  bool v18; // zf
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  __int16 v22; // cx
  unsigned int v23; // edx

  *(_DWORD *)a4 = 0;
  *(_WORD *)(a4 + 4) = 0;
  v6 = *(_BYTE *)(a4 + 4);
  *(_WORD *)a4 = *(_WORD *)a3;
  *(_WORD *)(a4 + 2) = *(_WORD *)(a3 + 2);
  v7 = v6 & 0xFD;
  v8 = v6 & 0xFC;
  *(_BYTE *)(a4 + 4) = v7;
  LOBYTE(v9) = 11;
  v10 = v8 | ((*(_BYTE *)(a3 + 4) & 2) != 0);
  *(_BYTE *)(a4 + 4) = v10;
  if ( a2 > 0x3000000B )
  {
    v19 = a2 - 805306380;
    if ( !v19 )
    {
      v17 = v10 & 0xFE;
      LOBYTE(v9) = (*(_BYTE *)(a1 + 1000) & 2) == 0;
      goto LABEL_34;
    }
    v20 = v19 - 1;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        v22 = 5;
        v23 = v21 - 1;
        if ( v23 )
        {
          if ( v23 != 1 )
          {
            return v9;
          }
        }
        else if ( (*(_DWORD *)(a1 + 1000) & 2) == 0 )
        {
          *(_WORD *)(a4 + 2) = 5;
        }
        v9 = *(_DWORD *)(a1 + 1000);
        if ( (v9 & 2) == 0 )
        {
          return v9;
        }
      }
      else
      {
        v9 = *(_DWORD *)(a1 + 1000);
        if ( (v9 & 2) != 0 )
        {
          *(_WORD *)a4 = 9;
          v22 = 10;
        }
        else
        {
          v22 = 5;
        }
      }
      *(_WORD *)(a4 + 2) = v22;
      return v9;
    }
    v17 = v10 & 0xFE;
    v18 = (*(_BYTE *)(a1 + 1000) & 2) == 0;
    goto LABEL_16;
  }
  if ( a2 == 805306379 )
  {
LABEL_9:
    v9 = *(_DWORD *)(a1 + 1000);
    if ( (v9 & 2) != 0 )
    {
      v15 = v10 & 0xFE;
      *(_WORD *)(a4 + 2) = 6;
LABEL_35:
      *(_BYTE *)(a4 + 4) = v15;
      return v9;
    }
    return v9;
  }
  if ( !a2 )
  {
    LOBYTE(v9) = dword_14016AEB8 != 1;
    v17 = v10 & 0xFE;
    goto LABEL_34;
  }
  v11 = a2 - 46;
  if ( !v11 )
  {
    IsEnabledDeviceUsageNoInline = Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline();
    v17 = *(_BYTE *)(a4 + 4) & 0xFE;
    v18 = IsEnabledDeviceUsageNoInline == 0;
LABEL_16:
    LOBYTE(v9) = !v18;
LABEL_34:
    v15 = v9 | v17;
    goto LABEL_35;
  }
  v12 = v11 - 268435414;
  if ( !v12 )
  {
    *(_BYTE *)(a4 + 4) = v8 | 1;
    return v9;
  }
  v13 = v12 - 536870916;
  if ( !v13 )
  {
    LOWORD(v9) = (*(_DWORD *)(a1 + 1000) & 2) != 0 ? 5 : 8;
    *(_WORD *)(a4 + 2) = v9;
    return v9;
  }
  v14 = v13 - 1;
  if ( v14 )
  {
    if ( v14 != 1 )
    {
      return v9;
    }
    goto LABEL_9;
  }
  v9 = *(_DWORD *)(a1 + 1000);
  if ( (v9 & 2) == 0 )
  {
    v15 = v10 & 0xFE;
    goto LABEL_35;
  }
  return v9;
}
