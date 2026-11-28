/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1401A0AD4
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1401A0A64 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1401A10E0 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140273D80 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402740C0 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 __fastcall IPSecGetRefedProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // rcx
  int v3; // r8d
  __int64 result; // rax

  v2 = (volatile signed __int32 *)&unk_140232770;
  if ( a2 )
    v2 = (volatile signed __int32 *)&unk_140232780;
  if ( !RoReferenceEx(v2) )
    return 0LL;
  result = qword_140232778;
  if ( !v3 )
    return qword_140232768;
  return result;
}
