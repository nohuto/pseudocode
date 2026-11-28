/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader @ 0x14008D0F0
 * Callers:
 *     IppProcessRawData @ 0x14008CDC0 (IppProcessRawData.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppAllocateAndCopyHeaderIncludeHeader(
        __int64 a1,
        __int64 a2,
        const void *a3,
        const void *a4,
        const void *a5,
        _BYTE *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  void *v8; // rdi
  struct _NET_BUFFER *v11; // r15
  void *Pool3; // rsi
  __int64 v13; // r8
  int v14; // eax
  int v15; // ebx
  const void *v16; // r12
  _QWORD *Alignment; // r15
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  unsigned __int16 v22; // [rsp+68h] [rbp-89h]
  _QWORD v25[2]; // [rsp+88h] [rbp-69h] BYREF
  _BYTE *v26; // [rsp+98h] [rbp-59h]
  _QWORD *v27; // [rsp+A0h] [rbp-51h]
  _DWORD *v28; // [rsp+A8h] [rbp-49h]
  __int128 Buf1; // [rsp+B0h] [rbp-41h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-21h] BYREF

  v8 = 0LL;
  v27 = a7;
  v28 = a8;
  v11 = *(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  v25[1] = 0LL;
  v25[0] = 1LL;
  v26 = a6;
  Pool3 = (void *)ExAllocatePool3(64LL, 128LL, 1735290953LL, v25, 1);
  if ( !Pool3 )
  {
    if ( byte_140236823 < 0 )
    {
      v21 = L"IPv6 header-include header (IPNG)";
      goto LABEL_26;
    }
    return 3221225626LL;
  }
  v14 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(a1 + 264))(v11, 1LL, 0LL);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = a5;
    goto LABEL_4;
  }
  if ( v14 != -2147483643 )
    goto LABEL_12;
  ExFreePoolWithTag(Pool3, 0);
  Pool3 = (void *)ExAllocatePool3(64LL, 0LL, 1735290953LL, v25, 1);
  if ( !Pool3 )
  {
    if ( byte_140236823 < 0 )
    {
      v21 = L"IPv6 header-include header 2 (IPNG)";
LABEL_26:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v13, v21);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  NetioRetreatNetBuffer(v11, 0, 0);
  v16 = a5;
  v15 = (*(__int64 (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD))(a1 + 264))(v11, 1LL, 0LL);
  if ( v15 < 0 )
    goto LABEL_12;
LABEL_4:
  if ( !*((_BYTE *)Pool3 + *(unsigned __int16 *)(a1 + 44)) )
  {
    if ( (*(unsigned int (__fastcall **)(const void *))(a1 + 176))(v16) == 3 )
    {
      *(_BYTE *)(a2 + 186) |= 0x10u;
    }
    else if ( (*(unsigned int (__fastcall **)(const void *))(a1 + 176))(v16) == 4 )
    {
      *(_BYTE *)(a2 + 186) |= 0x20u;
    }
  }
  Alignment = (_QWORD *)v11->Link.Alignment;
  if ( Alignment )
  {
    v8 = (void *)ExAllocatePool3(64LL, 0LL, 1735290953LL, v25, 1);
    if ( !v8 )
    {
      if ( byte_140236823 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"net buffer for IPv6 header (IPNG)");
      v15 = -1073741670;
      goto LABEL_12;
    }
    while ( Alignment )
    {
      v20 = *(_QWORD *)(a1 + 16);
      v30 = 0LL;
      v31 = 0LL;
      Buf1 = 0LL;
      v22 = *(_WORD *)(v20 + 6);
      v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(a1 + 264))(Alignment, 1LL, 0LL);
      if ( v15 < 0 || *v26 || memcmp(&Buf1, a3, v22) || memcmp(&v30, a4, v22) || memcmp(&v31, a5, v22) )
      {
        v15 = -1073741285;
        goto LABEL_12;
      }
      Alignment = (_QWORD *)*Alignment;
    }
  }
  if ( v15 < 0 )
  {
LABEL_12:
    ExFreePoolWithTag(Pool3, 0);
    goto LABEL_8;
  }
  *v27 = Pool3;
  *v28 = 0;
LABEL_8:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return (unsigned int)v15;
}
