/*
 * XREFs of wil::details::lambda_call__CWindowList::GetCaptureWindowExclusionList_::_2_::_lambda_1___::_lambda_call__CWindowList::GetCaptureWindowExclusionList_::_2_::_lambda_1___
 * Callers:
 *     _CWindowList::GetCaptureWindowExclusionList_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__CWindowList::GetCaptureWindowExclusionList_::_2_::_lambda_1___::_lambda_call__CWindowList::GetCaptureWindowExclusionList_::_2_::_lambda_1___(
        __int64 a1)
{
  void *v1; // rbx
  HANDLE CurrentProcess; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = **(void ***)a1;
    if ( v1 )
    {
      CurrentProcess = GetCurrentProcess();
      NtUnmapViewOfSection(CurrentProcess, v1);
    }
  }
}
