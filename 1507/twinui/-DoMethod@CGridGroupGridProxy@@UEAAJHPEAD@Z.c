/*
 * XREFs of ?DoMethod@CGridGroupGridProxy@@UEAAJHPEAD@Z @ 0x180304970
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50 (--$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4 (-_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 */

int __fastcall CGridGroupGridProxy::DoMethod(CGridGroupGridProxy *this, int a2, char *a3)
{
  int v4; // edx
  int v5; // edx
  _DWORD *v7; // rbx
  __int64 v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rax
  LONG v11; // ecx
  LONG v12; // eax
  struct IRawElementProviderSimple **v13; // r8
  struct tagPOINT v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = a2 - 20;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return -2147024809;
      v7 = *(_DWORD **)a3;
      v8 = element_cast<CGridGroup>(*((_QWORD *)this + 1));
      *v7 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v8 + 248), 8)) - _mm_cvtsi128_si32(*(__m128i *)(v8 + 248));
    }
    else
    {
      v9 = *(_DWORD **)a3;
      v10 = element_cast<CGridGroup>(*((_QWORD *)this + 1));
      *v9 = _mm_srli_si128(*(__m128i *)(v10 + 248), 8).m128i_i32[1] - HIDWORD(*(_QWORD *)(v10 + 248));
    }
    return 0;
  }
  else
  {
    v11 = *(_DWORD *)a3;
    v12 = *((_DWORD *)a3 + 2);
    v13 = (struct IRawElementProviderSimple **)*((_QWORD *)a3 + 2);
    v14.y = v11;
    v14.x = v12;
    return CGridGroupGridProxy::_GetItem(this, &v14, v13);
  }
}
