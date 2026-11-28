/*
 * XREFs of PciDoeAllocateResponse @ 0x14007B568
 * Callers:
 *     PciDoeCompleteDoeRequest @ 0x14007A0FC (PciDoeCompleteDoeRequest.c)
 *     PciDoeProcessDoeResponse @ 0x14007ABA8 (PciDoeProcessDoeResponse.c)
 * Callees:
 *     RtlULongLongMult @ 0x140015D3C (RtlULongLongMult.c)
 *     PciDoeFindResponse @ 0x14007B74C (PciDoeFindResponse.c)
 *     PciDoeFreeResponse @ 0x14007B780 (PciDoeFreeResponse.c)
 */

_QWORD *__fastcall PciDoeAllocateResponse(__int64 a1, __int64 a2, unsigned int a3)
{
  ULONGLONG v3; // rsi
  __int64 v5; // r8
  __int64 v7; // rdx
  __int64 Response; // rax
  __int64 v9; // rcx
  __int64 Pool2; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  ULONGLONG pullResult; // [rsp+38h] [rbp+10h] BYREF

  v3 = a3;
  v5 = *(_QWORD *)(a2 + 48);
  v7 = *(_QWORD *)(a2 + 56);
  pullResult = 0LL;
  Response = PciDoeFindResponse(a1, v7, v5);
  if ( Response )
    PciDoeFreeResponse(v9, Response);
  Pool2 = ExAllocatePool2(256LL, 64LL, 1114202960LL);
  v11 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 8) = Pool2;
    *(_QWORD *)Pool2 = Pool2;
    *(_QWORD *)(Pool2 + 16) = *(_QWORD *)(a2 + 56);
    *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(a2 + 48);
    *(_DWORD *)(Pool2 + 32) = 0;
    *(_DWORD *)(Pool2 + 36) = v3;
    if ( !(_DWORD)v3
      || RtlULongLongMult(4uLL, v3, &pullResult) >= 0
      && (v13 = ExAllocatePool2(256LL, pullResult, 1114202960LL), (v11[5] = v13) != 0LL) )
    {
      v14 = (_QWORD *)(a1 + 2856);
      v15 = *(_QWORD *)(a1 + 2856);
      if ( *(_QWORD *)(v15 + 8) != a1 + 2856 )
        __fastfail(3u);
      *v11 = v15;
      v11[1] = v14;
      *(_QWORD *)(v15 + 8) = v11;
      *v14 = v11;
    }
    else
    {
      PciDoeFreeResponse(v12, v11);
      return 0LL;
    }
  }
  return v11;
}
