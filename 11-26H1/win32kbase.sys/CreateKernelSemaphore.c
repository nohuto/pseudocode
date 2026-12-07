/*
 * XREFs of CreateKernelSemaphore
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 */

_KSEMAPHORE *__fastcall CreateKernelSemaphore(LONG Count, LONG Limit)
{
  _KSEMAPHORE *v4; // rax
  _KSEMAPHORE *v5; // rbx

  v4 = (_KSEMAPHORE *)Win32AllocPoolZInitImpl(64LL, 0x20uLL, 1934324565LL);
  v5 = v4;
  if ( v4 )
  {
    KeInitializeSemaphore(v4, Count, Limit);
  }
  return v5;
}
