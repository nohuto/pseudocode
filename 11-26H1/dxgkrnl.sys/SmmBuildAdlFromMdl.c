/*
 * XREFs of SmmBuildAdlFromMdl
 * Callers:
 *     ?SmmBuildAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADL@@II@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SmmBuildAdlFromMdl(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // r9
  _QWORD *v6; // rdx
  __int64 *v7; // r10
  __int64 result; // rax

  v4 = a2 + 48;
  v5 = 8 * a4;
  v6 = *(_QWORD **)(a1 + 16);
  v7 = (__int64 *)(v4 + 8 * a3);
  if ( v5 )
  {
    do
    {
      result = *v7++;
      *v6++ = result;
    }
    while ( v6 != (_QWORD *)(v5 + *(_QWORD *)(a1 + 16)) );
  }
  return result;
}
