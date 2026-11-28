/*
 * XREFs of ?v_ShowPicker@CPickerController@@MEAAJXZ @ 0x180420C20
 * Callers:
 *     ?v_ShowPicker@CFilePickerController@@EEAAJXZ @ 0x18042F530 (-v_ShowPicker@CFilePickerController@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::v_ShowPicker(CPickerController *this)
{
  MSG Msg; // [rsp+30h] [rbp-38h] BYREF

  *((_BYTE *)this + 672) = 1;
  do
  {
    if ( (unsigned int)PeekMessageExW(&Msg, 0LL, 0LL, 0LL, 1) )
    {
      if ( Msg.message == 18 )
        *((_BYTE *)this + 672) = 0;
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
    else
    {
      WaitMessageEx();
    }
  }
  while ( *((_BYTE *)this + 672) );
  return 0LL;
}
