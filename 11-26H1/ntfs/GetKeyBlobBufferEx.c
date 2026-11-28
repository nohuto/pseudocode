/*
 * XREFs of GetKeyBlobBufferEx @ 0x1401F4098
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x140056B70 (EfsGenerateEncryptionContext.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameDesKeyBlob @ 0x14011B4D4 (EfsSameDesKeyBlob.c)
 *     EfspCopyAesKeyBlob @ 0x14011B8A8 (EfspCopyAesKeyBlob.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     EfsSameAesKeyBlob @ 0x1401F5988 (EfsSameAesKeyBlob.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     GetKeyBlobLength @ 0x1401F5B1C (GetKeyBlobLength.c)
 */

_DWORD *__fastcall GetKeyBlobBufferEx(int a1, int a2)
{
  struct _NPAGED_LOOKASIDE_LIST *v4; // rsi
  unsigned int KeyBlobLength; // eax
  size_t Size; // r14
  int v7; // ebp
  __int64 *i; // rax
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  void *v17; // rax
  int v18; // edi
  _QWORD *v19; // rax
  _QWORD *v20; // rbx
  __int64 v21; // rax
  __int64 *v22; // rbx

  v4 = 0LL;
  KeyBlobLength = GetKeyBlobLength();
  Size = KeyBlobLength;
  if ( KeyBlobLength )
  {
    if ( a1 == 26128 )
    {
      v7 = 268461584;
    }
    else
    {
      v7 = a1;
      if ( a1 == 26126 )
        v7 = 268461582;
    }
    ExAcquireFastMutex(&stru_140097D58);
    for ( i = (__int64 *)qword_140097D48; i != &qword_140097D48; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i - 4) == v7 && *((_DWORD *)i - 3) == (_DWORD)Size )
      {
        v4 = (struct _NPAGED_LOOKASIDE_LIST *)*(i - 1);
        break;
      }
    }
    ExReleaseFastMutex(&stru_140097D58);
    if ( v4 )
    {
LABEL_10:
      v9 = ExAllocateFromNPagedLookasideList(v4);
      v10 = v9;
      if ( !v9 )
        return v10;
      memset(v9, 0, Size);
      v10[1] = a1;
      *v10 = Size;
      *((_QWORD *)v10 + 9) = v4;
      v10[6] = a2;
      v12 = a1 - 26113;
      if ( v12 )
      {
        v13 = v12 - 2;
        if ( !v13 )
        {
          *((_QWORD *)v10 + 2) = EfsDes3Enc;
          v17 = EfsDes3Dec;
          goto LABEL_18;
        }
        v14 = v13 - 1;
        if ( !v14 )
        {
          v10[20] = 5;
          goto LABEL_38;
        }
        v15 = v14 - 10;
        if ( !v15 || (v16 = v15 - 2) == 0 )
        {
          v10[20] = 1;
          *((_QWORD *)v10 + 11) = 0LL;
          *((_QWORD *)v10 + 2) = EfsAesEnc;
          v17 = EfsAesDec;
LABEL_18:
          *((_QWORD *)v10 + 1) = v17;
          return v10;
        }
        v18 = v16 - 0x20000000;
        if ( !v18 || v18 == 0x20000000 )
        {
          v10[20] = (unsigned __int8)XboxCryptoSupported() != 0 ? 3 : 1;
          *((_QWORD *)v10 + 11) = 0LL;
          *((_QWORD *)v10 + 2) = EfsXtsAesEnc;
          v17 = EfsXtsAesDec;
          goto LABEL_18;
        }
      }
      v10[20] = 4;
LABEL_38:
      *((_QWORD *)v10 + 2) = EfsCngDesEnc;
      v17 = EfsCngDesDec;
      goto LABEL_18;
    }
    v4 = (struct _NPAGED_LOOKASIDE_LIST *)ExAllocateFromNPagedLookasideList(&stru_140097E40);
    v19 = ExAllocateFromPagedLookasideList(&stru_140097DC0);
    v20 = v19;
    if ( v4 )
    {
      if ( v19 )
      {
        v19[2] = 0LL;
        v19[3] = 0LL;
        v19[1] = v4;
        *(_DWORD *)v19 = v7;
        *((_DWORD *)v19 + 1) = Size;
        ExInitializeNPagedLookasideList(v4, 0LL, 0LL, 0x200u, Size, 0x6D736645u, 0x1Eu);
        ExAcquireFastMutex(&stru_140097D58);
        v21 = qword_140097D48;
        v22 = v20 + 2;
        if ( *(__int64 **)(qword_140097D48 + 8) != &qword_140097D48 )
          __fastfail(3u);
        v22[1] = (__int64)&qword_140097D48;
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        qword_140097D48 = (__int64)v22;
        ExReleaseFastMutex(&stru_140097D58);
        goto LABEL_10;
      }
      ExFreeToNPagedLookasideList(&stru_140097E40, v4);
    }
    else if ( v19 )
    {
      ExFreeToPagedLookasideList(&stru_140097DC0, v19);
    }
  }
  return 0LL;
}
