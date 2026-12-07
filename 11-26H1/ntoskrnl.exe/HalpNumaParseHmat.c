/*
 * XREFs of HalpNumaParseHmat
 * Callers:
 *     HalpNumaInitializeHmaConfiguration
 * Callees:
 *     HalpNumaCalculateSllbiSize
 *     HalpNumaGetHmatConfigSize
 *     HalpNumaQueryProximityNode
 *     memmove
 *     memset_0
 *     qsort
 */

__int64 __fastcall HalpNumaParseHmat(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // r12
  size_t v7; // r15
  unsigned int HmatConfigSize; // ebx
  int v9; // ecx
  _DWORD *v10; // r8
  __int64 v11; // rbx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  int v14; // r10d
  __int64 v15; // rax
  int v16; // r11d
  unsigned int v17; // ecx
  __int64 v18; // r9
  unsigned int *v19; // r14
  unsigned __int64 v20; // r9
  char *v21; // r13
  int *v22; // r12
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  char v27; // cl
  __int16 v28; // ax
  __int16 v29; // cx
  unsigned int v31; // [rsp+30h] [rbp-48h] BYREF
  int v32; // [rsp+34h] [rbp-44h] BYREF
  int v33; // [rsp+38h] [rbp-40h] BYREF
  size_t Size; // [rsp+3Ch] [rbp-3Ch] BYREF
  unsigned int v35; // [rsp+44h] [rbp-34h]
  unsigned int v36; // [rsp+48h] [rbp-30h]
  _DWORD *v37; // [rsp+50h] [rbp-28h]
  unsigned __int64 v38; // [rsp+58h] [rbp-20h]
  __int64 v39; // [rsp+60h] [rbp-18h]
  void *Base; // [rsp+68h] [rbp-10h]
  __int64 v41; // [rsp+C0h] [rbp+48h] BYREF

  v41 = a1;
  v4 = HalpAcpiHmat;
  LOWORD(v41) = 0;
  v32 = 0;
  v7 = a3;
  v39 = HalpAcpiHmat;
  Size = 0LL;
  v33 = 0;
  v31 = 0;
  HmatConfigSize = HalpNumaGetHmatConfigSize(HalpAcpiHmat, &v33, &v32, (int *)&v31, &Size);
  if ( (HmatConfigSize & 0x80000000) != 0 )
  {
    if ( !(_DWORD)v7 )
    {
      return HmatConfigSize;
    }
    goto LABEL_41;
  }
  if ( !(_DWORD)v7 )
  {
    if ( a4 )
    {
      *a4 = Size;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
    return HmatConfigSize;
  }
  if ( (unsigned int)v7 < (unsigned int)Size )
  {
    HmatConfigSize = -1073741789;
LABEL_41:
    memset_0(a2, 0, v7);
    if ( a4 )
    {
      *a4 = v7;
    }
    return HmatConfigSize;
  }
  memset_0(a2, 0, (unsigned int)Size);
  v9 = v32;
  v10 = a2 + 6;
  v11 = v4 + 40;
  v12 = v33 + 24;
  a2[3] = 24;
  v13 = v12 + v9;
  a2[5] = v13;
  v14 = 0;
  v15 = v13;
  v16 = 0;
  v17 = 0;
  a2[4] = v12;
  v18 = *(unsigned int *)(v4 + 4);
  v19 = (_DWORD *)((char *)a2 + v12);
  Base = (char *)a2 + v15;
  v20 = v4 + v18;
  v37 = a2 + 6;
  v38 = v20;
  v21 = (char *)a2 + v15;
  v33 = 0;
  v32 = 0;
  v31 = 0;
  while ( 1 )
  {
    v22 = (int *)(v11 + 8);
    if ( v11 + 8 > v20 )
    {
      break;
    }
    v23 = *(unsigned int *)(v11 + 4);
    if ( (unsigned int)v23 < 8 || v11 + v23 > v20 )
    {
      break;
    }
    if ( *(_BYTE *)(v39 + 8) >= 2u || *(_WORD *)v11 > 1u )
    {
      if ( !*(_WORD *)v11 )
      {
        v28 = *(_WORD *)v10;
        ++v14;
        v29 = (*(_WORD *)v22 ^ *(_WORD *)v10) & 1;
        v33 = v14;
        *(_WORD *)v10 = v28 ^ v29;
        v10[1] = *(_DWORD *)(v11 + 12);
        v10[2] = *(_DWORD *)(v11 + 16);
        v10 += 3;
        v37 = v10;
LABEL_31:
        v17 = v31;
        goto LABEL_32;
      }
      if ( *(_WORD *)v11 == 1 )
      {
        v25 = *(_DWORD *)(v11 + 12);
        v36 = *(_DWORD *)(v11 + 16);
        v35 = v25;
        if ( (int)HalpNumaCalculateSllbiSize(v25, v36, (_DWORD *)&Size + 1) < 0 )
        {
          goto LABEL_34;
        }
        v26 = HIDWORD(Size);
        *v19 = HIDWORD(Size);
        if ( (*(_BYTE *)v22 & 0xF) != 0 )
        {
          switch ( *(_BYTE *)v22 & 0xF )
          {
            case 1:
              v19[1] = 1;
              break;
            case 2:
              v19[1] = 2;
              break;
            case 3:
              v19[1] = 3;
              break;
            default:
LABEL_34:
              HmatConfigSize = -1072431089;
              goto LABEL_41;
          }
        }
        else
        {
          v19[1] = 0;
        }
        *((_BYTE *)v19 + 9) = *(_BYTE *)(v11 + 9);
        v27 = *((_BYTE *)v19 + 8) ^ (*((_BYTE *)v19 + 8) ^ (*(_BYTE *)v22 >> 4)) & 1;
        *((_BYTE *)v19 + 8) = v27;
        *((_BYTE *)v19 + 8) = v27 ^ (v27 ^ (*(_BYTE *)v22 >> 4)) & 2;
        *((_BYTE *)v19 + 10) = *(_BYTE *)(v11 + 10);
        v19[3] = v35;
        v19[4] = v36;
        *((_QWORD *)v19 + 3) = *(_QWORD *)(v11 + 24);
        memmove(v19 + 8, (const void *)(v11 + 32), v26 - 40);
        v16 = v32 + 1;
        v10 = v37;
        v19 = (unsigned int *)((char *)v19 + *v19);
        v20 = v38;
        v14 = v33;
        ++v32;
        goto LABEL_31;
      }
      if ( *(_WORD *)v11 != 2 )
      {
        goto LABEL_31;
      }
      if ( (int)HalpNumaQueryProximityNode(*v22, (unsigned __int16 *)&v41) < 0 )
      {
        HmatConfigSize = -1073741216;
        goto LABEL_41;
      }
      v10 = v37;
      v17 = v31 + 1;
      v20 = v38;
      v14 = v33;
      v16 = v32;
      *(_DWORD *)v21 = (unsigned __int16)v41;
      *((_DWORD *)v21 + 1) = *v22;
      *((_QWORD *)v21 + 1) = *(_QWORD *)(v11 + 16);
      v24 = *(_DWORD *)(v11 + 24) & 0xF;
      v31 = v17;
      *((_DWORD *)v21 + 4) = v24;
      *((_DWORD *)v21 + 5) = (*(_DWORD *)(v11 + 24) >> 4) & 0xF;
      *((_DWORD *)v21 + 6) = (*(_DWORD *)(v11 + 24) >> 8) & 0xF;
      *((_DWORD *)v21 + 7) = (unsigned __int8)HIBYTE(*(_WORD *)(v11 + 24)) >> 4;
      *((_DWORD *)v21 + 8) = *(unsigned __int16 *)(v11 + 26);
      *((_DWORD *)v21 + 9) = *(unsigned __int16 *)(v11 + 28);
      v21 += 40;
LABEL_32:
      v11 += *(unsigned int *)(v11 + 4);
    }
    else
    {
      v11 += v23;
    }
  }
  *a2 = v14;
  a2[1] = v16;
  a2[2] = v17;
  if ( v17 > 1 )
  {
    qsort(Base, v17, 0x28uLL, HalpNumaCompareMemorySideCacheEntries);
  }
  if ( a4 )
  {
    *a4 = Size;
  }
  return 0;
}
