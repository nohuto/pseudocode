/*
 * XREFs of NtfsTelemetryCompression @ 0x1C00E8F88
 * Callers:
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C001AF64 (_TlgCreateWsz.c)
 *     RtlStringCbCopyNW @ 0x1C001AF9C (RtlStringCbCopyNW.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCompression(__int64 a1, unsigned __int16 *a2, __int64 a3, __int64 a4)
{
  int v8; // r10d
  unsigned __int16 v9; // ax
  int v10; // edi
  __int64 v11; // rcx
  _WORD *v12; // rdx
  size_t v13; // rbx
  int v14; // r10d
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  NTSTATUS v17; // [rsp+30h] [rbp-C8h]
  wchar_t *pwsz; // [rsp+38h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+70h] [rbp-88h]
  int v23; // [rsp+78h] [rbp-80h]
  int v24; // [rsp+7Ch] [rbp-7Ch]
  __int64 v25; // [rsp+80h] [rbp-78h]
  int v26; // [rsp+88h] [rbp-70h]
  int v27; // [rsp+8Ch] [rbp-6Ch]
  _BYTE v28[16]; // [rsp+90h] [rbp-68h] BYREF
  __int64 *v29; // [rsp+A0h] [rbp-58h]
  int v30; // [rsp+A8h] [rbp-50h]
  int v31; // [rsp+ACh] [rbp-4Ch]
  __int64 *v32; // [rsp+B0h] [rbp-48h]
  int v33; // [rsp+B8h] [rbp-40h]
  int v34; // [rsp+BCh] [rbp-3Ch]

  v8 = 0;
  pwsz = 0LL;
  v17 = 0;
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8552) > qword_1C0071370 )
  {
    *(_QWORD *)(a1 + 8552) = MEMORY[0xFFFFF78000000014];
    v9 = *a2;
    if ( *a2 >= 2u )
    {
      v10 = (v9 >> 1) - 1;
      if ( v10 >= 0 )
      {
        v11 = v10;
        v12 = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v10);
        while ( *v12 != 46 )
        {
          --v10;
          --v12;
          if ( --v11 < 0 )
            goto LABEL_10;
        }
        v8 = v9 - 2 * v10;
      }
LABEL_10:
      if ( v10 >= 0 && v8 > 0 )
      {
        v13 = v8;
        pwsz = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v8, 0x3066744Eu);
        v17 = RtlStringCbCopyNW(pwsz, v13, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v10), v13 - 2);
      }
      if ( v17 >= 0 && dword_1C0070050 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL) )
      {
        v19 = a3;
        v20 = a4;
        v22 = a1 + 7800;
        v23 = 16;
        v24 = 0;
        v25 = a1 + 8456;
        v26 = 8;
        v27 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, (LPCWSTR)pwsz);
        v29 = &v19;
        v30 = v14;
        v31 = 0;
        v32 = &v20;
        v33 = v14;
        v34 = 0;
        TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C0050961, v15, v16, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
