/*
 * XREFs of Ipv6pReceiveRoutingHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppSendError
 */

void __fastcall Ipv6pReceiveRoutingHeader(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 *v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  char v8; // al
  int v9; // ecx
  __int64 v10; // rax
  __int64 Storage; // [rsp+40h] [rbp-38h] BYREF

  if ( a1 )
  {
    v1 = a1;
    Storage = 0LL;
    while ( 1 )
    {
      v2 = *(_QWORD *)(v1 + 8);
      if ( !v2 )
      {
        goto LABEL_18;
      }
      if ( *(int *)(v2 + 140) < 0 )
      {
        goto LABEL_18;
      }
      v3 = *(unsigned int *)(v1 + 44);
      if ( !*((_BYTE *)&Ipv6Global + 72 * v3 + 552) )
      {
        goto LABEL_18;
      }
      if ( (_DWORD)v3 != 43 )
      {
        return;
      }
      if ( dword_14022908C == 2 )
      {
        goto LABEL_16;
      }
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v2 + 8), 8u, &Storage, 1u, 0);
      v5 = DataBuffer;
      if ( !DataBuffer )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < 8u )
        {
          IppSendError(0, (__int64)&Ipv6Global, v1, 4, 0, 0x4000000, 0);
        }
        goto LABEL_16;
      }
      v6 = 8 * DataBuffer[1];
      v7 = (unsigned int)(v6 + 8);
      if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 24LL) < (unsigned int)v7 )
      {
        break;
      }
      v8 = *(_BYTE *)(v1 + 48) - 40;
      *(_DWORD *)(v1 + 316) = v7;
      *(_BYTE *)(v1 + 312) = v8;
      *(_WORD *)(v1 + 290) = *(_WORD *)(v1 + 48);
      if ( v5[3] )
      {
        NetioAdvanceNetBufferList(v2, 8LL);
        v9 = *(_DWORD *)(v1 + 48);
        *(_DWORD *)(v1 + 48) = v9 + 8;
        IppSendError(0, (__int64)&Ipv6Global, v1, 4, 0, _byteswap_ulong(v9 + 2), 0);
LABEL_16:
        *(_DWORD *)(v1 + 44) = 59;
        v10 = *(_QWORD *)(v1 + 8);
        if ( v10 )
        {
          *(_DWORD *)(v10 + 140) = -1073741285;
        }
        goto LABEL_18;
      }
      *(_DWORD *)(v1 + 44) = *v5;
      NetioAdvanceNetBufferList(v2, v7);
      *(_DWORD *)(v1 + 48) += v6 + 8;
LABEL_18:
      v1 = *(_QWORD *)v1;
      if ( !v1 )
      {
        return;
      }
    }
    IppSendError(0, (__int64)&Ipv6Global, v1, 4, 0, 687865856, 0);
    goto LABEL_16;
  }
}
