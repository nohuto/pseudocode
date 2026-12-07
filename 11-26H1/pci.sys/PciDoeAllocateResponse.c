/*
 * XREFs of PciDoeAllocateResponse
 * Callers:
 *     PciDoeCompleteDoeRequest
 *     PciDoeProcessDoeResponse
 * Callees:
 *     PciDoeFindResponse
 *     PciDoeFreeResponse
 *     RtlULongLongMult
 */

_QWORD *__fastcall PciDoeAllocateResponse(__int64 a1, __int64 a2, unsigned int a3)
{
  ULONGLONG v3; // rsi
  __int64 v5; // r8
  __int64 v7; // rdx
  _QWORD *Response; // rax
  __int64 v9; // rcx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rcx
  PVOID v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  ULONGLONG pullResult; // [rsp+38h] [rbp+10h] BYREF

  v3 = a3;
  v5 = *(_QWORD *)(a2 + 48);
  v7 = *(_QWORD *)(a2 + 56);
  pullResult = 0LL;
  Response = PciDoeFindResponse(a1, v7, v5);
  if ( Response )
  {
    PciDoeFreeResponse(v9, Response);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    Pool2[2] = *(_QWORD *)(a2 + 56);
    Pool2[3] = *(_QWORD *)(a2 + 48);
    *((_DWORD *)Pool2 + 8) = 0;
    *((_DWORD *)Pool2 + 9) = v3;
    if ( !(_DWORD)v3
      || RtlULongLongMult(4uLL, v3, &pullResult) >= 0
      && (v13 = ExAllocatePool2(POOL_FLAG_PAGED, pullResult, 'BicP'), (v11[5] = v13) != 0LL) )
    {
      v14 = (_QWORD *)(a1 + 2856);
      v15 = *(_QWORD *)(a1 + 2856);
      if ( *(_QWORD *)(v15 + 8) != a1 + 2856 )
      {
        __fastfail(3u);
      }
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
