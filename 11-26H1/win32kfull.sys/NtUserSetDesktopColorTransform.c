/*
 * XREFs of NtUserSetDesktopColorTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     DwmAsyncSetDesktopColorTransform
 *     memset_0
 *     RtlCopyFromUser
 */

unsigned __int64 __fastcall NtUserSetDesktopColorTransform(volatile void *Source)
{
  __int64 **v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  void *v5; // rax
  _OWORD Destination[6]; // [rsp+28h] [rbp-E0h] BYREF
  int v8; // [rsp+88h] [rbp-80h]
  __int128 v9[6]; // [rsp+90h] [rbp-78h] BYREF
  int v10; // [rsp+F0h] [rbp-18h]

  memset_0(Destination, 0, 0x64uLL);
  RtlCopyFromUser(Destination, Source, 0x64uLL);
  v9[0] = Destination[0];
  v9[1] = Destination[1];
  v9[2] = Destination[2];
  v9[3] = Destination[3];
  v9[4] = Destination[4];
  v9[5] = Destination[5];
  v10 = v8;
  v2 = *(__int64 ***)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
  v3 = **v2;
  v5 = (void *)ReferenceDwmApiPort(*v2, v4);
  return (unsigned __int64)(unsigned int)~DwmAsyncSetDesktopColorTransform(v5, v3, v9) >> 31;
}
