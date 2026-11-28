/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x180228A3C
 * Callers:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z @ 0x180228A0C (-DelayAllocateTLS@@YAJPEAKPEBG@Z.c)
 * Callees:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z @ 0x1802286A0 (--$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z.c)
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const WCHAR *a2)
{
  DWORD v3; // ecx
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v3 = TlsAlloc();
  if ( v3 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, -1) == -1 )
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>(&v4);
    else
      TlsFree(v3);
  }
}
