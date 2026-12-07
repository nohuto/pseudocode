/*
 * XREFs of ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PrepareToReturnHidData@@YAXPEAUtagTHREADINFO@@_J@Z
 *     HMValidateHandleWithDescriptor
 */

void __fastcall SaveMessageInfoHandle(_SLIST_HEADER *a1, struct tagMSG *a2)
{
  UINT message; // eax
  UINT v5; // eax

  message = a2->message;
  if ( message == 255 )
  {
    if ( a2->wParam < 2 )
    {
      PrepareToReturnHidData(a1, a2->lParam);
    }
  }
  else if ( message == 576 && HMValidateHandleWithDescriptor(a2->lParam, 0x14u, 0) )
  {
    a1[74].Region = a2->lParam;
  }
  else
  {
    v5 = a2->message;
    if ( v5 == 283 || v5 == 281 )
    {
      if ( HMValidateHandleWithDescriptor(a2->lParam, 0x15u, 0) )
      {
        a1[75].Alignment = a2->lParam;
      }
    }
  }
}
