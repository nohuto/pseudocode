/*
 * XREFs of ?UnlinkHidData@@YAPEAUtagHIDDATA@@PEAUtagTHREADINFO@@PEAU1@PEAPEAPEAU1@@Z
 * Callers:
 *     ?PrepareToReturnHidData@@YAXPEAUtagTHREADINFO@@_J@Z
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

struct tagHIDDATA *__fastcall UnlinkHidData(struct tagTHREADINFO *a1, struct tagHIDDATA *a2, struct tagHIDDATA ***a3)
{
  struct tagHIDDATA **i; // rcx
  struct tagHIDDATA *result; // rax

  if ( a3 )
  {
    *a3 = 0LL;
  }
  for ( i = (struct tagHIDDATA **)((char *)a1 + 1168); ; i = (struct tagHIDDATA **)((char *)result + 32) )
  {
    result = *i;
    if ( !*i )
    {
      break;
    }
    if ( result == a2 )
    {
      *i = (struct tagHIDDATA *)*((_QWORD *)a2 + 4);
      *((_QWORD *)a2 + 4) = 0LL;
      if ( a3 )
      {
        *a3 = i;
      }
      *((_DWORD *)a2 + 12) |= 1u;
      return a2;
    }
  }
  return result;
}
