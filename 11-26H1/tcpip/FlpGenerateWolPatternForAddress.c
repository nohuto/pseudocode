/*
 * XREFs of FlpGenerateWolPatternForAddress @ 0x140107BE8
 * Callers:
 *     FlpSetAddressWolPattern @ 0x140107A18 (FlpSetAddressWolPattern.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x140108990 (FlpAddEthernetHeaderPatternAndMask.c)
 *     Fl68pMapMulticastAddress @ 0x140108A60 (Fl68pMapMulticastAddress.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

_DWORD *__fastcall FlpGenerateWolPatternForAddress(__int64 a1, __int16 a2, __int64 a3, _DWORD *a4)
{
  unsigned __int8 v4; // di
  __int128 *v5; // rbx
  const DL_EUI48 *v7; // r13
  char v8; // al
  int v9; // r14d
  __int64 v10; // rdi
  _DWORD *Memory; // rax
  __int64 v12; // r8
  _DWORD *v13; // rsi
  char *v15; // rdi
  int v16; // r9d
  __int64 v17; // rcx
  ULONG v18; // r8d
  unsigned __int8 v19; // [rsp+40h] [rbp-29h]
  unsigned __int16 v20; // [rsp+44h] [rbp-25h]
  __int128 v21; // [rsp+48h] [rbp-21h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-11h] BYREF
  size_t Size; // [rsp+68h] [rbp-1h]
  _DWORD *v24; // [rsp+70h] [rbp+7h]
  int v25; // [rsp+78h] [rbp+Fh] BYREF
  __int16 v26; // [rsp+7Ch] [rbp+13h]

  v4 = *(_BYTE *)(a1 + 1160);
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v5 = (__int128 *)a3;
  v24 = a4;
  v25 = 0;
  v26 = 0;
  v19 = v4;
  v21 = 0LL;
  if ( a2 == 2 )
  {
    v7 = &eui48_broadcast;
    v20 = 2054;
    v8 = 28;
  }
  else
  {
    *(_QWORD *)&v21 = *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    v20 = -31011;
    v5 = &v21;
    DWORD2(v21) = *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4];
    BYTE12(v21) = in6addr_solicitednodemulticastprefix.u.Byte[12];
    *(_WORD *)((char *)&v21 + 13) = *(_WORD *)(a3 + 13);
    HIBYTE(v21) = *(_BYTE *)(a3 + 15);
    Fl68pMapMulticastAddress(&v25, &v21, a1);
    v8 = 40;
    v7 = (const DL_EUI48 *)&v25;
  }
  v9 = (unsigned __int8)(v4 + v8);
  v10 = ((unsigned int)(v9 + 31) >> 3) & 0x1FFFFFFC;
  Size = (unsigned int)(v10 + v9 + 196);
  Memory = (_DWORD *)FlpAllocateMemory(Size);
  v13 = Memory;
  if ( Memory )
  {
    memset(Memory, 0, Size);
    v13[2] = 0x10000000;
    v13[41] = v10;
    v13[40] = 196;
    v13[43] = v9;
    v13[42] = v10 + 196;
    v13[37] = 0;
    *v13 = 12845696;
    v13[3] = 1;
    RtlInitializeBitMap(&BitMapHeader, v13 + 49, (v9 + 31) & 0xFFFFFFE0);
    v15 = (char *)v13 + v10;
    v13[2] = 60;
    v17 = (unsigned __int8)FlpAddEthernetHeaderPatternAndMask(
                             *(_DWORD *)(a1 + 312),
                             v19,
                             v20,
                             v16,
                             (__int64)v7,
                             &BitMapHeader,
                             (__int64)(v15 + 196));
    if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
    {
      v18 = 4;
      *(_DWORD *)&v15[v17 + 220] = *(_DWORD *)v5;
    }
    else
    {
      v18 = 16;
      *(_OWORD *)&v15[v17 + 220] = *v5;
    }
    RtlSetBits(&BitMapHeader, v17 + 24, v18);
    *v24 = v9;
    return v13;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"WOL pattern (FLNG)");
    return 0LL;
  }
}
