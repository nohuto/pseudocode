/*
 * XREFs of ?DoMethod@CSummaryGridTileGridItemProxy@@UEAAJHPEAD@Z @ 0x180303690
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802C7948 (--$element_cast@VCSummaryGridTileElement@@@@YAPEAVCSummaryGridTileElement@@PEAVElement@DirectUI@.c)
 */

int __fastcall CSummaryGridTileGridItemProxy::DoMethod(CSummaryGridTileGridItemProxy *this, int a2, char *a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  _DWORD *v8; // rbx
  __int64 v9; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  struct DirectUI::Element *Parent; // rax

  v3 = a2 - 23;
  if ( !v3 )
  {
    v10 = *(_DWORD **)a3;
    v11 = HIDWORD(*(_QWORD *)(element_cast<CSummaryGridTileElement>(*((_QWORD *)this + 1)) + 408));
LABEL_12:
    *v10 = v11;
    return 0;
  }
  v4 = v3 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
    {
      v12 = *(_QWORD *)a3;
      Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)this + 1));
      return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)Parent, v12);
    }
    v6 = v5 - 41;
    if ( v6 )
    {
      if ( v6 != 1 )
        return -2147024809;
      v8 = *(_DWORD **)a3;
      v9 = element_cast<CSummaryGridTileElement>(*((_QWORD *)this + 1));
      *v8 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v9 + 408), 8)) - _mm_cvtsi128_si32(*(__m128i *)(v9 + 408));
      return 0;
    }
    v10 = *(_DWORD **)a3;
    v11 = element_cast<CSummaryGridTileElement>(*((_QWORD *)this + 1));
    LODWORD(v11) = _mm_srli_si128(*(__m128i *)(v11 + 408), 8).m128i_i32[1] - HIDWORD(*(_QWORD *)(v11 + 408));
    goto LABEL_12;
  }
  **(_DWORD **)a3 = _mm_cvtsi128_si32(*(__m128i *)(element_cast<CSummaryGridTileElement>(*((_QWORD *)this + 1)) + 408));
  return 0;
}
