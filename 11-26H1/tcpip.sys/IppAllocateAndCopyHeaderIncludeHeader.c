/*
 * XREFs of IppAllocateAndCopyHeaderIncludeHeader
 * Callers:
 *     IppProcessRawData
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 *     NetioRetreatNetBuffer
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
  PVOID v8; // rdi
  _NET_BUFFER *v11; // r15
  PVOID v12; // rsi
  __int64 v13; // r8
  int v14; // eax
  int v15; // ebx
  const void *v16; // r12
  _QWORD *Alignment; // r15
  __int64 v19; // r8
  __int64 v20; // rax
  const wchar_t *v21; // r9
  unsigned __int16 NumberOfBytes_4; // [rsp+68h] [rbp-89h]
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+88h] [rbp-69h] BYREF
  _BYTE *v26; // [rsp+98h] [rbp-59h]
  _QWORD *v27; // [rsp+A0h] [rbp-51h]
  _DWORD *v28; // [rsp+A8h] [rbp-49h]
  __int128 Buf1; // [rsp+B0h] [rbp-41h] BYREF
  __int128 v30; // [rsp+C0h] [rbp-31h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-21h] BYREF

  v8 = 0LL;
  v27 = a7;
  v28 = a8;
  v11 = *(_NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL);
  ExtendedParameters.Reserved2 = 0LL;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  v26 = a6;
  v12 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x80uLL, 'gnpI', &ExtendedParameters, 1u);
  if ( !v12 )
  {
    if ( unk_140236823 < 0 )
    {
      v21 = L"IPv6 header-include header (IPNG)";
      goto LABEL_26;
    }
    return 3221225626LL;
  }
  v14 = (*(__int64 (__fastcall **)(_NET_BUFFER *, __int64, _QWORD))(a1 + 264))(v11, 1LL, 0LL);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v16 = a5;
    goto LABEL_4;
  }
  if ( v14 != -2147483643 )
  {
    goto LABEL_12;
  }
  ExFreePoolWithTag(v12, 0);
  v12 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0LL, 'gnpI', &ExtendedParameters, 1u);
  if ( !v12 )
  {
    if ( unk_140236823 < 0 )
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
  v15 = (*(__int64 (__fastcall **)(_NET_BUFFER *, __int64, _QWORD))(a1 + 264))(v11, 1LL, 0LL);
  if ( v15 < 0 )
  {
    goto LABEL_12;
  }
LABEL_4:
  if ( !*((_BYTE *)v12 + *(unsigned __int16 *)(a1 + 44)) )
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
    v8 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0LL, 'gnpI', &ExtendedParameters, 1u);
    if ( !v8 )
    {
      if ( unk_140236823 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v19,
          L"net buffer for IPv6 header (IPNG)");
      }
      v15 = -1073741670;
      goto LABEL_12;
    }
    while ( Alignment )
    {
      v20 = *(_QWORD *)(a1 + 16);
      v30 = 0LL;
      v31 = 0LL;
      Buf1 = 0LL;
      NumberOfBytes_4 = *(_WORD *)(v20 + 6);
      v15 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(a1 + 264))(Alignment, 1LL, 0LL);
      if ( v15 < 0
        || *v26
        || memcmp(&Buf1, a3, NumberOfBytes_4)
        || memcmp(&v30, a4, NumberOfBytes_4)
        || memcmp(&v31, a5, NumberOfBytes_4) )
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
    ExFreePoolWithTag(v12, 0);
    goto LABEL_8;
  }
  *v27 = v12;
  *v28 = 0;
LABEL_8:
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v15;
}
