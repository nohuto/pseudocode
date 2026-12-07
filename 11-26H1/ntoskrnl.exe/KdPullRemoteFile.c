/*
 * XREFs of KdPullRemoteFile
 * Callers:
 *     ExpKdPullRemoteFileForUser
 *     MiCreateSectionForDriver
 * Callees:
 *     KdpPullRemoteFile
 */

__int64 __fastcall KdPullRemoteFile(unsigned __int16 *a1, __int64 a2)
{
  _DWORD v3[3]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v4; // [rsp+4Ch] [rbp-1Ch]
  int v5; // [rsp+54h] [rbp-14h]

  v4 = 0LL;
  v5 = 0;
  v3[0] = 128;
  v3[1] = 5;
  v3[2] = 32;
  return KdpPullRemoteFile(
           a1,
           a2,
           0LL,
           (__int64)KdpCreateFileCallback,
           (__int64)&KdpWriteFileCallback,
           (__int64)KdpCloseFileCallback,
           (__int64)v3);
}
