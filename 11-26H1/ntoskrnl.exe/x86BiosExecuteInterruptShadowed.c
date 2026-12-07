/*
 * XREFs of x86BiosExecuteInterruptShadowed
 * Callers:
 *     x86BiosCall
 * Callees:
 *     DbgPrint
 *     XmEmulateInterrupt
 */

__int64 __fastcall x86BiosExecuteInterruptShadowed(unsigned __int8 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx

  if ( !x86BiosInitialized )
  {
    return 4LL;
  }
  if ( HalpIoMemoryBase )
  {
    x86BiosIoMemory = (__int64)HalpIoMemoryBase;
  }
  if ( HalpFrameBufferBase )
  {
    x86BiosFrameBuffer = HalpFrameBufferBase;
  }
  v3 = XmEmulateInterrupt(a1, a2);
  v4 = v3;
  if ( v3 != 1 )
  {
    DbgPrint("HAL: Interrupt emulation failed, status %lx\n", v3);
  }
  return v4;
}
