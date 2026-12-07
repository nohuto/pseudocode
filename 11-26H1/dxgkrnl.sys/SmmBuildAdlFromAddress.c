/*
 * XREFs of SmmBuildAdlFromAddress
 * Callers:
 *     ?SmmBuildAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADL@@II@Z
 * Callees:
 *     <none>
 */

void __fastcall SmmBuildAdlFromAddress(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  _QWORD *v6; // r8

  v4 = a3 + (a2 >> 12);
  v5 = 8 * a4;
  v6 = *(_QWORD **)(a1 + 16);
  if ( v5 )
  {
    do
    {
      *v6++ = v4++;
    }
    while ( v6 != (_QWORD *)(v5 + *(_QWORD *)(a1 + 16)) );
  }
}
