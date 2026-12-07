/*
 * XREFs of ExpInterlockedPopEntrySListResume
 * Callers:
 *     ExpInterlockedPopEntrySListFault
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpInterlockedPopEntrySListResume()
{
  __int64 v0; // r10
  signed __int32 v2; // [rsp+10h] [rbp+10h] BYREF

  if ( (*(_QWORD *)(v0 + 8) & 0xFFFFFFFFFFFFFFF0uLL) == 0 )
  {
    _InterlockedOr(&v2, 0);
    JUMPOUT(0x140748D57LL);
  }
  return ExpInterlockedPopEntrySListFault();
}
