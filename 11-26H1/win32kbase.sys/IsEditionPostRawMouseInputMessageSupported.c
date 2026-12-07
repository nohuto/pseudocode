/*
 * XREFs of IsEditionPostRawMouseInputMessageSupported
 * Callers:
 *     ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IsEditionPostRawMouseInputMessageSupported(__int64 a1)
{
  __int64 (*v1)(void); // rax

  v1 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6504LL);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 3221225659LL;
  }
}
