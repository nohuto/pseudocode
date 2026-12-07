/*
 * XREFs of ?PrepareToReturnHidData@@YAXPEAUtagTHREADINFO@@_J@Z
 * Callers:
 *     ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 * Callees:
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall PrepareToReturnHidData(_SLIST_HEADER *a1, int a2)
{
  struct tagHIDDATA *v3; // rdi

  v3 = (struct tagHIDDATA *)HMValidateHandleNoSecure(a2, 18);
  if ( v3 )
  {
    FlushPostedRawInput(a1);
    a1[71].Alignment = (ULONGLONG)UnlinkHidData((struct tagTHREADINFO *)a1, v3, 0LL);
  }
}
