/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker @ 0x18001DE58
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001DE24 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     GetImageTuple @ 0x1800270AC (GetImageTuple.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(
        unsigned __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6)
{
  KIRQL v7; // al
  __int64 *v8; // rcx
  KIRQL v9; // r14
  __int64 *v10; // rdi
  unsigned __int64 *Pool2; // rax
  __int64 v12; // rbx
  ULONG TimeIncrement; // eax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  int ImageTuple; // eax
  __int64 v19; // r11
  __int64 v20; // r15
  int v21; // r12d
  unsigned int v22; // ebx
  int v23; // eax
  int v24; // edi
  const CHAR *v25; // r13
  __int64 v26; // r14
  const CHAR *v27; // rdx
  KIRQL CurrentIrql; // al
  const CHAR *v29; // rax
  int v30; // edi
  const GUID *v31; // r8
  KIRQL v32; // al
  __int64 *v33; // rcx
  unsigned int v34; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-ACh] BYREF
  int v36; // [rsp+58h] [rbp-A8h] BYREF
  int v37; // [rsp+5Ch] [rbp-A4h] BYREF
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v40; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+6Ch] [rbp-94h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+74h] [rbp-8Ch] BYREF
  int v44; // [rsp+78h] [rbp-88h] BYREF
  int v45; // [rsp+7Ch] [rbp-84h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v47[2]; // [rsp+90h] [rbp-70h] BYREF
  int *v48; // [rsp+B0h] [rbp-50h]
  __int64 v49; // [rsp+B8h] [rbp-48h]
  int *v50; // [rsp+C0h] [rbp-40h]
  __int64 v51; // [rsp+C8h] [rbp-38h]
  int *v52; // [rsp+D0h] [rbp-30h]
  __int64 v53; // [rsp+D8h] [rbp-28h]
  int *v54; // [rsp+E0h] [rbp-20h]
  __int64 v55; // [rsp+E8h] [rbp-18h]
  _BYTE v56[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v57; // [rsp+100h] [rbp+0h]
  __int64 v58; // [rsp+108h] [rbp+8h]
  int *v59; // [rsp+110h] [rbp+10h]
  __int64 v60; // [rsp+118h] [rbp+18h]
  int *v61; // [rsp+120h] [rbp+20h]
  __int64 v62; // [rsp+128h] [rbp+28h]
  _BYTE v63[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v64; // [rsp+140h] [rbp+40h]
  __int64 v65; // [rsp+148h] [rbp+48h]
  int *v66; // [rsp+150h] [rbp+50h]
  __int64 v67; // [rsp+158h] [rbp+58h]
  char v68[16]; // [rsp+160h] [rbp+60h] BYREF

  v46 = a6;
  v36 = a4;
  if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    return;
  v7 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
  v8 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
  v9 = v7;
  if ( &g_MicrosoftTelemetryAssertsTriggeredList == (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
    goto LABEL_7;
  while ( 1 )
  {
    v10 = v8 - 4;
    if ( *(v8 - 4) == a1 )
      break;
    v8 = (__int64 *)*v8;
    if ( &g_MicrosoftTelemetryAssertsTriggeredList == v8 )
      goto LABEL_7;
  }
  if ( v8 == (__int64 *)32 )
  {
LABEL_7:
    Pool2 = (unsigned __int64 *)ExAllocatePool2(66LL, 48LL, 1953657665LL);
    v10 = (__int64 *)Pool2;
    if ( !Pool2 )
    {
LABEL_39:
      KeReleaseSpinLock(&g_AssertSpinLock, v9);
      return;
    }
    v12 = MEMORY[0xFFFFF78000000320];
    *Pool2 = a1;
    TimeIncrement = KeQueryTimeIncrement();
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    v10[1] = ((__int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 11)
           + ((unsigned __int64)((unsigned __int128)(v12 * TimeIncrement * (__int128)0x346DC5D63886594BLL) >> 64) >> 63)
           - 60001;
    v14 = v10 + 4;
    v15 = g_MicrosoftTelemetryAssertsTriggeredList;
    if ( *(__int64 **)(g_MicrosoftTelemetryAssertsTriggeredList + 8) != &g_MicrosoftTelemetryAssertsTriggeredList )
      __fastfail(3u);
    *v14 = g_MicrosoftTelemetryAssertsTriggeredList;
    v10[5] = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
    *(_QWORD *)(v15 + 8) = v14;
    g_MicrosoftTelemetryAssertsTriggeredList = (__int64)(v10 + 4);
  }
  ++*((_DWORD *)v10 + 4);
  ++*((_DWORD *)v10 + 5);
  v16 = MEMORY[0xFFFFF78000000320];
  v17 = v16 * KeQueryTimeIncrement();
  v35 = 0;
  v34 = 0;
  if ( (unsigned __int64)(v17 / 10000 - v10[1]) <= 0xEA60 )
    goto LABEL_39;
  ImageTuple = GetImageTuple(v17, &v35, &v34);
  v20 = v34;
  v21 = ImageTuple;
  if ( ImageTuple
    && a1 >= 0x180000000LL
    && 0x180000000LL + (unsigned __int64)v34 > 0x180000000LL
    && a1 <= 0x180000000LL + (unsigned __int64)v34 )
  {
    v22 = a1 - 0x80000000;
  }
  else
  {
    v22 = 0;
  }
  v34 = *((_DWORD *)v10 + 4);
  v23 = *((_DWORD *)v10 + 5);
  v10[1] = v19;
  v24 = *((_DWORD *)v10 + 6);
  v45 = v23;
  KeReleaseSpinLock(&g_AssertSpinLock, v9);
  v25 = "<unknown>";
  v26 = v35;
  if ( (unsigned int)dword_180037040 > 5 && tlgKeywordOn((__int64)&dword_180037040, 0x400000000000LL) )
  {
    v35 = 10;
    v48 = (int *)&v35;
    v27 = "<unknown>";
    v49 = 4LL;
    v50 = &v37;
    v37 = v22;
    v51 = 4LL;
    v52 = &v38;
    v53 = 4LL;
    v38 = v21 != 0 ? v26 : 0;
    v55 = 4LL;
    v54 = &v39;
    v39 = v21 != 0 ? v20 : 0;
    if ( g_ModuleName )
      v27 = (const CHAR *)g_ModuleName;
    tlgCreate1Sz_char((__int64)v56, v27);
    v57 = (int *)&v40;
    v41 = v45;
    v59 = &v41;
    v40 = v34;
    v58 = 4LL;
    v60 = 4LL;
    CurrentIrql = KeGetCurrentIrql();
    v62 = 4LL;
    v42 = CurrentIrql;
    v61 = &v42;
    tlgCreate1Sz_char((__int64)v63, "HidClass");
    v64 = &v43;
    v44 = a5;
    v66 = &v44;
    v29 = (const CHAR *)v46;
    v43 = v36;
    v65 = 4LL;
    if ( !v46 )
      v29 = "<unknown>";
    v67 = 4LL;
    tlgCreate1Sz_char((__int64)v68, v29);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_180037040, byte_18002D68D, 0LL, 0LL, 0xEu, v47);
  }
  if ( dword_180037078 && !v24 && !KeGetCurrentIrql() )
  {
    v30 = DbgkWerCaptureLiveKernelDump(L"TELASSERT", 465LL, v22, g_ModuleName, v26, v20, 0LL, 0LL, 0);
    if ( (unsigned int)dword_180037040 > 5 && tlgKeywordOn((__int64)&dword_180037040, 0x400000000000LL) )
    {
      v44 = 10;
      v48 = &v44;
      v50 = &v43;
      v49 = 4LL;
      v43 = v22;
      v52 = &v42;
      v51 = 4LL;
      v42 = v21 != 0 ? v26 : 0;
      v53 = 4LL;
      v55 = 4LL;
      v41 = v21 != 0 ? v20 : 0;
      v54 = &v41;
      if ( g_ModuleName )
        v25 = (const CHAR *)g_ModuleName;
      tlgCreate1Sz_char((__int64)v56, v25);
      v40 = v34;
      v58 = 4LL;
      v57 = (int *)&v40;
      v39 = v45;
      v59 = &v39;
      v61 = &v38;
      v60 = 4LL;
      v38 = v30;
      v62 = 4LL;
      tlgCreate1Sz_char((__int64)v63, "HidClass");
      v37 = v36;
      v65 = 4LL;
      v64 = &v37;
      v36 = a5;
      v66 = &v36;
      v67 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_180037040, byte_18002D737, v31, 0LL, 0xDu, v47);
    }
    if ( !v30 )
    {
      v32 = KeAcquireSpinLockRaiseToDpc(&g_AssertSpinLock);
      v33 = (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList;
      v9 = v32;
      if ( &g_MicrosoftTelemetryAssertsTriggeredList != (__int64 *)g_MicrosoftTelemetryAssertsTriggeredList )
      {
        while ( *(v33 - 4) != a1 )
        {
          v33 = (__int64 *)*v33;
          if ( &g_MicrosoftTelemetryAssertsTriggeredList == v33 )
            goto LABEL_39;
        }
        ++*((_DWORD *)v33 - 2);
      }
      goto LABEL_39;
    }
  }
}
