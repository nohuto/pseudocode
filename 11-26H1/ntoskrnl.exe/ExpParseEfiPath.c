/*
 * XREFs of ExpParseEfiPath
 * Callers:
 *     ExpTranslateEfiPath
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall ExpParseEfiPath(char *Src, _QWORD *a2, _QWORD *a3, char *a4)
{
  _QWORD *v4; // r15
  _QWORD *v5; // r13
  unsigned int v7; // r10d
  char v8; // r11
  char v9; // al
  char *v10; // r12
  unsigned int v11; // r8d
  SIZE_T v12; // rbp
  int v13; // esi
  char *v14; // rdx
  char v15; // cl
  __int64 result; // rax
  char v17; // al
  _WORD *Pool2; // rbx
  PVOID v19; // rax
  unsigned int v20; // ecx
  int v21; // eax
  unsigned int v22; // r15d
  unsigned int v23; // r14d
  int v24; // ebp
  unsigned int v25; // r13d
  unsigned int v26; // [rsp+60h] [rbp+8h]

  v4 = a3;
  v5 = a2;
  v7 = -1073741811;
  v8 = 1;
  while ( 1 )
  {
    v9 = *Src & 0x7F;
    if ( v9 == 127 )
    {
      return v7;
    }
    if ( v9 == 4 && Src[1] == 1 )
    {
      break;
    }
    Src += *((unsigned __int16 *)Src + 1);
  }
  v10 = 0LL;
  v11 = 0;
  v12 = *((unsigned __int16 *)Src + 1);
  v13 = 0;
  v26 = *((unsigned __int16 *)Src + 1);
  v14 = &Src[((unsigned __int8)Src[3] << 8) | (unsigned __int64)(unsigned __int8)Src[2]];
  v15 = *v14;
  if ( (*v14 & 0x7F) == 4 && v14[1] == 4 )
  {
    v10 = &Src[((unsigned __int8)Src[3] << 8) | (unsigned __int64)(unsigned __int8)Src[2]];
    while ( 1 )
    {
      v21 = *((unsigned __int16 *)v14 + 1);
      if ( v21 + v11 - 4 < v11 )
      {
        break;
      }
      v11 = v21 + v11 - 4;
      v20 = v21 + v12;
      if ( v21 + (int)v12 < (unsigned int)v12 )
      {
        v12 = 0xFFFFFFFFLL;
        v26 = -1;
        goto LABEL_17;
      }
      v12 = v20;
      v13 = 0;
      v26 = v20;
      v14 += ((unsigned __int8)v14[3] << 8) | (unsigned __int64)(unsigned __int8)v14[2];
      v15 = *v14;
      if ( (*v14 & 0x7F) != 4 || v14[1] != 4 )
      {
        goto LABEL_7;
      }
    }
    v11 = -1;
LABEL_17:
    v15 = *v14;
    v13 = -1073741675;
  }
LABEL_7:
  if ( (v15 & 0x7F) != 0x7F )
  {
    return v7;
  }
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  v17 = Src[41];
  if ( v17 != 2 )
  {
    if ( v17 != 1 )
    {
      return v7;
    }
    v8 = 0;
  }
  *a4 = v8;
  if ( v11 )
  {
    v22 = v11 + 2;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + 2, 'rvnE');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v23 = 0;
    while ( (*v10 & 0x7F) != 0x7F )
    {
      v24 = *((unsigned __int16 *)v10 + 1);
      v25 = v24 - 4;
      if ( v24 - 4 >= v22 )
      {
        goto LABEL_35;
      }
      memmove((char *)Pool2 + v23, v10 + 4, v25);
      v22 -= v25;
      v23 = v24 + v23 - 4;
      v10 += *((unsigned __int16 *)v10 + 1);
    }
    v12 = v26;
    v4 = a3;
    v5 = a2;
    Pool2[(unsigned __int64)v23 >> 1] = 0;
  }
  else
  {
    Pool2 = 0LL;
  }
  v19 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v12, 'rvnE');
  *v5 = v19;
  if ( v19 )
  {
    memmove(v19, Src, v12);
    result = (unsigned int)v13;
    *v4 = Pool2;
    return result;
  }
  if ( Pool2 )
  {
LABEL_35:
    ExFreePoolWithTag(Pool2, 0);
  }
  return 3221225626LL;
}
