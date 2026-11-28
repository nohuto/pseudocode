/*
 * XREFs of ?GetContentBounds@CItemThumbnail@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x1801F5850
 * Callers:
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1801F5350 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z @ 0x1800CFB9C (-_GetMaxImageDimensions@CItemThumbnail@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x1803E1000 (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemThumbnail::GetContentBounds(
        CThumbnailLookupTable **this,
        const __m128i *a2,
        struct tagRECT *a3)
{
  int MaxImageDimensions; // esi
  CThumbnailLookupTable *v7; // rax
  CThumbnailLookupTable *v8; // rcx
  int v9; // r9d
  int yBottom; // ecx
  int v11; // edx
  struct tagRECT v13; // [rsp+30h] [rbp-40h]
  WCHAR pszPath[4]; // [rsp+40h] [rbp-30h] BYREF
  int v15[2]; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v16; // [rsp+50h] [rbp-20h] BYREF

  SetRectEmpty(a3);
  MaxImageDimensions = -2147467259;
  if ( this[8] )
  {
    if ( *((_DWORD *)this + 6)
      || (MaxImageDimensions = CItemThumbnail::_SyncPrefetch(
                                 (CItemThumbnail *)this,
                                 a2->m128i_i32[2] - a2->m128i_i32[0],
                                 a2->m128i_i32[3] - a2->m128i_i32[1]),
          MaxImageDimensions >= 0) )
    {
      v16 = 0LL;
      MaxImageDimensions = CItemThumbnail::_GetMaxImageDimensions(this, &v16);
      if ( MaxImageDimensions >= 0 )
      {
        *(_QWORD *)v15 = 0LL;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
          && ((_BYTE)this[7] & 0x20) != 0
          && (v7 = this[10]) != 0LL
          && *(_DWORD *)v7 == 1
          && (v8 = this[14]) != 0LL
          && (*(int (__fastcall **)(CThumbnailLookupTable *, int *))(*(_QWORD *)v8 + 32LL))(v8, v15) >= 0
          && (v9 = v15[0], v15[0] > 0)
          && (yBottom = v15[1], v15[1] > 0) )
        {
          v11 = a2->m128i_i32[2] - a2->m128i_i32[0];
          if ( v15[0] <= v11 && v15[1] <= a2->m128i_i32[3] - a2->m128i_i32[1] )
            goto LABEL_18;
          *(_DWORD *)&pszPath[2] = a2->m128i_i32[3] - a2->m128i_i32[1];
          *(_QWORD *)&v13.left = 0LL;
          *(_QWORD *)&v13.right = *(_QWORD *)v15;
          *(_DWORD *)pszPath = v11;
        }
        else
        {
          v13 = v16;
          *(_QWORD *)pszPath = _mm_sub_epi32(_mm_loadl_epi64((const __m128i *)&a2->m128i_u64[1]), _mm_loadl_epi64(a2)).m128i_u64[0];
        }
        CalculateAspectRatio(pszPath);
        v9 = v13.right - v13.left;
        yBottom = v13.bottom - v13.top;
LABEL_18:
        SetRect(a3, 0, 0, v9, yBottom);
      }
    }
  }
  return (unsigned int)MaxImageDimensions;
}
