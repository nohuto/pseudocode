/*
 * XREFs of ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18048CE30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x18048D08C (-_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 *     ?_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z @ 0x18048D308 (-_UpdateSourceAndTargetType@CShareCharmSQMWriter@@AEAAXPEAUIDataTransferBroker@@@Z.c)
 */

__int64 __fastcall CShareCharmSQMWriter::WritePrimaryStream(
        const unsigned __int16 **this,
        struct IDataTransferBroker *a2)
{
  __int64 v2; // rax
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  int v8; // r9d
  int v9; // r8d
  _DWORD v11[4]; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-49h] BYREF
  int v15; // [rsp+70h] [rbp-39h]
  int v16; // [rsp+74h] [rbp-35h]
  int v17; // [rsp+78h] [rbp-31h]
  int v18; // [rsp+80h] [rbp-29h]
  int v19; // [rsp+84h] [rbp-25h]
  int v20; // [rsp+88h] [rbp-21h]
  _BYTE v21[16]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+A0h] [rbp-9h] BYREF
  int v23; // [rsp+B0h] [rbp+7h]
  int v24; // [rsp+B4h] [rbp+Bh]
  int v25; // [rsp+B8h] [rbp+Fh]
  int v26; // [rsp+C0h] [rbp+17h]
  int v27; // [rsp+C4h] [rbp+1Bh]
  int v28; // [rsp+C8h] [rbp+1Fh]
  int v29; // [rsp+D0h] [rbp+27h]
  int v30; // [rsp+D4h] [rbp+2Bh]
  int v31; // [rsp+D8h] [rbp+2Fh]

  v2 = *(_QWORD *)a2;
  v11[0] = 0;
  (*(void (__fastcall **)(struct IDataTransferBroker *, _DWORD *))(v2 + 168))(a2, v11);
  if ( v11[0] )
  {
    CShareCharmSQMWriter::_UpdateSourceAndTargetType((CShareCharmSQMWriter *)this, a2);
    CShareCharmSQMWriter::_UpdateDataPackageInfo((CShareCharmSQMWriter *)this, a2);
    memset_0(v12, 0, 0xA0uLL);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v12, this[5]);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v13, this[2]);
    v5 = L"None";
    if ( *((_WORD *)this + 64) )
      v5 = (const unsigned __int16 *)(this + 16);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v14, v5);
    v6 = this[11];
    v17 = *((_DWORD *)this + 31);
    v20 = *((_DWORD *)this + 28);
    v15 = 16;
    v16 = 1;
    v18 = 16;
    v19 = 1;
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v21, v6);
    WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v22, this[8]);
    v25 = *((_DWORD *)this + 96);
    v28 = *((_DWORD *)this + 29);
    v7 = *((_DWORD *)this + 30);
    v23 = v8;
    v24 = v9;
    v26 = v8;
    v27 = v9;
    v29 = v8;
    v30 = v9;
    v31 = v7;
    WinSqmAddToStreamEx(0LL, 10800LL, 10LL, v12, 0);
  }
  return 0LL;
}
