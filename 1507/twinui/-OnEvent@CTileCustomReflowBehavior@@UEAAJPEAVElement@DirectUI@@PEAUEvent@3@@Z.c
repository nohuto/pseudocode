/*
 * XREFs of ?OnEvent@CTileCustomReflowBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180580000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCustomReflowBehavior::OnEvent(
        CTileCustomReflowBehavior *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  bool v5; // cl
  bool v6; // cl
  bool v7; // cl
  __m128i v8; // xmm1
  char v10; // [rsp+40h] [rbp+18h] BYREF

  if ( *((_QWORD *)a3 + 1) == *(_QWORD *)DirectUI::PVLAnimation::CustomReflowHint(&v10, a2) && !*((_DWORD *)a3 + 5) )
  {
    v5 = *((_DWORD *)this + 6) != *((_DWORD *)this + 14);
    *((_BYTE *)a3 + 56) = v5;
    if ( v5 )
    {
      *((_DWORD *)a3 + 16) = 1;
      *((_DWORD *)a3 + 18) = *((_DWORD *)this + 6);
      *((_DWORD *)a3 + 19) = *((_DWORD *)this + 14);
    }
    v6 = *((_DWORD *)this + 7) != *((_DWORD *)this + 15);
    *((_BYTE *)a3 + 57) = v6;
    if ( v6 )
    {
      *((_DWORD *)a3 + 22) = 1;
      *((_DWORD *)a3 + 24) = *((_DWORD *)this + 7);
      *((_DWORD *)a3 + 25) = *((_DWORD *)this + 15);
    }
    v7 = *((_QWORD *)this + 4) != *((_QWORD *)this + 8);
    *((_BYTE *)a3 + 58) = v7;
    if ( v7 )
    {
      *((_DWORD *)a3 + 28) = 2;
      *((_QWORD *)a3 + 15) = *((_QWORD *)this + 4);
      *((_QWORD *)a3 + 16) = *((_QWORD *)this + 8);
    }
    *((_DWORD *)a3 + 41) = *((_DWORD *)this + 24);
    *((_BYTE *)a3 + 59) = 1;
    *((_QWORD *)a3 + 5) = *((_QWORD *)this + 5);
    *((_QWORD *)a3 + 6) = *((_QWORD *)this + 9);
    *((_BYTE *)a3 + 60) = *((_BYTE *)this + 100);
    *((_BYTE *)a3 + 62) = *((_BYTE *)this + 101);
    *((_DWORD *)a3 + 38) = *((_DWORD *)this + 22);
    *((_DWORD *)a3 + 37) = *((_DWORD *)this + 23);
    *((_BYTE *)a3 + 136) = 1;
    *(_QWORD *)((char *)a3 + 140) = *((_QWORD *)this + 10);
    v8 = _mm_cvtsi32_si128(*((_DWORD *)this + 22));
    *((_DWORD *)a3 + 39) = 0;
    *((_BYTE *)a3 + 16) = 1;
    *((_DWORD *)a3 + 40) = (int)(float)(_mm_cvtepi32_ps(v8).m128_f32[0] * 0.034999996);
  }
  return 0LL;
}
