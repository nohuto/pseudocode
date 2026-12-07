/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1)
{
  KIRQL v2; // r12
  __int64 **v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rdi
  __int64 *Pool2; // rax
  ULONG TimeIncrement; // eax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  signed __int64 v10; // rdx
  __int16 v11; // cx
  int v12; // r15d
  unsigned int v13; // r14d
  unsigned __int64 v14; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // eax
  int v17; // r13d
  int v18; // edi
  const CHAR *v19; // r12
  const CHAR *v20; // rdx
  KIRQL CurrentIrql; // al
  int v22; // edi
  const GUID *v23; // r8
  ULONG v24; // r10d
  __int64 **v25; // rcx
  __int64 *v26; // rax
  int v27; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v28; // [rsp+5Ch] [rbp-ACh] BYREF
  int v29; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v30; // [rsp+64h] [rbp-A4h] BYREF
  int v31; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v32; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v33; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v34; // [rsp+74h] [rbp-94h]
  _EVENT_DATA_DESCRIPTOR v35[2]; // [rsp+78h] [rbp-90h] BYREF
  int *v36; // [rsp+98h] [rbp-70h]
  __int64 v37; // [rsp+A0h] [rbp-68h]
  int *v38; // [rsp+A8h] [rbp-60h]
  __int64 v39; // [rsp+B0h] [rbp-58h]
  int *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  int *v42; // [rsp+C8h] [rbp-40h]
  __int64 v43; // [rsp+D0h] [rbp-38h]
  _BYTE v44[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v45; // [rsp+E8h] [rbp-20h]
  __int64 v46; // [rsp+F0h] [rbp-18h]
  int *v47; // [rsp+F8h] [rbp-10h]
  __int64 v48; // [rsp+100h] [rbp-8h]
  int *v49; // [rsp+108h] [rbp+0h]
  __int64 v50; // [rsp+110h] [rbp+8h]
  char v51[16]; // [rsp+118h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd(&g_AssertsOperational, 0) )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
    v3 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
    while ( 1 )
    {
      v4 = *v3;
      v3 = (__int64 **)v4;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList == v4 )
      {
        break;
      }
      v5 = v4 - 4;
      if ( *(v4 - 4) == a1 )
      {
        goto LABEL_10;
      }
    }
    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x30uLL, 'trsA');
    v5 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_38;
    }
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v5[2] = 0LL;
    *((_DWORD *)v5 + 6) = 0;
    v5[1] = ((__int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                         * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)((__int64)(SharedUserData.TickCountQuad * TimeIncrement)
                                                  * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v8 = v5 + 4;
    v9 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
    {
      __fastfail(3u);
    }
    *v8 = g_MicrosoftTelemetryAssertsTriggeredList;
    v5[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v9 + 8) = v8;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v5 + 4);
LABEL_10:
    ++*((_DWORD *)v5 + 4);
    ++*((_DWORD *)v5 + 5);
    v10 = (signed __int64)(SharedUserData.TickCountQuad * KeQueryTimeIncrement()) / 10000;
    if ( (unsigned __int64)(v10 - v5[1]) <= 0xEA60 )
    {
LABEL_38:
      KeReleaseSpinLock(&g_AssertSpinLock, v2);
      return;
    }
    v11 = *(_WORD *)(MEMORY[0x14000003C] + 0x140000018LL);
    if ( v11 == 267 || v11 == 523 )
    {
      v12 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000008LL);
      v13 = *(_DWORD *)(MEMORY[0x14000003C] + 0x140000050LL);
    }
    else
    {
      v12 = 0;
      v13 = 0;
    }
    if ( a1 < 0x140000000LL || (v14 = 0x140000000LL + v13, v14 <= 0x140000000LL) || a1 > v14 )
    {
      v15 = 0;
    }
    else
    {
      v15 = a1 - 0x40000000;
    }
    v16 = *((_DWORD *)v5 + 5);
    v17 = *((_DWORD *)v5 + 4);
    v5[1] = v10;
    v18 = *((_DWORD *)v5 + 6);
    v34 = v16;
    KeReleaseSpinLock(&g_AssertSpinLock, v2);
    v19 = "<unknown>";
    if ( (unsigned int)dword_14013D040 > 5 && tlgKeywordOn((__int64)&dword_14013D040, 0x400000000000LL) )
    {
      v27 = 10;
      v36 = &v27;
      v37 = 4LL;
      v38 = (int *)&v28;
      v20 = "<unknown>";
      v28 = v15;
      v40 = &v29;
      v42 = (int *)&v30;
      v39 = 4LL;
      v29 = v12;
      if ( g_ModuleName )
      {
        v20 = (const CHAR *)g_ModuleName;
      }
      v41 = 4LL;
      v30 = v13;
      v43 = 4LL;
      tlgCreate1Sz_char((__int64)v44, v20);
      v31 = v17;
      v45 = &v31;
      v32 = v34;
      v47 = (int *)&v32;
      v46 = 4LL;
      v48 = 4LL;
      CurrentIrql = KeGetCurrentIrql();
      v50 = 4LL;
      v33 = CurrentIrql;
      v49 = &v33;
      tlgCreate1Sz_char((__int64)v51, "<unknown>");
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14013D040, byte_14010AB9C, 0LL, 0LL, 0xBu, v35);
    }
    if ( dword_14013D078 && !v18 && !KeGetCurrentIrql() )
    {
      v22 = DbgkWerCaptureLiveKernelDump((__int64)L"TELASSERT", 465LL, v15, g_ModuleName);
      if ( (unsigned int)dword_14013D040 > 5 && tlgKeywordOn((__int64)&dword_14013D040, 0x400000000000LL) )
      {
        v37 = 4LL;
        v36 = &v33;
        v33 = 10;
        v38 = (int *)&v32;
        v32 = v15;
        v40 = &v31;
        v42 = (int *)&v30;
        v39 = 4LL;
        v31 = v12;
        if ( g_ModuleName )
        {
          v19 = (const CHAR *)g_ModuleName;
        }
        v41 = 4LL;
        v30 = v13;
        v43 = 4LL;
        tlgCreate1Sz_char((__int64)v44, v19);
        v29 = v17;
        v45 = &v29;
        v28 = v34;
        v46 = 4LL;
        v47 = (int *)&v28;
        v49 = &v27;
        v48 = 4LL;
        v27 = v22;
        v50 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14013D040, byte_14010ACAF, v23, 0LL, v24, v35);
      }
      if ( !v22 )
      {
        v2 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
        v25 = (__int64 **)&g_MicrosoftTelemetryAssertsTriggeredList;
        while ( 1 )
        {
          v26 = *v25;
          v25 = (__int64 **)v26;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v26 )
          {
            goto LABEL_38;
          }
          if ( *(v26 - 4) == a1 )
          {
            ++*((_DWORD *)v26 - 2);
            goto LABEL_38;
          }
        }
      }
    }
  }
}
