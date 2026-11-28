/*
 * XREFs of NtfsTelemetryHardLink @ 0x1C00E9754
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C001AEA4 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C001AF44 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1C001AF64 (_TlgCreateWsz.c)
 *     RtlStringCbCopyNW @ 0x1C001AF9C (RtlStringCbCopyNW.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryHardLink(__int64 a1, unsigned __int16 *a2)
{
  int v4; // r8d
  unsigned __int16 v5; // ax
  int v6; // edi
  __int64 v7; // rcx
  _WORD *v8; // rdx
  size_t v9; // rbx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  NTSTATUS v12; // [rsp+30h] [rbp-88h]
  wchar_t *pwsz; // [rsp+38h] [rbp-80h]
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v15; // [rsp+60h] [rbp-58h]
  int v16; // [rsp+68h] [rbp-50h]
  int v17; // [rsp+6Ch] [rbp-4Ch]
  __int64 v18; // [rsp+70h] [rbp-48h]
  int v19; // [rsp+78h] [rbp-40h]
  int v20; // [rsp+7Ch] [rbp-3Ch]
  _BYTE v21[16]; // [rsp+80h] [rbp-38h] BYREF

  v4 = 0;
  pwsz = 0LL;
  v12 = 0;
  ++*(_DWORD *)(a1 + 8496);
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8544) > qword_1C0071370 )
  {
    *(_QWORD *)(a1 + 8544) = MEMORY[0xFFFFF78000000014];
    v5 = *a2;
    if ( *a2 >= 2u )
    {
      v6 = (v5 >> 1) - 1;
      if ( v6 >= 0 )
      {
        v7 = v6;
        v8 = (_WORD *)(*((_QWORD *)a2 + 1) + 2LL * v6);
        while ( *v8 != 46 )
        {
          --v6;
          --v8;
          if ( --v7 < 0 )
            goto LABEL_9;
        }
        v4 = v5 - 2 * v6;
      }
LABEL_9:
      if ( v6 >= 0 && v4 > 0 )
      {
        v9 = v4;
        pwsz = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)528, v4, 0x3066744Eu);
        v12 = RtlStringCbCopyNW(pwsz, v9, (STRSAFE_PCNZWCH)(*((_QWORD *)a2 + 1) + 2LL + 2LL * v6), v9 - 2);
      }
      if ( v12 >= 0 && dword_1C0070050 > 4u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0070050, 0x400000000000uLL) )
      {
        v15 = a1 + 7800;
        v16 = 16;
        v17 = 0;
        v18 = a1 + 8456;
        v19 = 8;
        v20 = 0;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, (LPCWSTR)pwsz);
        TlgWrite((TraceLoggingHProvider)&dword_1C0070050, &unk_1C00509C3, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( pwsz )
        ExFreePoolWithTag(pwsz, 0);
    }
  }
}
