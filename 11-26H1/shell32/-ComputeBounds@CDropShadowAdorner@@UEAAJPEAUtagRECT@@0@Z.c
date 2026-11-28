/*
 * XREFs of ?ComputeBounds@CDropShadowAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x180132450
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z @ 0x1801325C8 (-_SelectShadowTemplate@CDropShadowAdorner@@IEAAJH@Z.c)
 *     ?FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z @ 0x180132740 (-FitContentIntoBounds@@YAXPEBUtagRECT@@PEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDropShadowAdorner::ComputeBounds(CDropShadowAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  int v6; // edx
  int v7; // r14d
  int v8; // r9d
  int v9; // r8d
  int v10; // edx
  __m128i v11; // xmm1
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  __int64 result; // rax
  int yBottom; // [rsp+20h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  WCHAR pszPath[2]; // [rsp+40h] [rbp-20h] BYREF
  int v20; // [rsp+44h] [rbp-1Ch]
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]

  v6 = a2->right - a2->left;
  if ( v6 < 16 || a2->bottom - a2->top < 16 )
  {
    FitContentIntoBounds(a2, a3);
    v7 = 0;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 12) = *a3;
    *(struct tagRECT *)((char *)this + 28) = *a2;
  }
  else
  {
    v7 = CDropShadowAdorner::_SelectShadowTemplate(this, v6);
    if ( v7 >= 0 )
    {
      v8 = a2->right - *((_DWORD *)this + 17);
      v9 = a2->top + *((_DWORD *)this + 16);
      v10 = a2->left + *((_DWORD *)this + 15);
      yBottom = a2->bottom - *((_DWORD *)this + 18);
      rc = 0LL;
      SetRect(&rc, v10, v9, v8, yBottom);
      v11 = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a3->right), _mm_loadl_epi64((const __m128i *)a3));
      v12 = rc.right - rc.left;
      v13 = _mm_cvtsi128_si32(v11);
      v14 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
      v21 = 0LL;
      v22 = v11.m128i_i64[0];
      if ( v13 < rc.right - rc.left )
        v12 = v13;
      *(_DWORD *)pszPath = v12;
      v15 = rc.bottom - rc.top;
      if ( v14 < rc.bottom - rc.top )
        v15 = v14;
      v20 = v15;
      CalculateAspectRatio(pszPath);
      SetRect(a3, rc.left, rc.top, rc.left + v22, rc.top + HIDWORD(v22));
      a2->right = *((_DWORD *)this + 17) + a3->right;
      a2->bottom = *((_DWORD *)this + 18) + a3->bottom;
    }
  }
  result = (unsigned int)v7;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
