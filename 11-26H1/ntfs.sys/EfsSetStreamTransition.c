/*
 * XREFs of EfsSetStreamTransition
 * Callers:
 *     EfsEncryptOrDecryptStreamWithKeyblob
 * Callees:
 *     EfsGetEfsStreamInfo
 *     EfspCreateStreamTransitionMetadata
 *     EfspGetEfsStreamForWrite
 *     EfspIsStreamNameInStreamTransitionMetadata
 *     EfspTraceLogAssert
 *     EfsReadEfsData
 *     EfsSetEfsStreamInfo
 *     NtfsDecrementCloseCounts
 *     NtOfsCreateAttributeEx
 *     NtOfsFlushAttribute
 *     NtOfsMarkFileModified
 *     NtOfsPutData
 *     NtOfsSetLength
 */

__int64 __fastcall EfsSetStreamTransition(_DWORD *a1, __int64 a2, const UNICODE_STRING *a3, char a4, __int64 a5)
{
  __int64 v8; // rcx
  int EfsStreamInfo; // ebx
  _DWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // rbx
  char v13; // si
  __int64 v14; // r8
  unsigned int v15; // edx
  _DWORD *v16; // rcx
  UNICODE_STRING *v17; // rcx
  int v18; // esi
  unsigned int v19; // r9d
  _WORD *v20; // rsi
  __int64 v21; // r8
  int v22; // eax
  unsigned int v24; // [rsp+44h] [rbp-A4h] BYREF
  int v25; // [rsp+48h] [rbp-A0h] BYREF
  PVOID P; // [rsp+50h] [rbp-98h] BYREF
  __int64 v27; // [rsp+58h] [rbp-90h] BYREF
  int v28; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+64h] [rbp-84h] BYREF
  PVOID v30; // [rsp+68h] [rbp-80h] BYREF
  __int64 v31; // [rsp+70h] [rbp-78h] BYREF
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
  EfsStreamInfo = EfsReadEfsData(a2, a1, 0, &P, &v24, &v28);
  if ( EfsStreamInfo >= 0 )
  {
    if ( v28 != 0x10000 )
    {
      EfsStreamInfo = -1073739509;
      EfspTraceLogAssert(v8, 5, 4367LL, 0xC000090B);
      goto LABEL_38;
    }
    v10 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, v24, 11, (int *)&v31, 8);
    if ( EfsStreamInfo >= 0 )
    {
      if ( (_DWORD)v31 != 1 || (v31 & 0x300000000LL) == 0 )
      {
        v14 = 4395LL;
        goto LABEL_11;
      }
      EfsStreamInfo = EfsGetEfsStreamInfo(v10, v24, 10, (int *)&v34, 48);
      if ( EfsStreamInfo < 0 )
      {
        goto LABEL_38;
      }
      v12 = *((_QWORD *)&v34 + 1);
      v13 = *(_BYTE *)(*((_QWORD *)&v34 + 1) + 12LL) & 1;
      if ( v13 )
      {
        if ( !EfspIsStreamNameInStreamTransitionMetadata(a3, *((__int64 *)&v34 + 1)) )
        {
          v14 = 4428LL;
LABEL_11:
          EfsStreamInfo = -1073741808;
          EfspTraceLogAssert(v11, 5, v14, 0xC0000010);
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
        v17 = 0LL;
        if ( !a4 )
        {
          v17 = (UNICODE_STRING *)a3;
        }
        EfsStreamInfo = EfspCreateStreamTransitionMetadata(v17, *(_DWORD *)(v35 + 12), &v30, &v33, &v29);
        if ( EfsStreamInfo < 0 )
        {
          goto LABEL_38;
        }
        if ( !v13 )
        {
          *((_DWORD *)v30 + 3) |= 1u;
        }
        *((_QWORD *)&v34 + 1) = v30;
        *(_QWORD *)&v35 = v33;
        DWORD2(v35) = v29;
        LODWORD(v34) = v34 | 1;
        EfsStreamInfo = EfsSetEfsStreamInfo((unsigned __int16 *)P, v24, 10, (__int64)&v34, 48);
        if ( EfsStreamInfo < 0 )
        {
          goto LABEL_38;
        }
        v15 = DWORD2(v36);
        v16 = (_DWORD *)v36;
      }
      else
      {
        *(_QWORD *)(v12 + 16) = a5;
        v15 = v24;
        v16 = P;
      }
      EfsStreamInfo = EfspGetEfsStreamForWrite(v16, v15, &Src, (unsigned int *)&v25);
      if ( EfsStreamInfo >= 0 )
      {
        EfsStreamInfo = NtOfsCreateAttributeEx(a1, a2, &DestinationString, 0x100u, 2, 1, (__int16 **)&v27);
        if ( EfsStreamInfo >= 0 )
        {
          v18 = v25;
          if ( v25 != v24 )
          {
            NtOfsSetLength((__int64)a1, v27, (unsigned int)v25);
          }
          v19 = v18;
          v20 = (_WORD *)v27;
          NtOfsPutData((__int64)a1, v27, 0LL, v19, (char *)Src);
          if ( !v20 || (unsigned __int8)XboxCryptoSupported() )
          {
            v22 = 1;
          }
          else
          {
            if ( *v20 != 1797 && (unsigned __int16)(*v20 - 1795) > 1u )
            {
              goto LABEL_35;
            }
            v22 = 0;
          }
          if ( !v22 )
          {
LABEL_36:
            NtOfsMarkFileModified((__int64)a1, a2, v21, 0x40000);
            goto LABEL_38;
          }
LABEL_35:
          NtOfsFlushAttribute((__int64)a1, v27, 0);
          goto LABEL_36;
        }
      }
    }
  }
LABEL_38:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (_QWORD)v36 )
  {
    ExFreePoolWithTag((PVOID)v36, 0);
  }
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
  if ( v27 )
  {
    NtfsDecrementCloseCounts((__int64)a1, v27, 0LL, 1, 0, 1, 0LL);
  }
  return (unsigned int)EfsStreamInfo;
}
