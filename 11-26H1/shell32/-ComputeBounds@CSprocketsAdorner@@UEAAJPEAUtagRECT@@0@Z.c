/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180131F70
 * Callers:
 *     <none>
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x180132668 (-SnapIconSize96@@YAKK@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x180132740 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180132F28 (-IndexForSize@@YAKKH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int v5; // ecx
  unsigned int v7; // ebp
  int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // ecx
  int v12; // r11d
  int v13; // r10d
  char *v14; // rax
  unsigned int v15; // r14d
  unsigned int v16; // eax
  __int64 v17; // r9
  int v18; // r10d
  int v19; // r11d
  int v20; // r8d
  char *v21; // rax
  int v22; // r15d
  int v23; // r12d
  char *v24; // rax
  int v25; // ecx
  int v26; // eax
  __int64 result; // rax

  *((_DWORD *)this + 66) = 0;
  v5 = a3->bottom - a3->top;
  if ( v5 <= 16 || v5 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 66) = 1;
    v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 20) + 24LL))((char *)this + 160);
  }
  else
  {
    v7 = 0;
    FitContentIntoBounds(a2, a3);
    v9 = IndexForSize(a3->right - a3->left, v8);
    v10 = v9;
    *((_DWORD *)this + 28) = v9;
    v11 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    v12 = 177 - v11;
    if ( 177 - v11 < 0 )
      v12 = v11 - 177;
    v13 = 133 - v11;
    if ( 133 - v11 < 0 )
      v13 = v11 - 133;
    v14 = (char *)&unk_18064A6C0;
    if ( v13 >= v12 )
      v14 = (char *)&unk_18064A740;
    *((_QWORD *)this + 15) = &v14[24 * v10];
    *((_DWORD *)this + 14) = (v13 >= v12) + 193;
    v15 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v15;
    v16 = SnapIconSize96(v15);
    v20 = 256;
    if ( v16 < 0x100 )
      v20 = v16;
    *((_DWORD *)this + 26) = v20;
    v21 = (char *)&unk_18064A6D4;
    if ( v18 >= v19 )
      v21 = (char *)&unk_18064A754;
    v22 = a3->bottom - a3->top;
    v23 = *(_DWORD *)&v21[v17];
    v24 = (char *)&unk_18064A6D0;
    if ( v18 >= v19 )
      v24 = (char *)&unk_18064A750;
    v25 = *(_DWORD *)&v24[v17];
    if ( v22 >= (int)(v15 * v23) / v20 )
      v26 = (int)(v15 * v25) / v20;
    else
      v26 = v22 * v25 / v23;
    a2->bottom = a2->top + v26;
    a2->right = a2->left + a3->right - a3->left;
  }
  result = v7;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
