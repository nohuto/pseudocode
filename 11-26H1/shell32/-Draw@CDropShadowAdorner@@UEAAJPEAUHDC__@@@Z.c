/*
 * XREFs of ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180132AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@NineBltter@@QEAAXXZ @ 0x180132BEC (-Draw@NineBltter@@QEAAXXZ.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180132F28 (-IndexForSize@@YAKKH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropShadowAdorner::Draw(CDropShadowAdorner *this, HDC a2)
{
  HDC CompatibleDC; // rax
  HGDIOBJ v5; // rbx
  unsigned int v6; // edx
  int v7; // edx
  _QWORD v9[5]; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF

  CompatibleDC = (HDC)*((_QWORD *)this + 11);
  if ( CompatibleDC || (CompatibleDC = CreateCompatibleDC(a2), (*((_QWORD *)this + 11) = CompatibleDC) != 0LL) )
  {
    v5 = SelectObject(CompatibleDC, *((HGDIOBJ *)this + 10));
    v11 = *(_OWORD *)((char *)this + 28);
    *((_QWORD *)&v11 + 1) = _mm_add_epi32(
                              _mm_loadl_epi64((const __m128i *)((char *)this + 68)),
                              _mm_loadl_epi64((const __m128i *)((char *)this + 20))).m128i_u64[0];
    v6 = *((_DWORD *)this + 24);
    v9[0] = a2;
    v9[1] = *((_QWORD *)this + 11);
    v9[2] = (char *)&unk_18064A7D0 + 16 * IndexForSize(v6, v6);
    v9[4] = &v11;
    v9[3] = (char *)this + 12;
    v10 = v7;
    NineBltter::Draw((NineBltter *)v9);
    SelectObject(*((HDC *)this + 11), v5);
  }
  return 0LL;
}
