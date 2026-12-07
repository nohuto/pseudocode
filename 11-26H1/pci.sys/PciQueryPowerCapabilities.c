/*
 * XREFs of PciQueryPowerCapabilities
 * Callers:
 *     PciDevice_QueryCapabilities
 * Callees:
 *     <none>
 */

__int64 __fastcall PciQueryPowerCapabilities(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  int v5; // ecx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // eax
  unsigned int v13; // eax
  int *v14; // rax
  __int64 v15; // r15
  __int64 v16; // r14
  int v17; // ebx
  int v18; // r13d
  __int64 v19; // r12
  int v20; // r8d
  int v21; // r10d
  __int64 v22; // rdx
  __int64 v23; // r11
  int v24; // edx
  __int64 v25; // r10
  int v26; // edx
  __int64 v27; // r10
  __int64 v28; // rbp
  int v29; // r11d
  __int64 result; // rax
  int v31; // eax
  int v32; // ecx
  int v33; // r11d
  int v34; // ecx
  int v35; // eax
  int v36; // ecx
  int *v37; // r8
  _DWORD *v38; // rbp
  int v39; // edx
  int v40; // ecx
  _DWORD *v41; // r14
  int *v42; // r10
  int *v43; // r15
  int v44; // ebp
  int *v45; // r11
  int v46; // eax
  int v47; // [rsp+30h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 144);
  if ( (*(_DWORD *)(a1 + 1744) & 0x20000000) != 0 )
  {
    *(_OWORD *)(a2 + 16) = *(_OWORD *)(v3 + 392);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v3 + 408);
    v31 = *(_DWORD *)(v3 + 416);
    *(_DWORD *)(a2 + 4) &= 0xFFFFC3FC;
    *(_DWORD *)(a2 + 40) = v31;
    result = 0LL;
    *(_QWORD *)(a2 + 44) = 0LL;
    return result;
  }
  v5 = *(_DWORD *)(a2 + 4) ^ (*(_DWORD *)(a2 + 4) ^ (*(unsigned __int8 *)(a1 + 1384) >> 1)) & 1;
  *(_DWORD *)(a2 + 4) = v5;
  v6 = v5 ^ ((unsigned __int8)v5 ^ (*(_BYTE *)(a1 + 1384) >> 1)) & 2;
  *(_DWORD *)(a2 + 4) = v6;
  v7 = v6 ^ ((unsigned __int16)v6 ^ (*(unsigned __int8 *)(a1 + 1384) << 7)) & 0x400;
  *(_DWORD *)(a2 + 4) = v7;
  v8 = v7 ^ ((unsigned __int16)v7 ^ (*(unsigned __int8 *)(a1 + 1384) << 7)) & 0x800;
  *(_DWORD *)(a2 + 4) = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (*(unsigned __int8 *)(a1 + 1384) << 7)) & 0x1000;
  *(_DWORD *)(a2 + 4) = v9;
  v10 = *(_QWORD *)(v3 + 176);
  if ( v10 && *(char *)(v10 + 920) < 0 || (*(_BYTE *)(a1 + 1744) & 0x20) != 0 )
  {
    v9 &= 0xFFFFE7FC;
    *(_DWORD *)(a2 + 4) = v9;
  }
  v11 = *(_QWORD *)(a1 + 144);
  v12 = *(unsigned __int8 *)(a1 + 1384);
  if ( *(_DWORD *)(v11 + 424) == 4 && *(_QWORD *)(v11 + 176) )
  {
    v13 = v9 & 0xFFFFDFFF | ((v12 & 0xFFFFFF80) << 6);
  }
  else
  {
    v13 = v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)((_WORD)v12 << 7)) & 0x2000;
  }
  *(_DWORD *)(a2 + 4) = v13;
  v47 = 0;
  v14 = (int *)(a2 + 24);
  v15 = 372 - a2;
  v16 = 376 - a2;
  v17 = 0;
  v18 = 0;
  v19 = 380 - a2;
  v20 = 3;
  do
  {
    v21 = *(int *)((char *)v14 + v15 + *(_QWORD *)(a1 + 144));
    if ( v21 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
      {
        goto LABEL_9;
      }
      v21 = 3;
    }
    else if ( v21 != 3 )
    {
      goto LABEL_9;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
    {
      v21 = 4;
    }
LABEL_9:
    *(v14 - 1) = v21;
    if ( v20 - 2 < 5 && v21 )
    {
      v17 = v20 - 2;
    }
    v22 = *(_QWORD *)(a1 + 144);
    v23 = v22;
    if ( v20 - 2 < *(_DWORD *)(v22 + 420) )
    {
      v32 = *(int *)((char *)v14 + v15 + v22);
      if ( v21 >= v32 )
      {
        if ( v32 )
        {
          if ( v21 == 1 )
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
            {
              goto LABEL_13;
            }
LABEL_36:
            v18 = v20 - 2;
            v47 = v21;
            v23 = *(_QWORD *)(a1 + 144);
            goto LABEL_13;
          }
          if ( v21 == 2 )
          {
            if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
            {
              v18 = v20 - 2;
              v47 = 2;
              v23 = *(_QWORD *)(a1 + 144);
            }
          }
          else if ( v21 == 3 && (*(_DWORD *)(a2 + 4) & 0x1000) != 0 || v21 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
          {
            goto LABEL_36;
          }
        }
      }
    }
LABEL_13:
    v24 = *(int *)((char *)v14 + v16 + v23);
    if ( v24 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
      {
        goto LABEL_15;
      }
      v24 = 3;
    }
    else if ( v24 != 3 )
    {
      goto LABEL_15;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
    {
      v24 = 4;
    }
LABEL_15:
    *v14 = v24;
    if ( v20 - 1 < 5 && v24 )
    {
      v17 = v20 - 1;
    }
    v25 = *(_QWORD *)(a1 + 144);
    if ( v20 - 1 < *(_DWORD *)(v25 + 420) )
    {
      v33 = *(int *)((char *)v14 + v16 + v25);
      if ( v24 >= v33 )
      {
        if ( v33 )
        {
          switch ( v24 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
              {
                break;
              }
LABEL_41:
              v18 = v20 - 1;
              v47 = v24;
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
              {
                v18 = v20 - 1;
                v47 = 2;
              }
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
              {
                goto LABEL_41;
              }
              break;
            default:
              if ( v24 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
              {
                goto LABEL_41;
              }
              break;
          }
        }
      }
    }
    v26 = *(int *)((char *)v14 + v25 + v19);
    if ( v26 == 2 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
      {
        goto LABEL_21;
      }
      v26 = 3;
    }
    else if ( v26 != 3 )
    {
      goto LABEL_21;
    }
    if ( (*(_BYTE *)(a2 + 4) & 2) == 0 )
    {
      v26 = 4;
    }
LABEL_21:
    v14[1] = v26;
    if ( v20 < 5 && v26 )
    {
      v17 = v20;
    }
    v27 = *(_QWORD *)(a1 + 144);
    v28 = v27;
    v29 = *(_DWORD *)(v27 + 420);
    if ( v20 < v29 )
    {
      v34 = *(int *)((char *)v14 + v19 + v27);
      if ( v26 >= v34 )
      {
        if ( v34 )
        {
          switch ( v26 )
          {
            case 1:
              if ( (*(_DWORD *)(a2 + 4) & 0x400) == 0 )
              {
                break;
              }
LABEL_46:
              v18 = v20;
              v47 = v26;
              v28 = *(_QWORD *)(a1 + 144);
              break;
            case 2:
              if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
              {
                v18 = v20;
                v47 = 2;
                v28 = *(_QWORD *)(a1 + 144);
              }
              break;
            case 3:
              if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
              {
                goto LABEL_46;
              }
              break;
            default:
              if ( v26 == 4 && (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
              {
                goto LABEL_46;
              }
              break;
          }
        }
      }
    }
    v20 += 3;
    v14 += 3;
  }
  while ( v20 - 2 < 7 );
  if ( !v29 || (v35 = *(_DWORD *)(v28 + 424)) == 0 || (v36 = *(_DWORD *)(a1 + 1376)) == 0 || v36 < v35 )
  {
    *(_QWORD *)(a2 + 52) = 0LL;
    *(_DWORD *)(a2 + 60) = 0;
    return 0LL;
  }
  *(_DWORD *)(a2 + 52) = 0;
  v37 = (int *)(a2 + 44);
  *(_DWORD *)(a2 + 56) = 2;
  v38 = (_DWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 60) = 100;
  v39 = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 420LL);
  *(_DWORD *)(a2 + 44) = v39;
  v40 = *(_DWORD *)(a1 + 1376);
  *(_DWORD *)(a2 + 48) = v40;
  if ( v40 != 1 || (v38 = (_DWORD *)(a2 + 48), v40 = 1, (*(_DWORD *)(a2 + 4) & 0x400) != 0) )
  {
    v41 = (_DWORD *)(a2 + 48);
    v42 = (int *)(a2 + 44);
    if ( v40 == 2 )
    {
      goto LABEL_109;
    }
    goto LABEL_54;
  }
  *(_DWORD *)(a2 + 48) = 2;
  v37 = (int *)(a2 + 44);
  v38 = (_DWORD *)(a2 + 48);
LABEL_109:
  v40 = 2;
  v41 = v38;
  v42 = v37;
  if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
  {
LABEL_54:
    v38 = v41;
    v43 = v41;
    if ( v40 == 3 )
    {
      goto LABEL_111;
    }
    goto LABEL_55;
  }
  *(_DWORD *)(a2 + 48) = 3;
  v42 = (int *)(a2 + 44);
LABEL_111:
  v40 = 3;
  v37 = v42;
  v43 = v38;
  if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
  {
LABEL_55:
    v42 = v37;
    v44 = v39;
    if ( v40 == 4 )
    {
      goto LABEL_56;
    }
    v45 = v37;
    if ( v40 )
    {
      v45 = (int *)(a2 + 44);
      goto LABEL_57;
    }
    goto LABEL_114;
  }
  v43 = (int *)(a2 + 48);
  *v41 = 4;
LABEL_56:
  v40 = 4;
  v44 = v39;
  v45 = v42;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000) != 0 )
  {
LABEL_57:
    v46 = v40;
    if ( v39 )
    {
      goto LABEL_58;
    }
  }
  else
  {
    *v41 = 0;
    v40 = 0;
    *v37 = 0;
    v44 = 0;
  }
LABEL_114:
  v39 = v44;
  v46 = v40;
  if ( v18 )
  {
    if ( v47 )
    {
      *v43 = v47;
      v39 = v18;
      *v42 = v18;
      v46 = v47;
      if ( v47 == 4 )
      {
        *(_DWORD *)(a2 + 4) |= 0x2000u;
        v45 = (int *)(a2 + 44);
        v46 = 4;
      }
    }
  }
LABEL_58:
  if ( v39 > 4 )
  {
    if ( v46 != 4 )
    {
      *(_DWORD *)(a2 + 44) = v17;
    }
    if ( *(char *)(a1 + 1384) >= 0 )
    {
      *v45 = v17;
    }
  }
  return 0LL;
}
