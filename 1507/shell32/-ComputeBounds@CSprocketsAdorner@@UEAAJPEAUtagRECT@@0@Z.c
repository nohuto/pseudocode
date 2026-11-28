/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EC9C0
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x18004B0A0 (-ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     ?IndexForSize@@YAKKH@Z @ 0x1800ED3C8 (-IndexForSize@@YAKKH@Z.c)
 *     ?SnapIconSize96@@YAKK@Z @ 0x1800ED3F8 (-SnapIconSize96@@YAKK@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x1800ED428 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  unsigned int v3; // ebx
  int v7; // ecx
  int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  char *v11; // rax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  int v14; // r9d
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r10d
  int v18; // eax
  int v19; // eax
  __int64 result; // rax

  v3 = 0;
  *((_DWORD *)this + 66) = 0;
  v7 = a3->bottom - a3->top;
  if ( v7 <= 16 || v7 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 66) = 1;
    v3 = (*(__int64 (__fastcall **)(char *, struct tagRECT *, struct tagRECT *))(*((_QWORD *)this + 20) + 24LL))(
           (char *)this + 160,
           a2,
           a3);
  }
  else
  {
    FitContentIntoBounds(a2, a3);
    v9 = IndexForSize(a3->right - a3->left, v8);
    *((_DWORD *)this + 28) = v9;
    v10 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    if ( (int)abs32(v10 - 133) < (int)abs32(v10 - 177) )
    {
      *((_DWORD *)this + 14) = 193;
      v11 = (char *)&unk_1806A5AF0 + 24 * v9;
    }
    else
    {
      *((_DWORD *)this + 14) = 194;
      v11 = (char *)&unk_1806309B0 + 24 * v9;
    }
    *((_QWORD *)this + 15) = v11;
    v12 = a3->right - a3->left;
    *((_DWORD *)this + 27) = v12;
    v13 = SnapIconSize96(v12);
    v15 = *((_QWORD *)this + 15);
    v16 = 256;
    if ( v13 < 0x100 )
      v16 = v13;
    *((_DWORD *)this + 26) = v16;
    v17 = a3->bottom - a3->top;
    v18 = *(_DWORD *)(v15 + 16);
    if ( v17 < *(_DWORD *)(v15 + 20) * v14 / v16 )
      v19 = v17 * v18 / *(_DWORD *)(v15 + 20);
    else
      v19 = v14 * v18 / v16;
    a2->bottom = a2->top + v19;
    a2->right = a2->left + a3->right - a3->left;
  }
  result = v3;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
