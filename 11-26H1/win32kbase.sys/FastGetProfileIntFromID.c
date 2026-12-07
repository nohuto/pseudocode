/*
 * XREFs of FastGetProfileIntFromID
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     __security_check_cookie
 *     FastGetProfileIntW
 *     memmove
 */

__int64 __fastcall FastGetProfileIntFromID(
        const UNICODE_STRING *a1,
        unsigned int a2,
        ULONG MessageId,
        ULONG a4,
        PULONG Value,
        int a6)
{
  int v9; // ebx
  BYTE *Text; // rdx
  __int64 v11; // rbx
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+30h] [rbp-E8h] BYREF
  WCHAR v14[80]; // [rsp+40h] [rbp-D8h] BYREF

  MessageResourceEntry = 0LL;
  v9 = 0;
  if ( RtlFindMessage(hModuleWinKernel, 0xBu, 0, MessageId, &MessageResourceEntry) < 0 )
  {
LABEL_9:
    v14[v9] = 0;
    return FastGetProfileIntW(a1, a2, v14, a4, Value, a6);
  }
  Text = MessageResourceEntry->Text;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( *(_WORD *)&Text[2 * v11] );
  v9 = v11 - 2;
  if ( v9 >= 0 )
  {
    if ( v9 > 79 )
    {
      v9 = 79;
    }
    memmove(v14, Text, 2LL * (unsigned int)v9);
    goto LABEL_9;
  }
  return FastGetProfileIntW(a1, a2, v14, a4, Value, a6);
}
