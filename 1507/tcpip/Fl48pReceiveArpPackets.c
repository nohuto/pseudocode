/*
 * XREFs of Fl48pReceiveArpPackets @ 0x1C0069060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall Fl48pReceiveArpPackets(__int64 a1, _QWORD *a2, char a3)
{
  __int64 v3; // r12
  _QWORD *v4; // rdi
  int v6; // esi
  ULONG v7; // r15d
  _QWORD *i; // rbx
  struct _NET_BUFFER *v9; // rcx
  _WORD *DataBuffer; // r9
  char *v11; // rbp
  __int64 v12; // r14
  unsigned __int16 v13; // ax
  __int64 v15; // r9
  __int64 v17; // [rsp+38h] [rbp-A0h]
  _BYTE Storage[80]; // [rsp+40h] [rbp-98h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v4 = a2;
  v6 = *(unsigned __int8 *)(v3 + 986);
  memset(Storage, 0, sizeof(Storage));
  v7 = 2 * v6 + 16;
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    v9 = (struct _NET_BUFFER *)i[1];
    if ( v9->DataLength >= v7 )
    {
      DataBuffer = NdisGetDataBuffer(v9, v7, Storage, 1u, 0);
      if ( (*DataBuffer == 256 || *DataBuffer == 1536)
        && DataBuffer[1] == 8
        && *((unsigned __int8 *)DataBuffer + 4) == (_WORD)v6
        && *((_BYTE *)DataBuffer + 5) == 4 )
      {
        v11 = (char *)(DataBuffer + 4);
        v12 = (__int64)DataBuffer + (unsigned __int16)v6 + 8;
        v13 = __ROR2__(DataBuffer[3], 8);
        v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 304LL) + 8LL);
        a2 = (_QWORD *)((unsigned int)v13 - 1);
        if ( v13 == 1 )
        {
          (*(void (__fastcall **)(_QWORD, char *, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 32) + 304LL)
                                                                               + 8LL)
                                                                   + 80LL))(
            *(_QWORD *)(a1 + 80),
            v11,
            v12,
            (unsigned __int16)v6 + v12 + 4);
        }
        else if ( v13 == 2 )
        {
          LOBYTE(v15) = memcmp((const void *)(v12 + 4), (const void *)(v3 + 1264), (unsigned __int16)v6) == 0;
          (*(void (__fastcall **)(_QWORD, char *, __int64, __int64))(v17 + 88))(*(_QWORD *)(a1 + 80), v11, v12, v15);
        }
      }
    }
  }
  LOBYTE(a2) = a3;
  return NetioDereferenceNetBufferListChain(v4, a2);
}
