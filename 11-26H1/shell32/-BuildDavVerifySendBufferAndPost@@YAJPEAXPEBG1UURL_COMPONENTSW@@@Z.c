/*
 * XREFs of ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x18059D3F0
 * Callers:
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18049AB98 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x18059D174 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

__int64 __fastcall BuildDavVerifySendBufferAndPost(
        void *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct URL_COMPONENTSW *a4)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int64 v12; // rdx
  int v13; // ecx
  NTSTATUS v14; // eax
  ULONG InputBufferLength; // [rsp+50h] [rbp-B0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-A8h] BYREF
  URL_COMPONENTSW v18; // [rsp+70h] [rbp-90h] BYREF
  _BYTE InputBuffer[4096]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(InputBuffer, 0, sizeof(InputBuffer));
  v8 = *(_OWORD *)&a4->dwSchemeLength;
  *(_OWORD *)&v18.dwStructSize = *(_OWORD *)&a4->dwStructSize;
  *(_OWORD *)&v18.dwHostNameLength = *(_OWORD *)&a4->dwHostNameLength;
  v9 = *(_OWORD *)&a4->dwPasswordLength;
  *(_OWORD *)&v18.dwSchemeLength = v8;
  v10 = *(_OWORD *)&a4->dwUserNameLength;
  *(_OWORD *)&v18.dwPasswordLength = v9;
  *(_QWORD *)&v9 = *(_QWORD *)&a4->dwExtraInfoLength;
  *(_OWORD *)&v18.dwUserNameLength = v10;
  v11 = *(_OWORD *)&a4->dwUrlPathLength;
  *(_QWORD *)&v18.dwExtraInfoLength = v9;
  InputBufferLength = 0;
  *(_OWORD *)&v18.dwUrlPathLength = v11;
  v13 = BuildDavVerifySendBuffer((struct _DAV_HTTP_SEND_BUFFER *)InputBuffer, v12, a2, a3, &v18, &InputBufferLength);
  if ( v13 >= 0 )
  {
    IoStatusBlock = 0LL;
    v14 = NtFsControlFile(
            a1,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            0x4000078u,
            InputBuffer,
            InputBufferLength,
            InputBuffer,
            0x1000u);
    v13 = v14;
    if ( v14 > 0 )
      v13 = (unsigned __int16)v14 | 0x80070000;
    if ( v13 == -1073741790 )
      return 0;
  }
  return (unsigned int)v13;
}
