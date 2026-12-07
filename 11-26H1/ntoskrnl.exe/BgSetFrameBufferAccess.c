/*
 * XREFs of BgSetFrameBufferAccess
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     BgkSetVirtualFrameBuffer
 * Callees:
 *     <none>
 */

void __fastcall BgSetFrameBufferAccess(__int64 a1, __int64 a2, __int64 a3)
{
  qword_140EF4A70 = a1;
  *(_QWORD *)&xmmword_140EF4A80 = a2;
  *((_QWORD *)&xmmword_140EF4A80 + 1) = a3;
}
