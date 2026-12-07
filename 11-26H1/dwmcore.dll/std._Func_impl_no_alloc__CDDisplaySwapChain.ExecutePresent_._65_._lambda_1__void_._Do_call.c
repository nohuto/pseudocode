/*
 * XREFs of std::_Func_impl_no_alloc__CDDisplaySwapChain::ExecutePresent_::_65_::_lambda_1__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qxx_EventWriteTransfer
 */

ULONG __fastcall std::_Func_impl_no_alloc__CDDisplaySwapChain::ExecutePresent_::_65_::_lambda_1__void_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  ULONG result; // eax

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    return McTemplateU0qxx_EventWriteTransfer(
             a1,
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 528LL));
  }
  return result;
}
