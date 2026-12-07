/*
 * XREFs of RtlpFilterSacl
 * Callers:
 *     SeQuerySecurityDescriptorInfo
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpFilterSacl(__int64 a1, __int64 a2, unsigned int *a3, __int16 a4)
{
  __int64 v4; // r15
  __int64 result; // rax
  unsigned int *v7; // rdi
  __int64 v8; // rsi
  int v9; // r10d
  unsigned int v10; // r9d
  unsigned __int16 *v11; // rbx
  unsigned int v12; // r8d
  __int64 v13; // rdx
  bool v14; // zf
  unsigned int v15; // r10d
  char *v16; // rbp
  int v17; // edx
  int v18; // r8d
  int v19; // r9d
  int v20; // r10d
  int v21; // r12d
  int v22; // r13d
  int v23; // r14d
  unsigned int v24; // edi
  bool v25; // zf
  int v26; // [rsp+24h] [rbp-54h]
  int v27; // [rsp+28h] [rbp-50h]
  int v28; // [rsp+80h] [rbp+8h]
  int v31; // [rsp+90h] [rbp+18h]

  v4 = a1;
  result = 0LL;
  v7 = a3;
  v8 = a2;
  v9 = 8;
  v10 = *(unsigned __int16 *)(a1 + 4);
  v11 = (unsigned __int16 *)(a1 + 8);
  if ( (_WORD)v10 )
  {
    v12 = 0;
    v13 = a1 + 8;
    do
    {
      switch ( *(_BYTE *)v13 )
      {
        case 0x11:
          v14 = (a4 & 0x10) == 0;
          break;
        case 0x12:
          v14 = (a4 & 0x20) == 0;
          break;
        case 0x13:
          v14 = (a4 & 0x40) == 0;
          break;
        case 0x14:
          v14 = (a4 & 0x80) == 0;
          break;
        case 0x15:
          v14 = (a4 & 0x100) == 0;
          break;
        case 0x16:
        case 0x17:
          v14 = (a4 & 0x200) == 0;
          break;
        default:
          v14 = (a4 & 8) == 0;
          break;
      }
      if ( !v14 )
      {
        v9 += *(unsigned __int16 *)(v13 + 2);
      }
      result = *(unsigned __int16 *)(v13 + 2);
      ++v12;
      v13 += result;
    }
    while ( v12 < v10 );
    v11 = (unsigned __int16 *)(a1 + 8);
    v8 = a2;
    v4 = a1;
    v7 = a3;
  }
  v15 = (v9 + 3) & 0xFFFFFFFC;
  if ( *v7 >= v15 )
  {
    v16 = (char *)(v8 + 8);
    *(_QWORD *)v8 = *(_QWORD *)v4;
    *(_DWORD *)(v8 + 2) = 8;
    v17 = a4 & 0x80;
    v18 = a4 & 0x10;
    v19 = a4 & 0x40;
    v28 = v17;
    v20 = a4 & 0x20;
    v31 = v18;
    result = 0LL;
    v27 = v19;
    v21 = a4 & 0x200;
    v26 = v20;
    v22 = a4 & 0x100;
    v23 = a4 & 8;
    v24 = 0;
    if ( *(_WORD *)(v4 + 4) )
    {
      do
      {
        switch ( *(_BYTE *)v11 )
        {
          case 0x11:
            v25 = v18 == 0;
            break;
          case 0x12:
            v25 = v20 == 0;
            break;
          case 0x13:
            v25 = v19 == 0;
            break;
          case 0x14:
            v25 = v17 == 0;
            break;
          case 0x15:
            v25 = v22 == 0;
            break;
          case 0x16:
          case 0x17:
            v25 = v21 == 0;
            break;
          default:
            v25 = v23 == 0;
            break;
        }
        if ( !v25 )
        {
          memmove(v16, v11, v11[1]);
          ++*(_WORD *)(v8 + 4);
          *(_WORD *)(v8 + 2) += v11[1];
          v17 = v28;
          v16 += v11[1];
          v18 = v31;
          v19 = v27;
          v20 = v26;
        }
        v11 = (unsigned __int16 *)((char *)v11 + v11[1]);
        ++v24;
        result = *(unsigned __int16 *)(v4 + 4);
      }
      while ( v24 < (unsigned int)result );
    }
  }
  else
  {
    *v7 = v15;
  }
  return result;
}
