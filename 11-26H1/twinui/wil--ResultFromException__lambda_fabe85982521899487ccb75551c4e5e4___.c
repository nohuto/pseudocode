/*
 * XREFs of wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x180104AB4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004BA70 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B7CC4 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x1800A29A4 (_lambda_fabe85982521899487ccb75551c4e5e4_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___(RTL_SRWLOCK **a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_fabe85982521899487ccb75551c4e5e4_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
