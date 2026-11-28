/*
 * XREFs of ?s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z @ 0x1800DA3A0
 * Callers:
 *     ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x1800DA350 (-s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewServiceProvider::s_RunMessageLoop(void *a1)
{
  DWORD v1; // eax
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  do
  {
    while ( 1 )
    {
      v1 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
      if ( v1 != 1 )
        break;
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
    }
  }
  while ( v1 == 192 );
}
