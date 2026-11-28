/*
 * XREFs of WPP_SF_SdL_guid_ @ 0x1801CA5F0
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1801C8C7C (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x1801C9614 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SdL_guid_(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4, ...)
{
  __int64 v5; // r8
  __int64 v6; // rax
  const wchar_t *v7; // rcx
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    if ( *a4 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( a4[v6] );
      v5 = 2 * v6 + 2;
    }
    else
    {
      v5 = 14LL;
    }
  }
  else
  {
    v5 = 10LL;
  }
  if ( a4 )
  {
    v7 = L"<NULL>";
    if ( *a4 )
      v7 = a4;
  }
  else
  {
    v7 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_5681b70758ea711c7f6c8d1897d381d0_Traceguids, a2, v7, v5, va);
}
