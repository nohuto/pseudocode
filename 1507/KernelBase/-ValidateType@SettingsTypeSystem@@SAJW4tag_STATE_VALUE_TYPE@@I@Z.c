/*
 * XREFs of ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18003E66C
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18003D340 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateSettingNodes@StateAtom@@QEBAJXZ @ 0x18003D520 (-ValidateSettingNodes@StateAtom@@QEBAJXZ.c)
 *     WriteStateContainerValue @ 0x18003E5A0 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x18003E790 (WriteStateAtomValue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingsTypeSystem::ValidateType(int a1, unsigned int a2)
{
  char v2; // r9
  unsigned int v3; // r8d
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx

  v2 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
    return 1630LL;
  v3 = 1;
  if ( a1 == 20 )
    goto LABEL_18;
  if ( a1 <= 20 )
  {
    if ( a1 > 10 )
    {
      v4 = a1 - 11;
      if ( v4 )
      {
        v5 = v4 - 1;
        if ( !v5 )
        {
LABEL_7:
          if ( a2 && (a2 & 1) == 0 )
            return a2 > 0x2000 ? 0x3DC8 : 0;
          return 1462LL;
        }
        v14 = v5 - 1;
        if ( !v14 )
          return a2 > 0x10000 ? 0x3DC7 : 0;
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( !v17 )
            {
LABEL_33:
              v2 = 1;
LABEL_34:
              v3 = 16;
              goto LABEL_18;
            }
            v19 = v17 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                if ( v20 == 1 )
                  goto LABEL_33;
                return 1359LL;
              }
            }
          }
        }
        goto LABEL_25;
      }
LABEL_22:
      v2 = 1;
      goto LABEL_18;
    }
    if ( a1 != 10 )
    {
      v7 = a1 - 1;
      if ( !v7 )
        goto LABEL_22;
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( !v10 )
            goto LABEL_16;
          v11 = v10 - 1;
          if ( !v11 )
            goto LABEL_16;
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v18 = v13 - 1;
              if ( !v18 )
              {
LABEL_16:
                v2 = 1;
                goto LABEL_17;
              }
              if ( v18 != 1 )
                return 1359LL;
            }
          }
LABEL_25:
          v2 = 1;
          goto LABEL_26;
        }
      }
    }
    v2 = 1;
LABEL_28:
    v3 = 2;
    goto LABEL_18;
  }
  if ( a1 > 30 )
  {
    v29 = a1 - 31;
    if ( !v29 )
      goto LABEL_7;
    v30 = v29 - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( !v33 )
            goto LABEL_34;
          v34 = v33 - 1;
          if ( v34 )
          {
            v35 = v34 - 1;
            if ( v35 )
            {
              if ( v35 == 1 )
                goto LABEL_34;
              return 1359LL;
            }
          }
        }
      }
LABEL_26:
      v3 = 8;
      goto LABEL_18;
    }
    return 1630LL;
  }
  if ( a1 != 30 )
  {
    v21 = a1 - 21;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( !v23 )
          goto LABEL_17;
        v24 = v23 - 1;
        if ( !v24 )
          goto LABEL_17;
        v25 = v24 - 1;
        if ( !v25 )
          goto LABEL_26;
        v26 = v25 - 1;
        if ( !v26 )
          goto LABEL_26;
        v27 = v26 - 1;
        if ( !v27 )
        {
LABEL_17:
          v3 = 4;
          goto LABEL_18;
        }
        v28 = v27 - 1;
        if ( !v28 )
          goto LABEL_26;
        if ( v28 != 1 )
          return 1359LL;
      }
    }
    goto LABEL_28;
  }
LABEL_18:
  if ( a2 )
  {
    if ( v2 )
    {
      if ( a2 == v3 )
        return 0LL;
    }
    else if ( !(a2 % v3) )
    {
      if ( a2 > 0x2000 )
        return 15816LL;
      return 0LL;
    }
  }
  return 1462LL;
}
