/*
 * XREFs of _get_errno @ 0x180106EF2
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x180381638 (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl get_errno(int *Value)
{
  return _o__get_errno(Value);
}
