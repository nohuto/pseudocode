/*
 * XREFs of ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180132180
 * Callers:
 *     <none>
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x180132668 (-SnapIconSize96@@YAKK@Z.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x18013280C (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSprocketsAdorner::Draw(CSprocketsAdorner *this, HDC a2)
{
  unsigned int v4; // r12d
  HGDIOBJ v5; // rax
  __int64 v6; // rcx
  void *v7; // r13
  _DWORD *v8; // r9
  int v9; // ebx
  int v10; // r8d
  int v11; // ebx
  int v12; // eax
  int v13; // r10d
  int v14; // eax
  int v15; // r8d
  unsigned int v16; // eax
  unsigned int v17; // edi
  void *v18; // rax
  HGDIOBJ v20; // rbx
  _QWORD v21[2]; // [rsp+68h] [rbp-40h] BYREF

  if ( *((_DWORD *)this + 66) )
  {
    return (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 20) + 32LL))((char *)this + 160);
  }
  else
  {
    v4 = 0;
    if ( CSprocketsAdorner::_EnsureWorkArea(this, *((_DWORD *)this + 9) - *((_DWORD *)this + 7), a2) >= 0 )
    {
      v5 = SelectObject(*((HDC *)this + 19), *((HGDIOBJ *)this + 16));
      v6 = *((_QWORD *)this + 19);
      v21[1] = _mm_sub_epi32(
                 _mm_loadl_epi64((const __m128i *)((char *)this + 36)),
                 _mm_loadl_epi64((const __m128i *)((char *)this + 28))).m128i_u64[0];
      v7 = v5;
      v21[0] = 0LL;
      SHFillRectClr(v6, v21, 0xFFFFFFFFLL);
      v8 = (_DWORD *)*((_QWORD *)this + 15);
      v9 = *((_DWORD *)this + 5);
      v10 = v9 - *((_DWORD *)this + 3);
      v11 = v9 - *((_DWORD *)this + 27) * (*v8 + v8[2]) / *((_DWORD *)this + 26) - *((_DWORD *)this + 3);
      v12 = 0;
      if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - v8[5] * *((_DWORD *)this + 27) / *((_DWORD *)this + 26) >= 0 )
        v12 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - v8[5] * *((_DWORD *)this + 27) / *((_DWORD *)this + 26);
      v13 = v12 / 2;
      v14 = 0;
      v15 = v10 - v11;
      if ( v15 >= 0 )
        v14 = v15;
      BitBlt(
        *((HDC *)this + 19),
        *((_DWORD *)this + 27) * *v8 / *((_DWORD *)this + 26),
        v8[1] * *((_DWORD *)this + 27) / *((_DWORD *)this + 26),
        v11,
        v8[5] * *((_DWORD *)this + 27) / *((_DWORD *)this + 26),
        a2,
        *((_DWORD *)this + 3) + v14 / 2,
        *((_DWORD *)this + 4) + v13,
        0xCC0020u);
      v16 = SnapIconSize96(*((_DWORD *)this + 9) - *((_DWORD *)this + 7));
      v17 = 256;
      if ( v16 < 0x100 )
        v17 = v16;
      v18 = (void *)(*(__int64 (__fastcall **)(CSprocketsAdorner *, _QWORD))(*(_QWORD *)this + 48LL))(this, v17);
      if ( v18 )
      {
        v20 = SelectObject(*((HDC *)this + 18), v18);
        GdiAlphaBlend(
          *((HDC *)this + 19),
          0,
          0,
          *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
          *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
          *((HDC *)this + 18),
          0,
          0,
          v17,
          *(_DWORD *)(*((_QWORD *)this + 15) + 16LL),
          (BLENDFUNCTION)33488896);
        SelectObject(*((HDC *)this + 18), v20);
      }
      BitBlt(
        a2,
        *((_DWORD *)this + 7),
        *((_DWORD *)this + 8),
        *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
        *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
        *((HDC *)this + 19),
        0,
        0,
        0xCC0020u);
      SelectObject(*((HDC *)this + 19), v7);
    }
  }
  return v4;
}
