/*
 * XREFs of XmInitializeEmulator
 * Callers:
 *     x86BiosInitializeBiosShadowed
 * Callees:
 *     memset_0
 *     x86BiosTranslateAddress
 */

__int64 XmInitializeEmulator()
{
  _WORD *v0; // rdi
  __int64 i; // rcx
  int *v2; // rdi
  __int64 v3; // rcx
  __int64 result; // rax

  memset_0(&XmContext, 0, 0x1C0uLL);
  v0 = &unk_140E10F84;
  for ( i = 6LL; i; --i )
  {
    *v0++ = -1;
  }
  dword_140E110E0 = 0x8000000;
  word_140E10F7C = 0;
  dword_140E10F68 = 2048;
  qword_140E110E8 = (__int64)x86BiosReadIoSpace;
  qword_140E110F0 = (__int64)x86BiosWriteIoSpace;
  qword_140E110F8 = (__int64)x86BiosTranslateAddress;
  v2 = x86BiosTranslateAddress(0, 0);
  XmEmulatorInitialized = 1;
  v3 = 256LL;
  v2[320] = 207;
  result = 1280LL;
  while ( v3 )
  {
    *v2++ = 1280;
    --v3;
  }
  return result;
}
