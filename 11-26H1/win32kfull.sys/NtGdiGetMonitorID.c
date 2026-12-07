/*
 * XREFs of NtGdiGetMonitorID
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 */

__int64 __fastcall NtGdiGetMonitorID(__int64 a1, unsigned int a2, volatile void *a3)
{
  size_t v4; // r14
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int64 v9; // rax
  size_t v10; // r8
  __int64 v12; // rdi
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-418h]
  __int64 v16; // [rsp+28h] [rbp-410h]
  __int64 v17; // [rsp+30h] [rbp-408h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-400h] BYREF
  _QWORD v19[14]; // [rsp+50h] [rbp-3E8h] BYREF
  _DWORD v20[82]; // [rsp+C0h] [rbp-378h] BYREF
  _WORD Source[260]; // [rsp+208h] [rbp-230h] BYREF

  v4 = a2;
  v6 = 0;
  memset_0(v20, 0, 0x348uLL);
  if ( (unsigned int)UserSessionSwitchEnterCrit() )
  {
    return 0LL;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v19, a1);
  if ( v19[0] )
  {
    v12 = *(_QWORD *)(v19[0] + 48LL);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v17);
    v13 = *(_DWORD *)(v12 + 40);
    if ( (v13 & 0x20000) != 0 )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(v12 + 1784) + 40LL);
    }
    v14 = *(_QWORD *)(v12 + 2568);
    if ( v14 == -4 )
    {
      LODWORD(v16) = 0;
      GrepCaptureLiveMemoryDump(400LL, 46LL, v13 & 0x20000, v13 & 0x400, 0LL, v16);
      v14 = 0LL;
    }
    if ( v14 )
    {
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(v14 + 64));
      v20[0] = 840;
      LODWORD(v16) = 0;
      LODWORD(v15) = 0;
      if ( (int)DrvEnumDisplayDevices((__int64)&DestinationString, 0LL, 0LL, (__int64)v20, v15, v16) >= 0 )
      {
        v6 = 1;
      }
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v17);
  }
  if ( v6 )
  {
    v8 = Source;
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( Source[v9] );
    v10 = 2 * v9 + 2;
    if ( v10 > v4 )
    {
      v6 = 0;
    }
    else
    {
      RtlCopyToUser(a3, Source, v10);
    }
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v19);
  return v6;
}
