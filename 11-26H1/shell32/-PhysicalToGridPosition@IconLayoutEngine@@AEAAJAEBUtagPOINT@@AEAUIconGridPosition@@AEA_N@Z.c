/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x180102FD0
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180102EE8 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801CE5BC (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     floor @ 0x1802ABA90 (floor.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  int v4; // r12d
  unsigned __int64 v8; // rdi
  __int64 v9; // r15
  unsigned __int64 v10; // rbx
  _DWORD *v11; // rax
  _DWORD *v12; // r14
  unsigned __int64 i; // rdx
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int64 v16; // rcx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rdi
  int v20; // r15d
  const RECT *v21; // rbx
  int v22; // ecx
  float v23; // xmm7_4
  float v24; // xmm8_4
  HANDLE ProcessHeap; // rax
  unsigned int v27; // ebx
  __int64 v28; // rdx
  LONG left; // r9d
  int v30; // r9d
  LONG y; // eax
  LONG top; // r8d
  int v33; // r8d
  unsigned __int64 v35; // [rsp+30h] [rbp-78h]
  unsigned __int64 v36; // [rsp+38h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = 0;
  *a4 = 0;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
  {
    v27 = -2147019873;
    v28 = 970LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v27);
    return v27;
  }
  v8 = *((_QWORD *)this + 1);
  v9 = *(_QWORD *)this;
  v10 = 20 * v8;
  if ( !is_mul_ok(v8, 0x14uLL) )
    v10 = -1LL;
  v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v27 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    v28 = 973LL;
    goto LABEL_16;
  }
  memset_0(v11, 0, v10);
  for ( i = 0LL; i < v8; v12[v16 + 4] = *(_DWORD *)(v9 + 8 * v14 + 16) )
  {
    v14 = 3 * i;
    v15 = *(_OWORD *)(v9 + 24 * i);
    v16 = 5 * i++;
    *(_OWORD *)&v12[v16] = v15;
  }
  v17 = *((_QWORD *)this + 1);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v36 = v17;
  v35 = 0LL;
  *a4 = 0;
  while ( v19 < v17 )
  {
    v21 = (const RECT *)&v12[5 * v19];
    if ( PtInRect(v21, *a2) )
    {
      *a4 = 1;
      goto LABEL_12;
    }
    left = v21->left;
    if ( a2->x >= v21->left && (left = v21->right, a2->x <= left) )
      v30 = 0;
    else
      v30 = left - a2->x;
    y = a2->y;
    top = v21->top;
    if ( y >= top && (top = v21->bottom, y <= top) )
      v33 = 0;
    else
      v33 = top - y;
    if ( v19 && v30 * v30 + v33 * v33 >= v4 * v4 + v20 * v20 )
    {
      v18 = v35;
    }
    else
    {
      v18 = v19;
      v4 = v30;
      v35 = v19;
      v20 = v33;
    }
    v17 = v36;
    ++v19;
  }
  v19 = v18;
LABEL_12:
  v22 = *(_DWORD *)(*(_QWORD *)this + 24 * v19 + 16);
  v23 = (float)(a2->x
              - *(_DWORD *)(*(_QWORD *)this + 24 * v19)
              - (*((_DWORD *)this + 38) * v22 / 96 - *((_DWORD *)this + 43) * v22 / 96) / 2)
      / (float)(*((_DWORD *)this + 38) * v22 / 96);
  v24 = (float)(a2->y - *(_DWORD *)(*(_QWORD *)this + 24 * v19 + 4)) / (float)(*((_DWORD *)this + 39) * v22 / 96);
  if ( *((_BYTE *)this + 196) || *((_BYTE *)this + 197) )
  {
    v24 = (float)(int)floor(v24 + 0.5);
    v23 = (float)(int)floor(v23 + 0.5);
  }
  *(float *)a3 = v23;
  *((float *)a3 + 1) = v24;
  *((_DWORD *)a3 + 2) = v19;
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v12);
  return 0LL;
}
