/*
 * XREFs of EfspTraceLogAssert @ 0x1401F3538
 * Callers:
 *     EfspDevCryptoSetup @ 0x140033770 (EfspDevCryptoSetup.c)
 *     EfspConstructNewPfileHeader @ 0x1400341B0 (EfspConstructNewPfileHeader.c)
 *     EfspIsAesKeyValid @ 0x14003671C (EfspIsAesKeyValid.c)
 *     EfsGenerateEncryptionContext @ 0x140056B70 (EfsGenerateEncryptionContext.c)
 *     DplWrapDeriveKey @ 0x140057004 (DplWrapDeriveKey.c)
 *     DplWrapProtect @ 0x1400572D0 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x140057C68 (DplWrapUnprotect.c)
 *     EfsInitFekProtection @ 0x140058660 (EfsInitFekProtection.c)
 *     EfsCngDesDec @ 0x1400589C0 (EfsCngDesDec.c)
 *     EfsCngDesEnc @ 0x140058AF0 (EfsCngDesEnc.c)
 *     EfsKeyControl @ 0x140118B20 (EfsKeyControl.c)
 *     EfsResetStreamTransition @ 0x140118EF0 (EfsResetStreamTransition.c)
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfsSetStreamTransition @ 0x1401194C0 (EfsSetStreamTransition.c)
 *     EfsDecryptFile @ 0x14011A490 (EfsDecryptFile.c)
 *     EfsEncryptFile @ 0x14011A888 (EfsEncryptFile.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x14011ABD8 (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsModifyEfsState @ 0x14011B054 (EfsModifyEfsState.c)
 *     EfsSetEncrypt @ 0x14011B664 (EfsSetEncrypt.c)
 *     EfsSetStreamEncryptionStatus @ 0x14011B7C8 (EfsSetStreamEncryptionStatus.c)
 *     EfspCopyAesKeyBlob @ 0x14011B8A8 (EfspCopyAesKeyBlob.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14011C078 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     EfspIsDesKeyValid @ 0x14011C180 (EfspIsDesKeyValid.c)
 *     EfspLocateStreamTransitionMetadata @ 0x14011C1CC (EfspLocateStreamTransitionMetadata.c)
 *     EfspValidateStreamTransitionMetadata @ 0x14011C274 (EfspValidateStreamTransitionMetadata.c)
 *     EfspAquirePFileStream @ 0x1401F036C (EfspAquirePFileStream.c)
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 *     EfsOpenFile @ 0x1401F1310 (EfsOpenFile.c)
 *     EfspValidatePFileHeaderMetadata @ 0x1401F17D4 (EfspValidatePFileHeaderMetadata.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1401F1874 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfspGetHeaderType @ 0x1401F1DCC (EfspGetHeaderType.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 *     EfspCheckBarePFileHeader @ 0x1401F2DCC (EfspCheckBarePFileHeader.c)
 *     EfsReadEfsData @ 0x1401F2EC8 (EfsReadEfsData.c)
 *     EfspGetSetPFileInfo @ 0x1401F36F8 (EfspGetSetPFileInfo.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 *     SetKeyTable @ 0x1401F44CC (SetKeyTable.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 *     EfsCleanup @ 0x140239040 (EfsCleanup.c)
 *     EfsFileControl @ 0x140242460 (EfsFileControl.c)
 *     EfspValidateAndParseFsctl @ 0x140242AFC (EfspValidateAndParseFsctl.c)
 *     EfspValidatePFileHeaderLicense @ 0x140260FD0 (EfspValidatePFileHeaderLicense.c)
 *     EfspGetSetEfsInfo @ 0x1402637A4 (EfspGetSetEfsInfo.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

int __fastcall EfspTraceLogAssert(__int64 a1, int a2, __int64 a3, int a4)
{
  _UNKNOWN **v4; // rax
  int v6; // edi
  int v9; // [rsp+38h] [rbp-59h] BYREF
  int v10; // [rsp+3Ch] [rbp-55h] BYREF
  int v11; // [rsp+40h] [rbp-51h] BYREF
  int v12; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v13; // [rsp+48h] [rbp-49h] BYREF
  __int64 v14; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v15[32]; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v16; // [rsp+78h] [rbp-19h]
  __int64 v17; // [rsp+80h] [rbp-11h]
  int *v18; // [rsp+88h] [rbp-9h]
  __int64 v19; // [rsp+90h] [rbp-1h]
  int *v20; // [rsp+98h] [rbp+7h]
  __int64 v21; // [rsp+A0h] [rbp+Fh]
  int *v22; // [rsp+A8h] [rbp+17h]
  __int64 v23; // [rsp+B0h] [rbp+1Fh]
  int *v24; // [rsp+B8h] [rbp+27h]
  __int64 v25; // [rsp+C0h] [rbp+2Fh]
  __int64 *v26; // [rsp+C8h] [rbp+37h]
  __int64 v27; // [rsp+D0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v4 = &retaddr;
  v6 = a3;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    v10 = a2;
    v16 = (__int64 *)&v9;
    v11 = a3;
    v18 = &v10;
    v9 = 1;
    v20 = &v11;
    v17 = 4LL;
    v22 = &v12;
    v19 = 4LL;
    v21 = 4LL;
    v12 = a4;
    v23 = 4LL;
    LODWORD(v4) = tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)&dword_140096288,
                    byte_1400752A0,
                    0LL,
                    0LL,
                    6u,
                    (PEVENT_DATA_DESCRIPTOR)v15);
  }
  if ( (unsigned int)dword_140096250 > 5 && (qword_140096260 & 0x400000000000LL) != 0 )
  {
    LODWORD(v4) = 0;
    if ( (qword_140096268 & 0x400000000000LL) == qword_140096268 )
    {
      v13 = 1LL;
      v17 = 8LL;
      v16 = &v13;
      v12 = 1;
      v18 = &v12;
      v19 = 4LL;
      v20 = &v11;
      v22 = &v10;
      v24 = &v9;
      v26 = &v14;
      v11 = a2;
      v21 = 4LL;
      v10 = v6;
      v23 = 4LL;
      v9 = a4;
      v25 = 4LL;
      v14 = 0x1000000LL;
      v27 = 8LL;
      LODWORD(v4) = tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, a3, 8u, (__int64)v15);
    }
  }
  return (int)v4;
}
