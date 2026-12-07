/*
 * XREFs of ?ComputeSrcDstRects@DXGPRESENT@@QEAAHPEBU_D3DKMT_PRESENT@@II@Z
 * Callers:
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 * Callees:
 *     ?ClipRects@DXGPRESENT@@SAHPEAUtagRECT@@0PEBU2@1@Z
 *     ?IntersectRect@DXGPRESENT@@SAEPEAUtagRECT@@PEBU2@1@Z
 */

__int64 __fastcall DXGPRESENT::ComputeSrcDstRects(DXGPRESENT *this, const struct _D3DKMT_PRESENT *a2, int a3, int a4)
{
  struct tagRECT *v4; // rdi
  unsigned __int64 v6; // xmm1_8
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // eax
  struct tagRECT *v9; // rcx
  __m128i v11; // xmm2
  unsigned __int64 v12; // xmm1_8
  __int64 i; // rdx

  v4 = (struct tagRECT *)((char *)this + 128);
  v6 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)this + 2), _mm_loadl_epi64((const __m128i *)((char *)this + 24))).m128i_u64[0];
  *((_DWORD *)this + 33) = 0;
  *((_QWORD *)this + 17) = v6;
  *((_DWORD *)this + 32) = 0;
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
  if ( (*(_BYTE *)&Value & 2) != 0 )
  {
    if ( (*(_BYTE *)&Value & 0x40) != 0 && !DXGPRESENT::IntersectRect(v4, &a2->DstRect, v4) )
    {
      return 0LL;
    }
    *((struct tagRECT *)this + 9) = *v4;
  }
  else
  {
    *((_DWORD *)this + 38) = a3;
    v9 = (struct tagRECT *)((char *)this + 144);
    *((_DWORD *)this + 39) = a4;
    *((_DWORD *)this + 37) = 0;
    v9->left = 0;
    if ( !(unsigned int)DXGPRESENT::ClipRects(
                          v9,
                          v4,
                          (const struct tagRECT *)((unsigned __int64)&a2->SrcRect & -(__int64)((*(_DWORD *)&a2->Flags.0 & 0x80u) != 0)),
                          (const struct tagRECT *)((unsigned __int64)&a2->DstRect & -(__int64)((a2->Flags.Value & 0x40) != 0))) )
    {
      return 0LL;
    }
  }
  v11 = _mm_loadl_epi64((const __m128i *)((char *)this + 24));
  v12 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)((char *)this + 136)), v11).m128i_u64[0];
  *(_QWORD *)&v4->left = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)v4), v11).m128i_u64[0];
  *((_QWORD *)this + 17) = v12;
  if ( (a2->Flags.Value & 0x10000) != 0 && *((_WORD *)this + 214) > 1u )
  {
    for ( i = 0LL; i != 4; ++i )
    {
      *((_DWORD *)this + i + 32) *= *((unsigned __int16 *)this + 214);
    }
  }
  return 1LL;
}
