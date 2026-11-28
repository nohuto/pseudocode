/*
 * XREFs of EfsResetStreamTransition @ 0x140118EF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfspCreateStreamTransitionMetadata @ 0x14011BC34 (EfspCreateStreamTransitionMetadata.c)
 *     NtOfsPutData @ 0x14016BE00 (NtOfsPutData.c)
 *     EfspGetEfsStreamForWrite @ 0x1401F03AC (EfspGetEfsStreamForWrite.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1401F5900 (NtOfsMarkFileModified.c)
 *     NtOfsFlushAttribute @ 0x140210010 (NtOfsFlushAttribute.c)
 */

__int64 __fastcall EfsResetStreamTransition(__int64 a1, __int64 a2)
{
  _WORD *v4; // rsi
  __int64 v5; // rcx
  int EfsData; // ebx
  PVOID v7; // r14
  __int64 v8; // r8
  int v9; // eax
  int v11; // [rsp+44h] [rbp-94h] BYREF
  int v12; // [rsp+48h] [rbp-90h] BYREF
  PVOID P; // [rsp+50h] [rbp-88h]
  PVOID v14; // [rsp+58h] [rbp-80h] BYREF
  __int64 v15; // [rsp+60h] [rbp-78h] BYREF
  __int64 v16; // [rsp+68h] [rbp-70h]
  __int64 v17; // [rsp+70h] [rbp-68h] BYREF
  void *Src; // [rsp+78h] [rbp-60h] BYREF
  __int128 v19; // [rsp+80h] [rbp-58h]
  __int128 v20; // [rsp+90h] [rbp-48h]
  __int128 v21; // [rsp+A0h] [rbp-38h]
  unsigned int v22; // [rsp+F0h] [rbp+18h] BYREF
  int v23; // [rsp+F8h] [rbp+20h] BYREF

  P = 0LL;
  v22 = 0;
  v11 = 0;
  v16 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  Src = 0LL;
  v23 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v14 = 0LL;
  v17 = 0LL;
  v12 = 0;
  EfsData = EfsReadEfsData(a2, a1, (__int64)&v22, (__int64)&v11);
  if ( EfsData < 0 )
    goto LABEL_23;
  if ( v11 == 0x10000 )
  {
    v7 = P;
    EfsData = EfsGetEfsStreamInfo(P, 8);
    if ( EfsData < 0 )
      goto LABEL_23;
    if ( (_DWORD)v16 != 1 )
      goto LABEL_23;
    if ( (v16 & 0x300000000LL) == 0 )
      goto LABEL_23;
    EfsData = EfsGetEfsStreamInfo(v7, 48);
    if ( EfsData < 0 )
      goto LABEL_23;
    if ( (*(_BYTE *)(*((_QWORD *)&v19 + 1) + 12LL) & 1) == 0 )
      goto LABEL_23;
    EfsData = EfspCreateStreamTransitionMetadata(
                0,
                *(_DWORD *)(v20 + 12),
                (unsigned int)&v14,
                (unsigned int)&v17,
                (__int64)&v12);
    if ( EfsData < 0 )
      goto LABEL_23;
    *((_QWORD *)&v19 + 1) = v14;
    *(_QWORD *)&v20 = v17;
    DWORD2(v20) = v12;
    LODWORD(v19) = v19 | 1;
    EfsData = EfsSetEfsStreamInfo(v7, v22, 48);
    if ( EfsData < 0 )
      goto LABEL_23;
    EfsData = EfspGetEfsStreamForWrite(v21, DWORD2(v21), &Src, &v23);
    if ( EfsData < 0 )
      goto LABEL_23;
    EfsData = NtOfsCreateAttributeEx(a1, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v15);
    v4 = (_WORD *)v15;
    if ( EfsData < 0 )
      goto LABEL_23;
    NtOfsSetLength(a1);
    NtOfsPutData(a1, (int)v4, 0, v23, Src);
    if ( !v4 || (unsigned __int8)XboxCryptoSupported() )
    {
      v9 = 1;
    }
    else
    {
      if ( *v4 != 1797 && (unsigned __int16)(*v4 - 1795) > 1u )
        goto LABEL_21;
      v9 = 0;
    }
    if ( !v9 )
    {
LABEL_22:
      NtOfsMarkFileModified(a1, a2, v8, 0x40000LL);
      goto LABEL_23;
    }
LABEL_21:
    NtOfsFlushAttribute(a1, v4, 0LL);
    goto LABEL_22;
  }
  if ( v11 != 512 )
  {
    EfsData = -1073741808;
    EfspTraceLogAssert(v5, 5LL, 4649LL, 3221225488LL);
  }
LABEL_23:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v21 )
    ExFreePoolWithTag((PVOID)v21, 0);
  if ( v14 )
    ExFreePoolWithTag(v14, 0);
  if ( v4 )
    NtfsDecrementCloseCounts(a1, (__int64)v4, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)EfsData;
}
