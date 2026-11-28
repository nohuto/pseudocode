/*
 * XREFs of TcpPlumbWakePattern @ 0x140126720
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     InetSetInterfacePropertyAf @ 0x140126B38 (InetSetInterfacePropertyAf.c)
 *     IpNlpSetInterfaceProperty @ 0x140126BB0 (IpNlpSetInterfaceProperty.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall TcpPlumbWakePattern(
        __int64 a1,
        unsigned __int8 a2,
        _DWORD *a3,
        const void *a4,
        unsigned int Size,
        __int64 a6,
        char a7)
{
  int v8; // r13d
  bool v11; // zf
  __int64 v12; // r10
  _DWORD **v13; // rdx
  _DWORD *v14; // rax
  int v15; // eax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm0
  __int64 v20; // rcx
  __int16 v21; // dx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(__int64 *, GUID *); // rax
  unsigned int v26; // edi
  __int64 v28; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  __int64 v31; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v32; // [rsp+48h] [rbp-B8h]
  __int64 v33; // [rsp+58h] [rbp-A8h]
  __int64 v34; // [rsp+60h] [rbp-A0h]
  GUID v35; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-88h]
  _QWORD v37[28]; // [rsp+80h] [rbp-80h] BYREF

  v8 = a2;
  memset(v37, 0, 0xD8uLL);
  memmove((char *)&v37[8] + 6, a4, Size);
  WORD2(v37[8]) = Size;
  HIWORD(v37[24]) = 48;
  BYTE4(v37[25]) = a7;
  v11 = (*(_BYTE *)(a6 + 32) & 4) == 0;
  LODWORD(v37[25]) = (_BYTE)v8 != 0 ? 1 : 4;
  if ( !v11 )
  {
    v16 = *(_OWORD *)(a6 + 50);
    LOWORD(v37[0]) = *(_WORD *)(a6 + 48);
    v17 = *(_OWORD *)(a6 + 66);
    *(_DWORD *)((char *)&v37[4] + 2) = *(_DWORD *)(a6 + 82);
    HIWORD(v37[4]) = *(_WORD *)(a6 + 86);
    v18 = *(_QWORD *)(a6 + 104);
    *(_OWORD *)((char *)v37 + 2) = v16;
    v19 = *(_OWORD *)(a6 + 88);
    *(_OWORD *)((char *)&v37[2] + 2) = v17;
    *(_QWORD *)&v17 = *(_QWORD *)(a6 + 104);
    *(_OWORD *)&v37[5] = v19;
    v37[7] = v17;
    v20 = *(_QWORD *)(v18 + 24);
    v21 = *(_WORD *)(*(_QWORD *)(a6 + 96) + 24LL);
    if ( v21 == 2 )
    {
      if ( (*(_DWORD *)(v20 + 176) & 1) != 0 )
      {
        v22 = *(_QWORD *)(v20 + 48);
        goto LABEL_13;
      }
    }
    else if ( v21 == 23 && (*(_DWORD *)(v20 + 176) & 2) != 0 )
    {
      v22 = *(_QWORD *)(v20 + 72);
      goto LABEL_13;
    }
    v22 = 0LL;
LABEL_13:
    NetioNcmNotifyRedirectOnInterface(v22);
    v33 = *(_QWORD *)(a6 + 104);
    v36 = 216LL;
    *(_QWORD *)v35.Data4 = v37;
    v23 = *(_QWORD *)(a6 + 96);
    v31 = 0LL;
    v32 = 0LL;
    v34 = 0LL;
    v24 = *(_QWORD *)(v23 + 48);
    *(_QWORD *)&v35.Data1 = 16LL;
    v25 = *(__int64 (__fastcall **)(__int64 *, GUID *))(v24 + 192);
    if ( (char *)v25 == (char *)IpNlpSetInterfaceProperty )
      v15 = IpNlpSetInterfaceProperty(&v31, &v35);
    else
      v15 = v25(&v31, &v35);
    goto LABEL_16;
  }
  v12 = *(_QWORD *)(a1 + 24);
  v13 = *(_DWORD ***)(a1 + 32);
  LOWORD(v37[0]) = *(_WORD *)(v12 + 24);
  HIDWORD(v37[4]) = *(_DWORD *)(a1 + 116);
  v14 = (_DWORD *)**((_QWORD **)*v13 + 2);
  if ( *(_WORD *)(v12 + 24) == 2 )
  {
    HIDWORD(v37[0]) = *v14;
    HIDWORD(v37[2]) = *v13[2];
  }
  else
  {
    *(_OWORD *)((char *)v37 + 4) = *(_OWORD *)v14;
    *(_OWORD *)((char *)&v37[2] + 4) = *(_OWORD *)v13[2];
  }
  v15 = InetSetInterfacePropertyAf(v12, *((_QWORD *)*v13 + 1), 0, 16, 0, (__int64)v37, 216);
LABEL_16:
  v26 = v15;
  if ( v15 >= 0 )
    *a3 = v37[26];
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236828 & 8) != 0 )
  {
    LODWORD(v30) = v15;
    LODWORD(v29) = *a3;
    LODWORD(v28) = v8;
    *(_QWORD *)v35.Data4 = 0LL;
    *(_QWORD *)&v35.Data1 = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_PLUMB_WAKE_PATTERN,
      &v35,
      a1,
      v28,
      v29,
      v30);
  }
  return v26;
}
