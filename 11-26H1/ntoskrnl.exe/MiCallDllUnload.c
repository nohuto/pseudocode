/*
 * XREFs of MiCallDllUnload
 * Callers:
 *     MiUnloadApproved
 * Callees:
 *     DifDllUnloadWrapper
 *     RtlFailFast2
 *     RtlPcToFileHeader
 *     VfIsVerifierEnabled
 */

__int64 __fastcall MiCallDllUnload(__int64 a1, __int64 (*a2)(void))
{
  PVOID BaseOfImage; // [rsp+30h] [rbp+8h] BYREF

  BaseOfImage = 0LL;
  RtlPcToFileHeader(*(PVOID *)(a1 + 48), &BaseOfImage);
  if ( BaseOfImage != *(PVOID *)(a1 + 48) )
  {
    RtlFailFast2(0xAu, (__int64)a2);
  }
  if ( (unsigned int)VfIsVerifierEnabled() )
  {
    return DifDllUnloadWrapper((unsigned __int64)a2);
  }
  else
  {
    return a2();
  }
}
