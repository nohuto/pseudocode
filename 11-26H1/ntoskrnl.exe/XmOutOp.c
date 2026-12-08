/*
 * XREFs of XmOutOp
 * Callers:
 *     <none>
 * Callees:
 *     longjmp
 *     x86BiosWriteIoSpace
 *     XmSetSourceValue
 */

char __fastcall XmOutOp(__int64 a1)
{
  __int64 v1; // rcx
  unsigned __int16 v2; // r9

  if ( (unsigned int)(*(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 120)) > 0xFFFF )
  {
    longjmp((_JBTYPE *)(a1 + 160), 9);
  }
  XmSetSourceValue(a1, (unsigned __int16 *)(a1 + 24));
  return x86BiosWriteIoSpace(*(_DWORD *)(v1 + 120), v2, *(_DWORD *)(v1 + 108));
}
