/*
 * XREFs of EfsModifyEfsState @ 0x14011B054
 * Callers:
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x14011A398 (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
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

__int64 __fastcall EfsModifyEfsState(int a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rcx
  int EfsData; // ebx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r9
  char v13; // r8
  unsigned int v14; // edx
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  _WORD *v18; // rsi
  __int64 v19; // r8
  int v20; // eax
  int v22; // [rsp+54h] [rbp-94h] BYREF
  __int64 v23; // [rsp+58h] [rbp-90h] BYREF
  void *Source1; // [rsp+60h] [rbp-88h] BYREF
  int v25; // [rsp+68h] [rbp-80h] BYREF
  PVOID v26; // [rsp+70h] [rbp-78h] BYREF
  __int64 v27; // [rsp+78h] [rbp-70h] BYREF
  int v28; // [rsp+80h] [rbp-68h] BYREF
  unsigned int v29; // [rsp+84h] [rbp-64h] BYREF
  __int64 v30; // [rsp+88h] [rbp-60h]
  PVOID P; // [rsp+90h] [rbp-58h]
  __int128 v32; // [rsp+98h] [rbp-50h]
  __int128 v33; // [rsp+A8h] [rbp-40h]
  __int128 v34; // [rsp+B8h] [rbp-30h]

  v27 = 0LL;
  P = 0LL;
  v29 = 0;
  v28 = 0;
  Source1 = 0LL;
  v22 = 0;
  v23 = 0LL;
  v26 = 0LL;
  v25 = 0;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  EfsData = EfsReadEfsData(a2, a3, (__int64)&v29, (__int64)&v28);
  if ( EfsData < 0 )
    goto LABEL_49;
  if ( v28 != 0x10000 )
  {
    EfsData = -1073741595;
    v10 = 2858LL;
LABEL_4:
    v11 = (unsigned int)EfsData;
LABEL_5:
    EfspTraceLogAssert(v8, 6LL, v10, v11);
    goto LABEL_49;
  }
  EfsData = EfspGetEfsStreamForWrite(P, v29, &Source1, &v22);
  if ( EfsData < 0 )
    goto LABEL_49;
  if ( a1 == 5 )
    goto LABEL_20;
  if ( a1 == 6 )
  {
    LODWORD(v23) = 1;
    BYTE4(v23) = 0;
    goto LABEL_36;
  }
  if ( a1 != 8 )
  {
    if ( a1 != 9 )
    {
      EfsData = -1073741811;
      v10 = 3074LL;
      goto LABEL_4;
    }
LABEL_20:
    LODWORD(v23) = 0;
    BYTE4(v23) = 0;
    if ( a1 != 9 )
      goto LABEL_36;
    if ( !a4 )
    {
      v11 = 3221225488LL;
      EfsData = -1073741808;
      v10 = 2998LL;
      goto LABEL_5;
    }
    v15 = v22;
    EfsData = EfsGetEfsStreamInfo(Source1, 8);
    if ( EfsData < 0 || !(_DWORD)v30 && (v30 & 0x300000000LL) == 0 )
      goto LABEL_49;
    if ( (_DWORD)v30 != 1 || (v30 & 0x100000000LL) == 0 )
    {
      v17 = 3029LL;
      goto LABEL_31;
    }
    EfsData = EfsGetEfsStreamInfo(Source1, 48);
    if ( EfsData < 0 )
      goto LABEL_49;
    if ( (*(_BYTE *)(*((_QWORD *)&v32 + 1) + 12LL) & 1) != 0 )
    {
      v17 = 3048LL;
LABEL_31:
      EfsData = -1073741808;
      EfspTraceLogAssert(v16, 6LL, v17, 3221225488LL);
      goto LABEL_49;
    }
    v12 = 1;
    v13 = 0;
    v14 = v15;
    goto LABEL_33;
  }
  if ( !a4 )
  {
    v11 = 3221225488LL;
    EfsData = -1073741808;
    v10 = 2899LL;
    goto LABEL_5;
  }
  EfsData = EfsGetEfsStreamInfo(Source1, 8);
  if ( EfsData < 0 )
    goto LABEL_49;
  if ( (_DWORD)v23 == 1 )
  {
    if ( (v23 & 0x200000000LL) == 0 )
      EfsData = -1073741757;
    goto LABEL_49;
  }
  LODWORD(v23) = 1;
  BYTE4(v23) = 2;
  v12 = 0;
  v13 = 1;
  v14 = v22;
LABEL_33:
  EfsData = EfsCreateEmptyOrRemoveStreamTransitionMetadata(Source1, v14, v13, v12, &v26, &v25);
  if ( EfsData < 0 )
    goto LABEL_49;
  Source1 = v26;
  v22 = v25;
LABEL_36:
  EfsData = EfsSetEfsStreamInfo(Source1, (unsigned int)v22, 11, (__int64)&v23, 8);
  if ( EfsData >= 0 )
  {
    EfsData = NtOfsCreateAttributeEx(a3, a2, (int)&DestinationString, 256, 2, 1, (__int64)&v27);
    if ( EfsData >= 0 )
    {
      if ( v26 )
        NtOfsSetLength(a3);
      v18 = (_WORD *)v27;
      NtOfsPutData(a3, v27, 0, v22, Source1);
      if ( !v18 || (unsigned __int8)XboxCryptoSupported() )
      {
        v20 = 1;
      }
      else
      {
        if ( *v18 != 1797 && (unsigned __int16)(*v18 - 1795) > 1u )
          goto LABEL_47;
        v20 = 0;
      }
      if ( !v20 )
      {
LABEL_48:
        NtOfsMarkFileModified(a3, a2, v19, 0x40000LL);
        goto LABEL_49;
      }
LABEL_47:
      NtOfsFlushAttribute(a3, v27, 0LL);
      goto LABEL_48;
    }
  }
LABEL_49:
  if ( v27 )
    NtfsDecrementCloseCounts(a3, v27, 0LL, 1, 0, 1, 0LL);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v26 )
    ExFreePoolWithTag(v26, 0);
  return (unsigned int)EfsData;
}
