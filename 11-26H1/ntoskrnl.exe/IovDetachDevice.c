/*
 * XREFs of IovDetachDevice
 * Callers:
 *     IoDetachDevice
 * Callees:
 *     VfIoDetachDevice
 */

__int64 __fastcall IovDetachDevice(_QWORD *a1, const void *a2)
{
  __int64 result; // rax

  result = (unsigned int)VfIoDisabled;
  if ( !VfIoDisabled )
  {
    return VfIoDetachDevice(a1, a2);
  }
  return result;
}
