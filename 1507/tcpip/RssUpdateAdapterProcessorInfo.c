/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C01E5E3C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C01E574C (RssFindOrCreateAdapter.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qqq @ 0x1C0150C40 (Template_qqq.c)
 *     Template_qhqx @ 0x1C018C20C (Template_qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C01E6068 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  int v6; // eax
  ULONGLONG v7; // rdx
  const struct _TlgProvider_t *v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rdi
  int v11; // edx
  ULONGLONG v12; // rdx
  __int64 v13; // r8
  unsigned __int8 v14; // al
  unsigned __int8 v15; // cl
  __int64 v16; // rcx
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  unsigned int v20; // eax
  unsigned int v22; // r9d
  const GUID *v23; // r8
  const GUID *v24; // r9
  int v25; // eax
  ULONGLONG v26; // rdx
  const struct _TlgProvider_t *v27; // rcx
  unsigned int v28; // r9d
  const GUID *v29; // r8
  const GUID *v30; // r9
  int v31; // eax
  unsigned int v32; // r9d
  unsigned int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v36; // [rsp+4Ch] [rbp-B4h] BYREF
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+54h] [rbp-ACh] BYREF
  int v39; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  int *v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  unsigned int *v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int16 *v48; // [rsp+C0h] [rbp-40h]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  unsigned int *v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  int *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v57; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  v9 = v6;
  if ( v6 < 0 )
  {
    if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x100000) != 0 )
    {
      v22 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)&P.Data1 = &unk_1C01C23E4;
      *(_QWORD *)P.Data4 = v22;
      Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &P, v22, 9, v6);
    }
    if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v8, v7) )
    {
      v25 = *(_DWORD *)(a3 + 124);
      v44 = &v34;
      v35 = v25;
      v46 = &v33;
      v34 = 9;
      v33 = v9;
      v42 = &v35;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      TlgWrite((TraceLoggingHProvider)&v33, &unk_1C0198608, v23, v24, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v9;
  }
  else
  {
    v10 = *(_QWORD *)&P.Data1;
    LOBYTE(v11) = 64;
    if ( *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL) < 0x40u )
      v11 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    *(_BYTE *)(a3 + 161) = v11;
    if ( *(_DWORD *)(v10 + 24) )
    {
      v12 = 0LL;
      for ( *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v10 + 20) + v10);
            (unsigned int)v12 < *(_DWORD *)(v10 + 24);
            v12 = (unsigned int)(v12 + 1) )
      {
        v13 = v10 + (unsigned int)(v12 * *(_DWORD *)(v10 + 28)) + *(unsigned int *)(v10 + 20);
        if ( *(_WORD *)v13 == *(_WORD *)(a3 + 158) )
        {
          *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v13 + 2);
          v5 |= 1LL << *(_BYTE *)(v13 + 2);
          ++v4;
        }
      }
      v14 = *(_BYTE *)(a3 + 161);
      *(_BYTE *)(a3 + 162) = v4;
      v15 = v14;
      if ( v14 >= v4 )
        v15 = v4;
      *(_BYTE *)(a3 + 161) = v15;
      v16 = *(unsigned int *)(v10 + 36);
      *(_DWORD *)(a3 + 152) = v16;
      if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn((TraceLoggingHProvider)v16, v12) )
      {
        v19 = *(_DWORD *)(a3 + 124);
        v38 = v16;
        v37 = v19;
        v39 = 1;
        v36 = *(_WORD *)(v10 + 8);
        LOWORD(v33) = *(unsigned __int8 *)(v10 + 10);
        LOWORD(v34) = *(_WORD *)(v10 + 32);
        LOWORD(v35) = *(unsigned __int8 *)(v10 + 34);
        v20 = *(_DWORD *)(v10 + 12);
        v44 = &v39;
        v46 = (unsigned int *)&v38;
        v48 = &v36;
        v50 = &v33;
        v52 = &v34;
        v54 = &v35;
        P.Data1 = v20;
        p_P = &P;
        v42 = &v37;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 2LL;
        v51 = 2LL;
        v53 = 2LL;
        v55 = 2LL;
        v57 = 4LL;
        TlgWrite((TraceLoggingHProvider)&P, &unk_1C0198559, v17, v18, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x200000) != 0 )
      {
        v32 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C01C23E4;
        *(_QWORD *)P.Data4 = v32;
        Template_qhqx(v16, v12, &P, v32, *(_WORD *)(a3 + 158), *(_DWORD *)(v10 + 12), v5);
      }
      ExFreePoolWithTag((PVOID)v10, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v10, 0x67737352u);
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x100000) != 0 )
      {
        v28 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C01C23E4;
        *(_QWORD *)P.Data4 = v28;
        Template_qqq(Microsoft_Windows_TCPIPHandle, &RSS_FAILURE, &P, v28, 7, 0);
      }
      if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v27, v26) )
      {
        v31 = *(_DWORD *)(a3 + 124);
        v44 = &v34;
        v35 = v31;
        v46 = &v33;
        v34 = 7;
        v33 = v9;
        v42 = &v35;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        TlgWrite((TraceLoggingHProvider)&v33, &unk_1C0198516, v29, v30, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3221225659LL;
    }
  }
}
