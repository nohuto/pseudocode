/*
 * XREFs of LfsVerifyLogSpaceAvail
 * Callers:
 *     LfsWriteLogRecordIntoLogPage
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall LfsVerifyLogSpaceAvail(__int64 a1, __int64 a2, int a3, int a4, char a5, _DWORD *a6)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  unsigned __int64 v9; // r11
  __int64 v11; // rcx
  __int64 v14; // r9
  int v15; // ecx
  unsigned int v16; // edx
  int v17; // eax
  int v18; // esi
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rbp
  unsigned __int64 v22; // r12
  int v24; // r9d
  unsigned int v25; // r8d
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // ecx
  int v29; // eax
  unsigned int v30; // ecx
  unsigned int i; // eax
  signed __int64 v32; // [rsp+60h] [rbp+8h]
  signed __int64 v33; // [rsp+88h] [rbp+30h]

  v7 = a1 + 144;
  v8 = *(_QWORD *)(a1 + 400);
  v9 = 0LL;
  v11 = *(_QWORD *)(a1 + 144);
  *a6 = 0;
  LODWORD(v14) = 0;
  if ( v11 == v7 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x10) != 0 && (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72)) != 0 )
    {
      v14 = (unsigned int)(*(_DWORD *)(a1 + 40) - (*(_DWORD *)(a1 + 44) & *(_DWORD *)(a1 + 72)));
      v8 += v14;
    }
  }
  else if ( (*(_DWORD *)(v11 + 84) & 0xC) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v11 + 40);
    if ( v15 )
    {
      v14 = (unsigned int)(*(_DWORD *)(a1 + 40) - v15);
      v8 += v14;
    }
  }
  v16 = a3 + *(unsigned __int16 *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    if ( (_DWORD)v14 && v16 < (unsigned int)v14 && (unsigned int)v14 - v16 < *(unsigned __int16 *)(a1 + 96) )
    {
      v16 = v14;
    }
    goto LABEL_10;
  }
  if ( (_DWORD)v14 )
  {
    v27 = *(_QWORD *)(a1 + 88);
    if ( (unsigned int)v14 == v27 || v16 <= (unsigned int)v14 )
    {
      v28 = v27 - v14;
      goto LABEL_40;
    }
    v16 += v14;
  }
  v28 = 0;
LABEL_40:
  if ( a5 )
  {
    v29 = v28 + *(unsigned __int16 *)(a1 + 96);
    v30 = *(_DWORD *)(a1 + 88);
    for ( i = a3 + v29; i > v30; i -= v30 )
    {
      ;
    }
    v16 += v30 - i;
  }
LABEL_10:
  if ( a4 )
  {
    v17 = 2 * a4;
    if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
    {
      v17 = a4;
    }
    v18 = v17;
    v19 = 2 * *(unsigned __int16 *)(a1 + 96);
    if ( v18 < 0 )
    {
      a4 = v18 - v19;
    }
    else
    {
      a4 = v19 + v18;
    }
  }
  v20 = v8 - *(_QWORD *)(a1 + 384);
  v21 = (int)(v16 + a4);
  if ( qword_140098CF8 )
  {
    v22 = *(_QWORD *)(a1 + 344);
    if ( (signed __int64)v22 < *(_QWORD *)(a1 + 352) )
    {
      v24 = *(_DWORD *)(a1 + 120);
      v25 = *(_DWORD *)(a1 + 48);
      v32 = (*(_QWORD *)(a1 + 264) << v24 >> ((unsigned __int8)v24 - 3)) & (v25 | 0xFFFFFFFF00000000uLL);
      HIDWORD(v33) = v22 << v24 >> ((unsigned __int8)v24 - 3) >> 32;
      LODWORD(v33) = (v22 << v24 >> ((unsigned __int8)v24 - 3)) & v25;
      if ( v33 == v32 )
      {
        if ( *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) != v22 >> *(_DWORD *)(a1 + 124) )
        {
          v9 = *(_QWORD *)(a1 + 376);
        }
      }
      else if ( v33 >= v32 )
      {
        v9 = v32 + *(_QWORD *)(a1 + 376) - v33;
      }
      else
      {
        v9 = v32 - v33;
      }
      if ( (__int64)(v20 - *(unsigned int *)(a1 + 408) * (v9 >> *(_DWORD *)(a1 + 52))) <= 0 )
      {
        if ( (int)((__int64 (__fastcall *)(_QWORD))qword_140098CF8)(*(_QWORD *)(a1 + 24)) < 0 )
        {
          ++*(_DWORD *)(a1 + 364);
        }
        v26 = *(_QWORD *)(a1 + 352);
        ++*(_DWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 344) = v26;
      }
    }
  }
  if ( v21 > v20 )
  {
    *a6 = -1073741432;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 384) += a4;
    *(_QWORD *)(a2 + 40) += a4;
    return 100 * (v20 - v21) / *(_QWORD *)(a1 + 368);
  }
}
