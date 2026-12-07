/*
 * XREFs of ExpCreateOutputEFI
 * Callers:
 *     ExpConvertSignatureName
 *     ExpTranslateNtPath
 * Callees:
 *     __security_check_cookie
 *     ExpFindDiskSignature
 *     ExpGetDriveGeometry
 *     memmove
 *     memset_0
 */

int __fastcall ExpCreateOutputEFI(
        char *a1,
        unsigned int *a2,
        _QWORD *a3,
        int *a4,
        _QWORD *a5,
        _QWORD *a6,
        _WORD *Src,
        char a8)
{
  int *v8; // rax
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // r15d
  unsigned int v15; // ebp
  __int16 v16; // bx
  int result; // eax
  int *v18; // rax
  char *v19; // rsi
  unsigned __int64 v20; // rcx
  char v21; // r8
  unsigned int v22; // [rsp+30h] [rbp-68h] BYREF
  int v23; // [rsp+34h] [rbp-64h] BYREF
  int *v24; // [rsp+38h] [rbp-60h]
  __int128 v25; // [rsp+40h] [rbp-58h] BYREF
  __int64 v26; // [rsp+50h] [rbp-48h]

  v22 = 0;
  v8 = a4;
  v24 = a4;
  if ( Src )
  {
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( Src[v12] );
    v13 = 2 * v12;
    v14 = v13 + 2;
    v15 = v13 + 64;
    v16 = v13 + 6;
    v8 = a4;
  }
  else
  {
    v15 = 58;
    v14 = 0;
    HIBYTE(v16) = 0;
  }
  if ( *a2 < v15 )
  {
    result = -1073741789;
LABEL_7:
    *a2 = v15;
    return result;
  }
  v23 = *v8;
  v26 = 0LL;
  v25 = 0LL;
  result = ExpFindDiskSignature(a3, &v23, &v22, 0LL, 0LL, a8);
  if ( result >= 0 )
  {
    result = ExpGetDriveGeometry(v22, &v25);
    if ( result >= 0 )
    {
      memset_0(a1, 0, v15);
      v18 = v24;
      v19 = a1 + 12;
      v20 = HIDWORD(v26);
      *((_DWORD *)a1 + 1) = v15;
      v21 = 1;
      *(_DWORD *)a1 = 1;
      *((_DWORD *)a1 + 2) = 4;
      a1[12] = 4;
      *(_WORD *)(a1 + 13) = 10753;
      a1[15] = 0;
      *((_DWORD *)a1 + 4) = *v18;
      *(_QWORD *)(a1 + 20) = *a5 / v20;
      *(_QWORD *)(a1 + 28) = *a6 / v20;
      if ( a8 == 1 )
      {
        v21 = 2;
        *(_OWORD *)(a1 + 36) = *(_OWORD *)a3;
      }
      else
      {
        *((_DWORD *)a1 + 9) = *(_DWORD *)a3;
      }
      a1[52] = v21;
      a1[53] = v21;
      if ( Src )
      {
        a1[55] = 4;
        v19 = a1 + 54;
        a1[54] = 4;
        a1[57] = HIBYTE(v16);
        a1[56] = v14 + 4;
        memmove(a1 + 58, Src, v14 - 2LL);
        *(_WORD *)&a1[2 * ((unsigned __int64)v14 >> 1) + 56] = 0;
      }
      result = 0;
      *(_DWORD *)&v19[*((unsigned __int16 *)v19 + 1)] = 327551;
      goto LABEL_7;
    }
  }
  return result;
}
