/*
 * XREFs of Ipv6pAddRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall Ipv6pAddRoutingHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  SIZE_T v4; // rdx
  _BYTE *v5; // rdi
  __int64 v8; // r14
  char *v9; // rax
  __int64 v10; // r8
  char *v11; // rsi
  size_t v13; // rbx
  POOL_EXTENDED_PARAMETER v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)(a1 + 50);
  v5 = *(_BYTE **)(a1 + 80);
  v15 = 0LL;
  v14.Reserved2 = 0LL;
  v14.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)1LL;
  *v5 = a4;
  v5[1] = ((unsigned __int16)v4 >> 3) - 1;
  v5[3] = 0;
  v8 = (unsigned int)v4;
  v9 = (char *)ExAllocatePool3(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v4, 'gnpI', &v14, 1u);
  v11 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = *(_QWORD *)v5;
    v9[3] = v5[1] >> 1;
    *(_QWORD *)(a1 + 248) = v5 + 8;
    v13 = 16 * ((unsigned int)(unsigned __int8)v9[3] - 1);
    memmove(v9 + 8, v5 + 24, v13);
    *(_OWORD *)&v11[v13 + 8] = *(_OWORD *)(a1 + 232);
    RtlCopyBufferToMdl((__int64)v11, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v8, (__int64)&v15);
    ExFreePoolWithTag(v11, 0);
    return 0LL;
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v10,
        L"IPv6 new header (IPNG)");
    }
    return 3221225626LL;
  }
}
