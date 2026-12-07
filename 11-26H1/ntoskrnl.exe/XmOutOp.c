/*
 * XREFs of XmOutOp
 * Callers:
 *     <none>
 * Callees:
 *     longjmp
 *     x86BiosWriteIoSpace
 *     XmSetSourceValue
 */

char __fastcall XmOutOp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned __int16 v4; // r9

  if ( (unsigned int)(*(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 120)) > 0xFFFF )
  {
    longjmp((_JBTYPE *)(a1 + 160), 9);
  }
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 24), a3, *(unsigned __int16 *)(a1 + 108));
  return x86BiosWriteIoSpace(*(_DWORD *)(v3 + 120), v4, *(_DWORD *)(v3 + 108));
}
