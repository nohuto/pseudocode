/*
 * XREFs of FlpChecksumCsoNbl @ 0x1401B0E38
 * Callers:
 *     FlpPrepareSendNblsForFlush @ 0x1401B1B2C (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     BLFlushBatchOpContextEx @ 0x140072410 (BLFlushBatchOpContextEx.c)
 *     SegLibDeferredChecksumPacket @ 0x1400728E0 (SegLibDeferredChecksumPacket.c)
 *     __chkstk_0 @ 0x1401C5987 (__chkstk_0.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlpChecksumCsoNbl(__int64 a1, __int16 a2, unsigned __int8 a3, unsigned __int16 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned __int64 v11; // rax
  void *v12; // rsp
  __int64 v13; // r8
  bool v14; // cf
  struct _NET_BUFFER *i; // rbx
  __int64 result; // rax
  _QWORD v17[12]; // [rsp+30h] [rbp+0h] BYREF

  memset(v17, 0, sizeof(v17));
  v8 = qword_14022B018;
  v9 = qword_14022B018;
  if ( a2 == 2 )
    v9 = qword_14022B338;
  v10 = 4;
  if ( v9 && *(_BYTE *)(v9 + 48) )
    v10 = *(_DWORD *)(v9 + 16);
  if ( a2 == 2 )
    v8 = qword_14022B338;
  v11 = 24LL * v10 + 15;
  if ( v11 <= 24 * (unsigned __int64)v10 )
    v11 = 0xFFFFFFFFFFFFFF0LL;
  v12 = alloca(v11 & 0xFFFFFFFFFFFFFFF0uLL);
  LODWORD(v17[0]) = -267522035;
  HIDWORD(v17[1]) = KeGetCurrentProcessorNumberEx(0LL);
  LODWORD(v17[1]) = 0;
  BYTE4(v17[0]) = 0;
  v17[3] = 0LL;
  v14 = *(_QWORD *)(v8 + 32) != 0LL;
  v17[2] = 1LL;
  memset(&v17[6], 0, 20);
  HIDWORD(v17[5]) = 0;
  LOBYTE(v17[5]) = 0;
  LODWORD(v17[1]) = v14 ? 4 : 0;
  v17[4] = &v17[7];
  if ( v17 )
  {
    HIDWORD(v17[8]) = v10;
    v17[9] = v17;
  }
  else
  {
    HIDWORD(v17[8]) = 0;
    v17[9] = 0LL;
  }
  v17[10] = v8;
  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
  {
    result = SegLibDeferredChecksumPacket(
               (__int64)v17,
               i,
               *(_QWORD *)(a1 + 144),
               a3,
               a4,
               (*(_DWORD *)(a1 + 144) & 2) != 0);
    if ( (int)result < 0 )
      return result;
  }
  LOBYTE(v13) = 1;
  *(_QWORD *)(a1 + 144) = 0LL;
  BLFlushBatchOpContextEx((__int64)v17, 0, v13);
  return 0LL;
}
