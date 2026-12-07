/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z
 *     ?IndexForSize@@YAKKH@Z
 *     ?SnapIconSize96@@YAKK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, __m128i *a3)
{
  int v5; // ecx
  unsigned int v7; // ebp
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // ecx
  int v11; // r11d
  int v12; // r10d
  char *v13; // rax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int64 v16; // r9
  int v17; // r10d
  int v18; // r11d
  int v19; // r8d
  char *v20; // rax
  int v21; // r15d
  int v22; // r12d
  char *v23; // rax
  int v24; // ecx
  int v25; // eax
  __int64 result; // rax

  *((_DWORD *)this + 66) = 0;
  v5 = a3->m128i_i32[3] - a3->m128i_i32[1];
  if ( v5 <= 16 || v5 >= a3->m128i_i32[2] - a3->m128i_i32[0] )
  {
    *((_DWORD *)this + 66) = 1;
    v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 20) + 24LL))((char *)this + 160);
  }
  else
  {
    v7 = 0;
    FitContentIntoBounds(a2, a3);
    v8 = IndexForSize(a3->m128i_i32[2] - a3->m128i_i32[0]);
    v9 = v8;
    *((_DWORD *)this + 28) = v8;
    v10 = 100 * (a3->m128i_i32[2] - a3->m128i_i32[0]) / (a3->m128i_i32[3] - a3->m128i_i32[1]);
    v11 = 177 - v10;
    if ( 177 - v10 < 0 )
    {
      v11 = v10 - 177;
    }
    v12 = 133 - v10;
    if ( 133 - v10 < 0 )
    {
      v12 = v10 - 133;
    }
    v13 = (char *)&unk_18064A6C0;
    if ( v12 >= v11 )
    {
      v13 = (char *)&unk_18064A740;
    }
    *((_QWORD *)this + 15) = &v13[24 * v9];
    *((_DWORD *)this + 14) = (v12 >= v11) + 193;
    v14 = a3->m128i_i32[2] - a3->m128i_i32[0];
    *((_DWORD *)this + 27) = v14;
    v15 = SnapIconSize96(v14);
    v19 = 256;
    if ( v15 < 0x100 )
    {
      v19 = v15;
    }
    *((_DWORD *)this + 26) = v19;
    v20 = (char *)&unk_18064A6D4;
    if ( v17 >= v18 )
    {
      v20 = (char *)&unk_18064A754;
    }
    v21 = a3->m128i_i32[3] - a3->m128i_i32[1];
    v22 = *(_DWORD *)&v20[v16];
    v23 = (char *)&unk_18064A6D0;
    if ( v17 >= v18 )
    {
      v23 = (char *)&unk_18064A750;
    }
    v24 = *(_DWORD *)&v23[v16];
    if ( v21 >= (int)(v14 * v22) / v19 )
    {
      v25 = (int)(v14 * v24) / v19;
    }
    else
    {
      v25 = v21 * v24 / v22;
    }
    a2->bottom = a2->top + v25;
    a2->right = a2->left + a3->m128i_i32[2] - a3->m128i_i32[0];
  }
  result = v7;
  *(__m128i *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
