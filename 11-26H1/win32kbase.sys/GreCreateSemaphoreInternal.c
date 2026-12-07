/*
 * XREFs of GreCreateSemaphoreInternal
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     EngCreateSemaphore
 *     EngInitializeSafeSemaphore
 *     GreCreateSemaphore
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     MultiUserGreTrackAddEngResource
 */

unsigned __int64 __fastcall GreCreateSemaphoreInternal(char a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rdi
  __int64 v4; // rbx
  struct _GRETHREAD *CurrentThread; // rax

  v2 = Win32AllocPoolImpl(64LL, 0x88uLL, 1835365191LL);
  v3 = v2;
  if ( v2 )
  {
    v3 = v2 + 32;
    v4 = v2;
    ExInitializeResourceLite((PERESOURCE)(v2 + 32));
    MultiUserGreTrackAddEngResource(v4, (a1 & 1) != 0 ? 4 : 1);
    if ( v3 )
    {
      *(_QWORD *)(v3 - 8) = 0LL;
    }
    else
    {
      CurrentThread = GreGetCurrentThread();
      if ( CurrentThread )
      {
        *(_QWORD *)((char *)CurrentThread + 340) = 0LL;
      }
    }
  }
  return v3;
}
