/*
 * XREFs of ?_Delete_this@?$_Func_impl_no_alloc@V_lambda_32a16802dc2acd5fc9b6056989a84251_@@V?$optional@UAssistantAppExtension@@@std@@AEBV?$vector@UAssistantAppExtension@@V?$allocator@UAssistantAppExtension@@@std@@@3@@std@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1_lambda_32a16802dc2acd5fc9b6056989a84251_@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_32a16802dc2acd5fc9b6056989a84251_,std::optional<AssistantAppExtension>,std::vector<AssistantAppExtension> const &>::_Delete_this(
        char *a1,
        __int64 a2)
{
  char v3; // bl

  v3 = a2;
  _lambda_32a16802dc2acd5fc9b6056989a84251_::~_lambda_32a16802dc2acd5fc9b6056989a84251_(
    (_lambda_32a16802dc2acd5fc9b6056989a84251_ *)(a1 + 8),
    a2);
  if ( v3 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x68);
  }
}
