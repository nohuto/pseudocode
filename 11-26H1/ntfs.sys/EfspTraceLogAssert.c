/*
 * XREFs of EfspTraceLogAssert
 * Callers:
 *     DplWrapDeriveKey
 *     DplWrapProtect
 *     DplWrapUnprotect
 *     EfsCleanup
 *     EfsCngDesDec
 *     EfsCngDesEnc
 *     EfsDecryptFile
 *     EfsEncryptFile
 *     EfsEncryptOrDecryptStreamWithKeyblob
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfsInitFekProtection
 *     EfsKeyControl
 *     EfsModifyEfsState
 *     EfsOpenFile
 *     EfspAquirePFileStream
 *     EfspCheckBarePFileHeader
 *     EfspConstructNewPfileHeader
 *     EfspCopyAesKeyBlob
 *     EfspDevCryptoSetup
 *     EfspFileRequiresEncryption
 *     EfspGetHeaderType
 *     EfspGetSetEfsInfo
 *     EfspGetSetEfsStreamTransitionMetadata
 *     EfspGetSetPFileInfo
 *     EfspIsAesKeyValid
 *     EfspIsDesKeyValid
 *     EfspLocateStreamTransitionMetadata
 *     EfspPostCreate
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfspValidateAndParseFsctl
 *     EfspValidatePFileHeaderLicense
 *     EfspValidatePFileHeaderMetadata
 *     EfspValidateStreamTransitionMetadata
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetEfsStreamInfo
 *     EfsSetEncrypt
 *     EfsSetStreamEncryptionStatus
 *     EfsSetStreamTransition
 *     SetEfsData
 *     SetKeyTable
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

int __fastcall EfspTraceLogAssert(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  _UNKNOWN **v4; // rax
  unsigned int v6; // edi
  unsigned __int64 v9; // [rsp+38h] [rbp-59h] BYREF
  int v10; // [rsp+40h] [rbp-51h] BYREF
  int v11; // [rsp+44h] [rbp-4Dh] BYREF
  __int64 v12; // [rsp+48h] [rbp-49h] BYREF
  __int64 v13; // [rsp+50h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v14[2]; // [rsp+58h] [rbp-39h] BYREF
  __int64 *v15; // [rsp+78h] [rbp-19h]
  __int64 v16; // [rsp+80h] [rbp-11h]
  int *v17; // [rsp+88h] [rbp-9h]
  __int64 v18; // [rsp+90h] [rbp-1h]
  int *v19; // [rsp+98h] [rbp+7h]
  __int64 v20; // [rsp+A0h] [rbp+Fh]
  int *v21; // [rsp+A8h] [rbp+17h]
  __int64 v22; // [rsp+B0h] [rbp+1Fh]
  unsigned __int64 *v23; // [rsp+B8h] [rbp+27h]
  __int64 v24; // [rsp+C0h] [rbp+2Fh]
  __int64 *v25; // [rsp+C8h] [rbp+37h]
  __int64 v26; // [rsp+D0h] [rbp+3Fh]
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v4 = &retaddr;
  v6 = a3;
  if ( (unsigned int)dword_140096288 > 5 )
  {
    HIDWORD(v9) = a2;
    v15 = (__int64 *)&v9;
    v17 = (int *)&v9 + 1;
    LODWORD(v9) = 1;
    v19 = &v10;
    v16 = 4LL;
    v21 = &v11;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 4LL;
    LODWORD(v4) = tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)&dword_140096288,
                    byte_1400752A0,
                    0LL,
                    0LL,
                    6u,
                    v14,
                    v9,
                    __PAIR64__(a4, a3));
  }
  if ( (unsigned int)dword_140096250 > 5 && (qword_140096260 & 0x400000000000LL) != 0 )
  {
    LODWORD(v4) = 0;
    if ( (qword_140096268 & 0x400000000000LL) == qword_140096268 )
    {
      v12 = 1LL;
      v16 = 8LL;
      v15 = &v12;
      v11 = 1;
      v17 = &v11;
      v18 = 4LL;
      v19 = &v10;
      v21 = (int *)&v9 + 1;
      v23 = &v9;
      v25 = &v13;
      v10 = a2;
      v20 = 4LL;
      v22 = 4LL;
      v9 = __PAIR64__(v6, a4);
      v24 = 4LL;
      v13 = 0x1000000LL;
      v26 = 8LL;
      LODWORD(v4) = tlgWriteAgg((__int64)&dword_140096250, byte_1400751FF, a3, 8u, v14);
    }
  }
  return (int)v4;
}
