/*
 * XREFs of EfsSetStreamTransition @ 0x1401194C0
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     EfspIsStreamNameInStreamTransitionMetadata @ 0x1400BC414 (EfspIsStreamNameInStreamTransitionMetadata.c)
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

__int64 __fastcall EfsSetStreamTransition(__int64 a1, __int64 a2, const UNICODE_STRING *a3, char a4, __int64 a5)
{
  __int64 v8; // rcx
  int EfsData; // ebx
  PVOID v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  char v13; // si
  __int64 v14; // r8
  __int64 v15; // rdx
  PVOID v16; // rcx
  int v17; // ecx
  int v18; // esi
  int v19; // r9d
  _WORD *v20; // rsi
  __int64 v21; // r8
  int v22; // eax
  unsigned int v24; // [rsp+44h] [rbp-A4h] BYREF
  int v25; // [rsp+48h] [rbp-A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-98h]
  __int64 v27; // [rsp+58h] [rbp-90h] BYREF
  int v28; // [rsp+60h] [rbp-88h] BYREF
  int v29; // [rsp+64h] [rbp-84h] BYREF
  PVOID v30; // [rsp+68h] [rbp-80h] BYREF
  __int64 v31; // [rsp+70h] [rbp-78h]
  void *Src; // [rsp+78h] [rbp-70h] BYREF
  __int64 v33; // [rsp+80h] [rbp-68h] BYREF
  __int128 v34; // [rsp+88h] [rbp-60h] BYREF
  __int128 v35; // [rsp+98h] [rbp-50h]
  __int128 v36; // [rsp+A8h] [rbp-40h]

  P = 0LL;
  v24 = 0;
  v28 = 0;
  v31 = 0LL;
  v27 = 0LL;
  Src = 0LL;
  v25 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v30 = 0LL;
  v33 = 0LL;
  v29 = 0;
  EfsData = EfsReadEfsData(a2, a1, (__int64)&v24, (__int64)&v28);
  if ( EfsData >= 0 )
  {
    if ( v28 != 0x10000 )
    {
      EfsData = -1073739509;
      EfspTraceLogAssert(v8, 5LL, 4367LL, 3221227787LL);
      goto LABEL_38;
    }
    v10 = P;
    EfsData = EfsGetEfsStreamInfo(P, 8);
    if ( EfsData >= 0 )
    {
      if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
      {
        v14 = 4395LL;
        goto LABEL_11;
      }
      EfsData = EfsGetEfsStreamInfo(v10, 48);
      if ( EfsData < 0 )
        goto LABEL_38;
      v12 = *((_QWORD *)&v34 + 1);
      v13 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
      if ( v13 )
      {
        if ( !EfspIsStreamNameInStreamTransitionMetadata(a3, *((__int64 *)&v34 + 1)) )
        {
          v14 = 4428LL;
LABEL_11:
          EfsData = -1073741808;
          EfspTraceLogAssert(v11, 5LL, v14, 3221225488LL);
          goto LABEL_38;
        }
      }
      else if ( a4 )
      {
        v14 = 4441LL;
        goto LABEL_11;
      }
      if ( !v13 || a4 )
      {
        v17 = 0;
        if ( !a4 )
          v17 = (int)a3;
        EfsData = EfspCreateStreamTransitionMetadata(
                    v17,
                    *(_DWORD *)(v35 + 12),
                    (unsigned int)&v30,
                    (unsigned int)&v33,
                    (__int64)&v29);
        if ( EfsData < 0 )
          goto LABEL_38;
        if ( !v13 )
          *((_DWORD *)v30 + 3) |= 1u;
        *((_QWORD *)&v34 + 1) = v30;
        *(_QWORD *)&v35 = v33;
        DWORD2(v35) = v29;
        LODWORD(v34) = v34 | 1;
        EfsData = EfsSetEfsStreamInfo(P, v24, 10, (__int64)&v34, 48);
        if ( EfsData < 0 )
          goto LABEL_38;
        v15 = DWORD2(v36);
        v16 = (PVOID)v36;
      }
      else
      {
        *(_QWORD *)(v12 + 16) = a5;
        v15 = v24;
        v16 = P;
      }
      EfsData = EfspGetEfsStreamForWrite(v16, v15, &Src, &v25);
      if ( EfsData >= 0 )
      {
        EfsData = NtOfsCreateAttributeEx(a1, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v27);
        if ( EfsData >= 0 )
        {
          v18 = v25;
          if ( v25 != v24 )
            NtOfsSetLength(a1);
          v19 = v18;
          v20 = (_WORD *)v27;
          NtOfsPutData(a1, v27, 0, v19, Src);
          if ( !v20 || (unsigned __int8)XboxCryptoSupported() )
          {
            v22 = 1;
          }
          else
          {
            if ( *v20 != 1797 && (unsigned __int16)(*v20 - 1795) > 1u )
              goto LABEL_35;
            v22 = 0;
          }
          if ( !v22 )
          {
LABEL_36:
            NtOfsMarkFileModified(a1, a2, v21, 0x40000LL);
            goto LABEL_38;
          }
LABEL_35:
          NtOfsFlushAttribute(a1, v27, 0LL);
          goto LABEL_36;
        }
      }
    }
  }
LABEL_38:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( (_QWORD)v36 )
    ExFreePoolWithTag((PVOID)v36, 0);
  if ( v30 )
    ExFreePoolWithTag(v30, 0);
  if ( v27 )
    NtfsDecrementCloseCounts(a1, v27, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)EfsData;
}
