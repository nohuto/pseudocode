/*
 * XREFs of IovpAdvanceStackDownwards
 * Callers:
 *     IovpCallDriver1
 *     IovpCompleteRequest1
 * Callees:
 *     memset_0
 */

__int64 __fastcall IovpAdvanceStackDownwards(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8)
{
  int v8; // r12d
  __int64 v9; // r13
  __int64 v11; // r14
  __int64 v13; // rbp
  unsigned __int8 *v14; // rsi
  _QWORD *v15; // rax
  int v16; // r15d
  int v17; // r13d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbp
  _BYTE *v22; // r12
  _BYTE *v23; // rbx
  _BYTE *v24; // rdi
  __int64 result; // rax
  _QWORD *v26; // [rsp+20h] [rbp-58h]
  _QWORD *v27; // [rsp+28h] [rbp-50h]
  __int64 v28; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+98h] [rbp+20h]

  v8 = a7;
  v9 = a2;
  v11 = 120LL * a2;
  v13 = a1;
  v14 = (unsigned __int8 *)(v11 + a1 - 120);
  if ( !*v14 && a7 )
  {
    memset_0((void *)(v11 + a1 - 120), 0, 0x78uLL);
    v15 = (_QWORD *)(v11 + v13 - 104);
    *(_QWORD *)(v11 + v13 - 96) = v15;
    *v15 = v15;
    *(_QWORD *)(v11 + v13 - 88) = a3;
  }
  v16 = a5;
  if ( a4 )
  {
    if ( a5 <= 0 )
    {
      goto LABEL_12;
    }
    v18 = 120 * (a5 + v9);
    v26 = (_QWORD *)(v18 + v13 - 72);
    v19 = *(_QWORD *)(v18 + v13 - 112);
    v27 = (_QWORD *)(v18 + v13 - 64);
    v20 = *(_QWORD *)(v18 + v13 - 80);
    *(_QWORD *)(v11 + v13 - 112) = v19;
    v17 = *(_DWORD *)(v18 + v13 - 116) & 0x10000000;
    v28 = v20;
    *(_DWORD *)(v11 + v13 - 116) |= v17;
    v31 = v19;
  }
  else
  {
    v17 = 0;
    v28 = 0LL;
    v31 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
  }
  if ( a5 > 1 )
  {
    v21 = a3;
    v22 = v14;
    do
    {
      v23 = v22;
      v24 = v22;
      --v16;
      v22 += 120;
      v21 += 72LL;
      memset_0(v22, 0, 0x78uLL);
      *((_QWORD *)v24 + 18) = v23 + 136;
      *((_QWORD *)v23 + 17) = v23 + 136;
      *v22 = 1;
      *((_QWORD *)v24 + 19) = v21;
      *((_QWORD *)v24 + 16) = v31;
      *((_QWORD *)v24 + 21) = *v26;
      *((_QWORD *)v24 + 22) = *v27;
      *((_QWORD *)v24 + 20) = v28;
      *((_DWORD *)v24 + 31) = v17 | 0x800000;
    }
    while ( v16 > 1 );
    v13 = a1;
    v8 = a7;
  }
LABEL_12:
  *a8 = v14;
  if ( !v8 )
  {
    return *v14;
  }
  if ( a6 )
  {
    *(_QWORD *)(v11 + v13 - 112) = v14;
  }
  result = *v14;
  *v14 = 1;
  return result;
}
