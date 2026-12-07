/*
 * XREFs of BgpGxBlendRectangle
 * Callers:
 *     BgpTxtDisplayCharacter
 *     BgpTxtDisplayString
 * Callees:
 *     BgpGxBlendColor
 *     BgpGxRectangleCreate
 *     BgpGxRectangleDestroy
 */

__int64 __fastcall BgpGxBlendRectangle(_DWORD *a1, _DWORD *a2, _DWORD *a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 *v5; // rsi
  _DWORD *v7; // r15
  _DWORD *v8; // r14
  int v9; // r8d
  unsigned int v10; // edx
  int v11; // r9d
  int v12; // eax
  unsigned int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebp
  unsigned int v17; // eax
  int *v18; // r12
  _DWORD *v19; // rdi
  unsigned int v20; // ecx
  __int64 v21; // r13
  __int64 v22; // rsi
  int *v23; // r15
  unsigned int v24; // ebp
  _DWORD *v25; // r14
  __int64 v26; // rax
  int v28; // [rsp+20h] [rbp-78h]
  unsigned int v29; // [rsp+24h] [rbp-74h]
  __int64 v30; // [rsp+28h] [rbp-70h] BYREF
  unsigned int v31; // [rsp+30h] [rbp-68h]
  _DWORD v32[4]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v33; // [rsp+48h] [rbp-50h]

  v4 = 0LL;
  v32[2] = 0;
  v30 = 0LL;
  v5 = a4;
  v7 = a2;
  v8 = a1;
  if ( a4
    && *a1
    && (v9 = *a2) != 0
    && (v10 = a1[1]) != 0
    && (v11 = v7[1]) != 0
    && a1[2] == 32
    && v7[2] == 32
    && v10 >= v11 + *a3
    && *a1 >= (unsigned int)(v9 + a3[1]) )
  {
    v4 = *v5;
    if ( !*v5 )
    {
      v32[1] = v9;
      v32[0] = v11;
      v12 = BgpGxRectangleCreate(v32, 32, &v30);
      v4 = v30;
      v13 = v12;
      v29 = v12;
      if ( v12 < 0 )
      {
        goto LABEL_25;
      }
LABEL_15:
      v14 = a3[1] * v8[1];
      v15 = *((_QWORD *)v7 + 3);
      v16 = *(_DWORD *)(v4 + 8) >> 3;
      v33 = v15;
      v17 = v16 * (*a3 + v14);
      LODWORD(v30) = v16;
      v18 = (int *)(*((_QWORD *)v8 + 3) + v17);
      v28 = *(_DWORD *)v4;
      if ( *(_DWORD *)v4 )
      {
        v19 = *(_DWORD **)(v4 + 24);
        do
        {
          v20 = *(_DWORD *)(v4 + 4);
          v21 = v15;
          v31 = 0;
          if ( v20 )
          {
            v22 = v16;
            v23 = v18;
            v24 = v31;
            v25 = v19;
            do
            {
              *v25 = BgpGxBlendColor(*v23, *(_DWORD *)v21, *(_BYTE *)(v21 + 3));
              v21 += v22;
              v20 = *(_DWORD *)(v4 + 4);
              v25 = (_DWORD *)((char *)v25 + v22);
              v23 = (int *)((char *)v23 + v22);
              ++v24;
            }
            while ( v24 < v20 );
            v8 = a1;
            v7 = a2;
            v16 = v30;
            v15 = v33;
          }
          v15 += v7[1] * v16;
          v26 = v8[1] * v16;
          v33 = v15;
          v18 = (int *)((char *)v18 + v26);
          v19 = (_DWORD *)((char *)v19 + v16 * v20);
          --v28;
        }
        while ( v28 );
        v13 = v29;
        v5 = a4;
      }
      goto LABEL_28;
    }
    if ( *(_DWORD *)(v4 + 4) == v11 )
    {
      v13 = 0;
      v29 = 0;
      if ( *(_DWORD *)v4 == v9 )
      {
        goto LABEL_15;
      }
    }
    v13 = -1073741670;
  }
  else
  {
    v13 = -1073741811;
  }
LABEL_25:
  if ( *v5 )
  {
    return v13;
  }
  if ( v4 )
  {
    BgpGxRectangleDestroy(v4);
    v4 = 0LL;
  }
LABEL_28:
  if ( !*v5 )
  {
    *v5 = v4;
  }
  return v13;
}
