/*
 * XREFs of ?Draw@NineBltter@@QEAAXXZ @ 0x180132BEC
 * Callers:
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180132AE0 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall NineBltter::Draw(NineBltter *this)
{
  _DWORD *v1; // rdx
  int v3; // r8d
  int *v4; // rax
  int wSrc; // ebx
  int v6; // edi
  int v7; // r8d
  int *v8; // rcx
  int v9; // r8d
  __int64 v10; // rax
  int v11; // r9d
  int ySrc; // r10d
  int hDest; // edi
  int v14; // ebx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // r10
  int *v18; // rax
  __int64 v19; // rax
  int v20; // r9d
  int hSrc; // [rsp+48h] [rbp-40h]
  int hSrca; // [rsp+48h] [rbp-40h]

  v1 = (_DWORD *)*((_QWORD *)this + 4);
  v3 = v1[1];
  v4 = (int *)*((_QWORD *)this + 2);
  hSrc = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL) - v3;
  wSrc = *((_DWORD *)this + 10) - v4[2] - *v4;
  v6 = v1[2] - v4[2] - *v4 - *v1;
  StretchBlt(*(HDC *)this, *v4, v3, v6, hSrc, *((HDC *)this + 1), *v4, 0, wSrc, hSrc, 0xCC0020u);
  v7 = *(_DWORD *)(*((_QWORD *)this + 3) + 12LL);
  hSrca = *(_DWORD *)(*((_QWORD *)this + 4) + 12LL) - v7;
  StretchBlt(
    *(HDC *)this,
    **((_DWORD **)this + 2),
    v7,
    v6,
    hSrca,
    *((HDC *)this + 1),
    **((_DWORD **)this + 2),
    *((_DWORD *)this + 10) - hSrca,
    wSrc,
    hSrca,
    0xCC0020u);
  v8 = (int *)*((_QWORD *)this + 4);
  v9 = v8[1];
  v10 = *((_QWORD *)this + 2);
  v11 = **((_DWORD **)this + 3) - *v8;
  ySrc = *(_DWORD *)(v10 + 4);
  hDest = v8[3] - *(_DWORD *)(v10 + 12) - ySrc - v9;
  v14 = *((_DWORD *)this + 10) - *(_DWORD *)(v10 + 12) - ySrc;
  StretchBlt(*(HDC *)this, *v8, ySrc + v9, v11, hDest, *((HDC *)this + 1), 0, ySrc, v11, v14, 0xCC0020u);
  v15 = *((_QWORD *)this + 4);
  v16 = *(_DWORD *)(*((_QWORD *)this + 3) + 8LL);
  StretchBlt(
    *(HDC *)this,
    v16,
    *(_DWORD *)(*((_QWORD *)this + 2) + 4LL) + *(_DWORD *)(v15 + 4),
    *(_DWORD *)(v15 + 8) - v16,
    hDest,
    *((HDC *)this + 1),
    *((_DWORD *)this + 10) - (*(_DWORD *)(v15 + 8) - v16),
    *(_DWORD *)(*((_QWORD *)this + 2) + 4LL),
    *(_DWORD *)(v15 + 8) - v16,
    v14,
    0xCC0020u);
  GdiAlphaBlend(
    *(HDC *)this,
    **((_DWORD **)this + 4),
    *(_DWORD *)(*((_QWORD *)this + 4) + 4LL),
    **((_DWORD **)this + 2),
    *(_DWORD *)(*((_QWORD *)this + 2) + 4LL),
    *((HDC *)this + 1),
    0,
    0,
    **((_DWORD **)this + 2),
    **((_DWORD **)this + 2),
    (BLENDFUNCTION)33488896);
  v17 = *((_QWORD *)this + 2);
  GdiAlphaBlend(
    *(HDC *)this,
    *(_DWORD *)(*((_QWORD *)this + 4) + 8LL) - *(_DWORD *)(v17 + 8),
    *(_DWORD *)(*((_QWORD *)this + 4) + 4LL),
    *(_DWORD *)(v17 + 8),
    *(_DWORD *)(v17 + 4),
    *((HDC *)this + 1),
    *((_DWORD *)this + 10) - *(_DWORD *)(v17 + 8),
    0,
    *(_DWORD *)(v17 + 8),
    *(_DWORD *)(v17 + 8),
    (BLENDFUNCTION)33488896);
  v18 = (int *)*((_QWORD *)this + 2);
  GdiAlphaBlend(
    *(HDC *)this,
    **((_DWORD **)this + 4),
    *(_DWORD *)(*((_QWORD *)this + 4) + 12LL) - v18[3],
    *v18,
    v18[3],
    *((HDC *)this + 1),
    0,
    *((_DWORD *)this + 10) - v18[3],
    *v18,
    *v18,
    (BLENDFUNCTION)33488896);
  v19 = *((_QWORD *)this + 2);
  v20 = *(_DWORD *)(v19 + 8);
  GdiAlphaBlend(
    *(HDC *)this,
    *(_DWORD *)(*((_QWORD *)this + 4) + 8LL) - v20,
    *(_DWORD *)(*((_QWORD *)this + 4) + 12LL) - *(_DWORD *)(v19 + 12),
    v20,
    *(_DWORD *)(v19 + 12),
    *((HDC *)this + 1),
    *((_DWORD *)this + 10) - v20,
    *((_DWORD *)this + 10) - *(_DWORD *)(v19 + 12),
    v20,
    v20,
    (BLENDFUNCTION)33488896);
}
