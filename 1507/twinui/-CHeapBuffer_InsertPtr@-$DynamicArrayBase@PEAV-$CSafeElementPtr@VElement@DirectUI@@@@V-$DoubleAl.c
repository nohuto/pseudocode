/*
 * XREFs of ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@V?$DoubleAllocationPolicy@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@@Z @ 0x1802FDCE8
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x180062E28 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x18028E0E0 (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::CHeapBuffer_InsertPtr(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4)
{
  int v4; // ebx
  __int64 v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  DirectUI *v10; // rcx
  LPVOID v11; // rax
  LPVOID v12; // rax

  v4 = 0;
  v5 = a2;
  if ( a3 > *(_DWORD *)(a1 + 16) )
  {
    v8 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v8 > 0xFFFFFFFF || (unsigned int)v8 < a3 )
      LODWORD(v8) = a3;
    v9 = 8LL * (unsigned int)v8;
    if ( v9 > 0xFFFFFFFF )
    {
      v4 = -2147024362;
    }
    else
    {
      v10 = *(DirectUI **)(a1 + 8);
      if ( v10 )
      {
        v11 = DirectUI::HReAlloc(v10, (unsigned int)v9);
        if ( !v11 )
          return (unsigned int)-2147024882;
        *(_QWORD *)(a1 + 8) = v11;
      }
      else
      {
        v12 = DirectUI::HAlloc((DirectUI *)(unsigned int)v9);
        *(_QWORD *)(a1 + 8) = v12;
        if ( !v12 )
          return (unsigned int)-2147024882;
      }
    }
    *(_DWORD *)(a1 + 16) = v8;
  }
  if ( v4 >= 0 )
    *a4 = *(_QWORD *)(a1 + 8) + 8 * v5;
  return (unsigned int)v4;
}
