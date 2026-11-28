/*
 * XREFs of TxfIsolatedOpenOfLockedFile @ 0x140214470
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     McTemplateK0jqzr1xqzr4p_EtwWriteTransfer @ 0x1400446B8 (McTemplateK0jqzr1xqzr4p_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfReferenceTransactionForIsolation @ 0x14018C708 (TxfReferenceTransactionForIsolation.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 */

__int64 __fastcall TxfIsolatedOpenOfLockedFile(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int8 v7; // di
  __int64 v8; // rcx
  int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rdi
  _OWORD *v13; // rax
  _OWORD *ActivityIdThread; // rax
  int v15; // [rsp+20h] [rbp-88h]
  __int64 v16; // [rsp+50h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v18; // [rsp+68h] [rbp-40h]
  _BYTE v19[24]; // [rsp+70h] [rbp-38h] BYREF

  v18 = a4;
  v7 = 0;
  v8 = *(_QWORD *)(a4 + 328);
  if ( v8 && a3 == 128 && (*(_DWORD *)(a4 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 436) & 0x80000) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v11 = *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL);
    if ( v11 && *(_QWORD *)(v11 + 232) != *(_QWORD *)(a2 + 184) )
    {
      if ( Microsoft_Windows_NtfsEnableBits < 0 )
      {
        memset(v19, 0, sizeof(v19));
        *(_OWORD *)P = 0LL;
        LOBYTE(v16) = 0;
        v12 = *(_QWORD *)(a1 + 104);
        v13 = *(_OWORD **)(a1 + 120);
        if ( v13 )
        {
          *(_OWORD *)&v19[8] = *v13;
          *(_QWORD *)v19 = &v19[8];
        }
        else
        {
          ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v11);
          if ( ActivityIdThread )
          {
            *(_OWORD *)&v19[8] = *ActivityIdThread;
            *(_QWORD *)v19 = &v19[8];
          }
          else
          {
            *(_QWORD *)v19 = 0LL;
          }
        }
        LOWORD(v15) = 255;
        LOBYTE(v10) = 1;
        NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(a4 + 8), 0, v10, v15, (PUNICODE_STRING)P, (__int64)&v16);
        if ( Microsoft_Windows_NtfsEnableBits < 0 )
          McTemplateK0jqzr1xqzr4p_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            *(unsigned __int16 *)(v12 + 7872) >> 1,
            *(const GUID **)v19,
            v12 + 7792,
            *(unsigned __int16 *)(v12 + 7872) >> 1,
            *(_QWORD *)(v12 + 7880),
            *(_QWORD *)(a4 + 8),
            LOWORD(P[0]) >> 1,
            (__int64)P[1]);
        if ( (_BYTE)v16 && P[1] )
          ExFreePoolWithTag(P[1], 0);
      }
      TxfReferenceTransactionForIsolation(a1, *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL), *(_QWORD *)(a2 + 184));
      v7 = 1;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 328) + 136LL));
  }
  return v7;
}
