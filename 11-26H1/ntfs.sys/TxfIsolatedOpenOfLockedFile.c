/*
 * XREFs of TxfIsolatedOpenOfLockedFile
 * Callers:
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4p_EtwWriteTransfer
 *     NtfsBuildPathNameForEventLog
 *     TxfReferenceTransactionForIsolation
 */

__int64 __fastcall TxfIsolatedOpenOfLockedFile(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned __int8 v7; // di
  __int64 v8; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  _OWORD *v12; // rax
  LPCGUID ActivityIdThread; // rax
  int v14; // [rsp+20h] [rbp-88h]
  __int64 v15; // [rsp+50h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+68h] [rbp-40h]
  _BYTE v18[24]; // [rsp+70h] [rbp-38h] BYREF

  v17 = a4;
  v7 = 0;
  v8 = *(_QWORD *)(a4 + 328);
  if ( v8 && a3 == 128 && (*(_DWORD *)(a4 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 436) & 0x80000) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v10 = *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL);
    if ( v10 && *(_QWORD *)(v10 + 232) != *(_QWORD *)(a2 + 184) )
    {
      if ( Microsoft_Windows_NtfsEnableBits < 0 )
      {
        memset(v18, 0, sizeof(v18));
        *(_OWORD *)P = 0LL;
        LOBYTE(v15) = 0;
        v11 = *(_QWORD *)(a1 + 104);
        v12 = *(_OWORD **)(a1 + 120);
        if ( v12 )
        {
          *(_OWORD *)&v18[8] = *v12;
          *(_QWORD *)v18 = &v18[8];
        }
        else
        {
          ActivityIdThread = IoGetActivityIdThread();
          if ( ActivityIdThread )
          {
            *(GUID *)&v18[8] = *ActivityIdThread;
            *(_QWORD *)v18 = &v18[8];
          }
          else
          {
            *(_QWORD *)v18 = 0LL;
          }
        }
        LOWORD(v14) = 255;
        NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(a4 + 8), 0LL, 1, v14, (PUNICODE_STRING)P, &v15);
        if ( Microsoft_Windows_NtfsEnableBits < 0 )
        {
          McTemplateK0jqzr1xqzr4p_EtwWriteTransfer(
            LOWORD(P[0]) >> 1,
            *(unsigned __int16 *)(v11 + 7872) >> 1,
            *(const GUID **)v18,
            v11 + 7792,
            *(unsigned __int16 *)(v11 + 7872) >> 1,
            *(_QWORD *)(v11 + 7880),
            *(_QWORD *)(a4 + 8),
            LOWORD(P[0]) >> 1,
            (__int64)P[1]);
        }
        if ( (_BYTE)v15 && P[1] )
        {
          ExFreePoolWithTag(P[1], 0);
        }
      }
      TxfReferenceTransactionForIsolation(a1, *(_QWORD *)(*(_QWORD *)(a4 + 328) + 24LL), *(_QWORD *)(a2 + 184));
      v7 = 1;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a4 + 328) + 136LL));
  }
  return v7;
}
