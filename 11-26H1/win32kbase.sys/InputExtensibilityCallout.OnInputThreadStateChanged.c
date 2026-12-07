/*
 * XREFs of ?OnInputThreadStateChanged@InputExtensibilityCallout@@QEBAXW4InputThreadState@@@Z
 * Callers:
 *     UserActivateMITInputProcessing
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IsInputThread
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InputExtensibilityCallout::OnInputThreadStateChanged(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  _BYTE *v5; // rsi
  unsigned __int64 *v6; // rbx
  _QWORD *v7; // rdi
  _QWORD *v8; // rbp
  _QWORD *v9; // r14
  __int64 v10; // xmm1_8
  _QWORD *v11; // rdi
  unsigned __int64 v12; // rbx
  _BYTE v13[560]; // [rsp+30h] [rbp-258h] BYREF

  v3 = a2;
  if ( !IsInputThread(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 311);
  }
  if ( !v3 )
  {
    memset(v13, 0, 0x228uLL);
    v5 = v13;
    v6 = (unsigned __int64 *)(a1 + 8);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 8), 0);
    if ( !*(_QWORD *)(a1 + 16) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 321);
    }
    v7 = (_QWORD *)(a1 + 24);
    v8 = v7 + 115;
    v9 = v7 + 2;
    do
    {
      if ( *v7 )
      {
        if ( (*(_DWORD *)v9 & 2) != 0 )
        {
          v10 = v9[2];
          *(_OWORD *)v5 = *(_OWORD *)v9;
          *((_QWORD *)v5 + 2) = v10;
          v5 += 24;
          if ( (unsigned __int64)((v5 - v13) / 24) > 0x17 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 331);
          }
        }
      }
      v7 += 5;
      v9 += 5;
    }
    while ( v7 != v8 );
    ExReleasePushLockSharedEx(v6, 0);
    KeLeaveCriticalRegion();
    if ( v13 < v5 )
    {
      v11 = &v13[16];
      v12 = (v5 - v13 - 1) / 0x18uLL + 1;
      do
      {
        ((void (__fastcall *)(__int64, _QWORD))*(v11 - 1))(2LL, *v11);
        v11 += 3;
        --v12;
      }
      while ( v12 );
    }
  }
}
