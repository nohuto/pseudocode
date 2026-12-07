/*
 * XREFs of ?_SortNormOrder@CCD_SET_STRING_ID@@AEAAXII@Z
 * Callers:
 *     ?_ParseMonitorDescriptors@CCD_SET_STRING_ID@@AEAAXXZ
 * Callees:
 *     ?_CompareDescriptors@CCD_SET_STRING_ID@@AEBAHII@Z
 */

void __fastcall CCD_SET_STRING_ID::_SortNormOrder(CCD_SET_STRING_ID *this, __int64 a2, unsigned int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // r12
  unsigned int v8; // ebx
  __int64 v9; // r13
  unsigned __int16 v10; // r14
  unsigned __int16 v11; // bp
  int v12; // eax

  if ( a3 )
  {
    v5 = 0;
    do
    {
      v6 = v5 + 1;
      v7 = v5;
      v8 = v5 + 1;
      do
      {
        v9 = *((_QWORD *)this + 3);
        v10 = *(_WORD *)(v9 + 8 * v7 + 6);
        v11 = *(_WORD *)(v9 + 8LL * v8 + 6);
        v12 = CCD_SET_STRING_ID::_CompareDescriptors(this, v10, v11);
        if ( v12 > 0 || !v12 && v10 > v11 )
        {
          *(_WORD *)(v9 + 8 * v7 + 6) = v11;
          *(_WORD *)(*((_QWORD *)this + 3) + 8LL * v8 + 6) = v10;
        }
        ++v8;
      }
      while ( v8 <= a3 );
      v5 = v6;
    }
    while ( v6 < a3 );
  }
}
