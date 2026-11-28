/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x140023F7C
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x140023F40 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x140001040 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14000106C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     GetImageTuple @ 0x140023D30 (GetImageTuple.c)
 *     __security_check_cookie @ 0x140024800 (__security_check_cookie.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(unsigned __int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  KIRQL v6; // al
  __int64 *v7; // rcx
  KIRQL v8; // r14
  __int64 *v9; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v11; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  int ImageTuple; // eax
  __int64 v18; // r11
  __int64 v19; // r12
  int v20; // r15d
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edi
  char *v24; // r13
  __int64 v25; // r14
  char *v26; // rdx
  KIRQL CurrentIrql; // al
  __int64 v28; // r8
  __int64 v29; // r9
  int v30; // edi
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  KIRQL v34; // al
  __int64 *v35; // rcx
  unsigned int v36; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v37; // [rsp+54h] [rbp-ACh] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+5Ch] [rbp-A4h] BYREF
  int v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v42; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+6Ch] [rbp-94h] BYREF
  int v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+74h] [rbp-8Ch] BYREF
  int v46; // [rsp+78h] [rbp-88h] BYREF
  int v47; // [rsp+7Ch] [rbp-84h]
  _EVENT_DATA_DESCRIPTOR v48[2]; // [rsp+80h] [rbp-80h] BYREF
  int *v49; // [rsp+A0h] [rbp-60h]
  __int64 v50; // [rsp+A8h] [rbp-58h]
  int *v51; // [rsp+B0h] [rbp-50h]
  __int64 v52; // [rsp+B8h] [rbp-48h]
  int *v53; // [rsp+C0h] [rbp-40h]
  __int64 v54; // [rsp+C8h] [rbp-38h]
  int *v55; // [rsp+D0h] [rbp-30h]
  __int64 v56; // [rsp+D8h] [rbp-28h]
  _BYTE v57[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v58; // [rsp+F0h] [rbp-10h]
  __int64 v59; // [rsp+F8h] [rbp-8h]
  int *v60; // [rsp+100h] [rbp+0h]
  __int64 v61; // [rsp+108h] [rbp+8h]
  int *v62; // [rsp+110h] [rbp+10h]
  __int64 v63; // [rsp+118h] [rbp+18h]
  _BYTE v64[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v65; // [rsp+130h] [rbp+30h]
  __int64 v66; // [rsp+138h] [rbp+38h]
  int *v67; // [rsp+140h] [rbp+40h]
  __int64 v68; // [rsp+148h] [rbp+48h]
  char v69[16]; // [rsp+150h] [rbp+50h] BYREF

  v38 = a4;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    return;
  v6 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v7 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v8 = v6;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_7;
  while ( 1 )
  {
    v9 = v7 - 4;
    if ( *(v7 - 4) == a1 )
      break;
    v7 = (__int64 *)*v7;
    if ( &g_MicrosoftTelemetryAssertsTriggeredList == v7 )
      goto LABEL_7;
  }
  if ( v7 == (__int64 *)32 )
  {
LABEL_7:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v9 = (__int64 *)Pool2;
    if ( !Pool2 )
    {
LABEL_37:
      KeReleaseSpinLock(&g_AssertSpinLock, v8);
      return;
    }
    v11 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v9[2] = 0LL;
    *((_DWORD *)v9 + 6) = 0;
    v9[1] = ((__int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
          + ((unsigned __int64)((unsigned __int128)(v11 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
          - 60001;
    v13 = v9 + 4;
    v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v13 = g_MicrosoftTelemetryAssertsTriggeredList;
    v9[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v14 + 8) = v13;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v9 + 4);
  }
  ++*((_DWORD *)v9 + 4);
  ++*((_DWORD *)v9 + 5);
  v15 = MEMORY[0xFFFFF78000000320];
  v16 = v15 * KeQueryTimeIncrement();
  v37 = 0;
  v36 = 0;
  if ( (unsigned __int64)(v16 / 10000 - v9[1]) <= 0xEA60 )
    goto LABEL_37;
  ImageTuple = GetImageTuple(v16, &v37, &v36);
  v19 = v36;
  v20 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x140000000LL
    && 0x140000000LL + (unsigned __int64)v36 > 0x140000000LL
    && a1 <= 0x140000000LL + (unsigned __int64)v36 )
  {
    v21 = a1 - 0x40000000;
  }
  else
  {
    v21 = 0;
  }
  v36 = *((_DWORD *)v9 + 4);
  v22 = *((_DWORD *)v9 + 5);
  v9[1] = v18;
  v23 = *((_DWORD *)v9 + 6);
  v47 = v22;
  KeReleaseSpinLock(&g_AssertSpinLock, v8);
  v24 = "<unknown>";
  v25 = v37;
  if ( (unsigned int)dword_140032040 > 5 && tlgKeywordOn((__int64)&dword_140032040, 0x400000000000LL) )
  {
    v37 = 10;
    v49 = (int *)&v37;
    v26 = "<unknown>";
    v50 = 4LL;
    v51 = &v39;
    v39 = v21;
    v52 = 4LL;
    v53 = &v40;
    v54 = 4LL;
    v40 = v20 != 0 ? v25 : 0;
    v56 = 4LL;
    v55 = &v41;
    v41 = v20 != 0 ? v19 : 0;
    if ( g_ModuleName )
      v26 = (char *)g_ModuleName;
    tlgCreate1Sz_char((__int64)v57, v26);
    v58 = (int *)&v42;
    v43 = v47;
    v60 = &v43;
    v42 = v36;
    v59 = 4LL;
    v61 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v63 = 4LL;
    v44 = CurrentIrql;
    v62 = &v44;
    tlgCreate1Sz_char((__int64)v64, "UCX01000.SYS");
    v65 = &v45;
    v46 = a5;
    v45 = v38;
    v67 = &v46;
    v66 = 4LL;
    v68 = 4LL;
    tlgCreate1Sz_char((__int64)v69, "D0 Exit - WDF and Pre Processed System Power Action are different");
    tlgWriteTransfer_EtwWriteTransfer((__int64)v48, (unsigned __int8 *)dword_140028C91, v28, v29, 0xEu, v48);
  }
  if ( dword_140032078 && !v23 && !KeGetCurrentIrql() )
  {
    v30 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v21, g_ModuleName, v25, v19, 0LL, 0LL, 0);
    if ( (unsigned int)dword_140032040 > 5 && tlgKeywordOn((__int64)&dword_140032040, 0x400000000000LL) )
    {
      v46 = 10;
      v49 = &v46;
      v51 = &v45;
      v50 = 4LL;
      v45 = v21;
      v53 = &v44;
      v52 = 4LL;
      v44 = v20 != 0 ? v25 : 0;
      v54 = 4LL;
      v56 = 4LL;
      v43 = v20 != 0 ? v19 : 0;
      v55 = &v43;
      if ( g_ModuleName )
        v24 = (char *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v57, v24);
      v42 = v36;
      v59 = 4LL;
      v58 = (int *)&v42;
      v41 = v47;
      v60 = &v41;
      v62 = &v40;
      v61 = 4LL;
      v40 = v30;
      v63 = 4LL;
      tlgCreate1Sz_char((__int64)v64, "UCX01000.SYS");
      v39 = v38;
      v65 = &v39;
      v38 = a5;
      v67 = &v38;
      v66 = 4LL;
      v68 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v31, (unsigned __int8 *)dword_140028D3B, v32, v33, 0xDu, v48);
    }
    if ( !v30 )
    {
      v34 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v35 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v8 = v34;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v35 - 4) != a1 )
        {
          v35 = (__int64 *)*v35;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v35 )
            goto LABEL_37;
        }
        ++*((_DWORD *)v35 - 2);
      }
      goto LABEL_37;
    }
  }
}
