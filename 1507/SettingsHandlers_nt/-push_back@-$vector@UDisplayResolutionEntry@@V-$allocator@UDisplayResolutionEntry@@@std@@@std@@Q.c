/*
 * XREFs of ?push_back@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@QEAAXAEBUDisplayResolutionEntry@@@Z @ 0x1800C7128
 * Callers:
 *     _lambda_6cc4297820e8688b78384d292d23f7aa_::operator() @ 0x1800B8F48 (_lambda_6cc4297820e8688b78384d292d23f7aa_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@IEAAX_K@Z @ 0x1800C5DB4 (-_Reserve@-$vector@UDisplayResolutionEntry@@V-$allocator@UDisplayResolutionEntry@@@std@@@std@@IE.c)
 */

void __fastcall std::vector<DisplayResolutionEntry>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // eax

  v4 = a1[1];
  if ( a2 >= v4 || *a1 > a2 )
  {
    if ( v4 == a1[2] )
      std::vector<DisplayResolutionEntry>::_Reserve(a1);
    v6 = a1[1];
    if ( v6 )
    {
      *(_QWORD *)v6 = *(_QWORD *)a2;
      v8 = *(_DWORD *)(a2 + 8);
      goto LABEL_11;
    }
  }
  else
  {
    v5 = (__int64)(a2 - *a1) / 12;
    if ( v4 == a1[2] )
      std::vector<DisplayResolutionEntry>::_Reserve(a1);
    v6 = a1[1];
    v7 = *a1;
    if ( v6 )
    {
      *(_QWORD *)v6 = *(_QWORD *)(v7 + 12 * v5);
      v8 = *(_DWORD *)(v7 + 12 * v5 + 8);
LABEL_11:
      *(_DWORD *)(v6 + 8) = v8;
    }
  }
  a1[1] += 12LL;
}
