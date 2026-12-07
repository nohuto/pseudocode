/*
 * XREFs of PsspHandleDumper
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 */

char __fastcall PsspHandleDumper(
        __int64 *a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        __int64 a7,
        void *Src,
        size_t Size)
{
  char v9; // r11
  __int64 v11; // rcx
  _WORD *v12; // r10
  unsigned int v13; // ebx
  void *v14; // r9
  __int64 v15; // r12
  char v16; // dl
  __int64 v17; // r12
  unsigned int v18; // eax
  char result; // al
  _WORD *v20; // r11
  void *v21; // rax
  _WORD *v22; // [rsp+20h] [rbp-58h]
  char *v23; // [rsp+28h] [rbp-50h]
  _WORD *v24; // [rsp+30h] [rbp-48h]
  void *v25; // [rsp+38h] [rbp-40h]
  __int64 v26; // [rsp+80h] [rbp+8h]

  v26 = 0LL;
  v9 = a4;
  v22 = 0LL;
  v11 = *a1;
  v12 = 0LL;
  v23 = 0LL;
  v13 = 16;
  v24 = 0LL;
  v14 = 0LL;
  v25 = 0LL;
  v15 = 0LL;
  v16 = 0;
  if ( a5 && *((_QWORD *)a5 + 1) )
  {
    v14 = (void *)(v11 + 18);
    v26 = v11 + 18;
    v12 = (_WORD *)(v11 + 16);
    v13 = *a5 + 20;
    v16 = 1;
  }
  if ( a6 && *((_QWORD *)a6 + 1) )
  {
    v16 |= 2u;
    v22 = (_WORD *)(v11 + v13);
    v23 = (char *)(v22 + 1);
    v13 += *a6 + 4;
  }
  if ( a7 )
  {
    v17 = v13;
    v13 += 56;
    v15 = v11 + v17;
    v16 |= 4u;
  }
  if ( Src && (_DWORD)Size )
  {
    v20 = (_WORD *)(v11 + v13);
    v13 += Size + 2;
    v24 = v20;
    v16 |= 8u;
    v21 = v20 + 1;
    v9 = a4;
    v25 = v21;
  }
  v18 = *((_DWORD *)a1 + 3);
  if ( v18 + v13 < v18 || v18 + v13 > *((_DWORD *)a1 + 2) )
  {
    return 0;
  }
  *(_DWORD *)v11 = a3;
  *(_BYTE *)(v11 + 4) = v16;
  *(_BYTE *)(v11 + 5) = v9;
  *(_QWORD *)(v11 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( a5 && *((_QWORD *)a5 + 1) )
  {
    *v12 = *a5 + 2;
    memmove(v14, *((const void **)a5 + 1), *a5);
    *(_WORD *)(*a5 + v26) = 0;
  }
  if ( a6 && *((_QWORD *)a6 + 1) )
  {
    *v22 = *a6 + 2;
    memmove(v23, *((const void **)a6 + 1), *a6);
    *(_WORD *)&v23[*a6] = 0;
  }
  if ( a7 )
  {
    *(_OWORD *)v15 = *(_OWORD *)a7;
    *(_OWORD *)(v15 + 16) = *(_OWORD *)(a7 + 16);
    *(_OWORD *)(v15 + 32) = *(_OWORD *)(a7 + 32);
    *(_QWORD *)(v15 + 48) = *(_QWORD *)(a7 + 48);
  }
  if ( Src )
  {
    if ( (_DWORD)Size )
    {
      *v24 = Size;
      memmove(v25, Src, (unsigned int)Size);
    }
  }
  *((_DWORD *)a1 + 3) += v13;
  result = 1;
  *a1 += v13;
  ++*((_DWORD *)a1 + 4);
  return result;
}
