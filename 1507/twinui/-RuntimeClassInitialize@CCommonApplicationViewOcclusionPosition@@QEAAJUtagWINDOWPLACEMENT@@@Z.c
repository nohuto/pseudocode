/*
 * XREFs of ?RuntimeClassInitialize@CCommonApplicationViewOcclusionPosition@@QEAAJUtagWINDOWPLACEMENT@@@Z @ 0x180494EF4
 * Callers:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180494458 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 * Callees:
 *     ?s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA?AW4ARRANGEMENT_BASED_VIEW_STATE@@I@Z @ 0x18007AA80 (-s_GetStateFromShowCommand@CCommonApplicationViewOcclusionPositionImpl@@KA-AW4ARRANGEMENT_BASED_.c)
 */

__int64 __fastcall CCommonApplicationViewOcclusionPosition::RuntimeClassInitialize(
        CCommonApplicationViewOcclusionPosition *this,
        struct tagWINDOWPLACEMENT *a2)
{
  __int128 v2; // xmm1
  int StateFromShowCommand; // eax
  __int64 v4; // r8
  __int64 result; // rax
  __int128 v6; // [rsp+30h] [rbp-9h]
  __int128 v7; // [rsp+40h] [rbp+7h]
  struct tagWINDOWPLACEMENT v8; // [rsp+60h] [rbp+27h]

  v8 = *a2;
  LODWORD(v6) = HIDWORD(*(_QWORD *)&a2->length);
  *((_QWORD *)&v6 + 1) = a2->ptMinPosition;
  DWORD1(v6) = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&a2->length, 8));
  *(_QWORD *)&v7 = *(_OWORD *)&a2->ptMinPosition.y >> 32;
  *((_QWORD *)&v7 + 1) = *(_QWORD *)&a2->rcNormalPosition.left;
  *(_OWORD *)((char *)this + 52) = v6;
  *(_OWORD *)((char *)this + 68) = v7;
  *(_QWORD *)((char *)this + 84) = *(_QWORD *)&v8.rcNormalPosition.right;
  v2 = *(_OWORD *)((char *)this + 76);
  *(_OWORD *)((char *)this + 8) = 0uLL;
  *(_OWORD *)((char *)this + 24) = v2;
  StateFromShowCommand = CCommonApplicationViewOcclusionPositionImpl::s_GetStateFromShowCommand(*((_DWORD *)this + 14));
  *(_DWORD *)(v4 + 40) = StateFromShowCommand;
  result = 0LL;
  *(_DWORD *)(v4 + 48) = (*(_BYTE *)(v4 + 52) & 2) != 0;
  return result;
}
