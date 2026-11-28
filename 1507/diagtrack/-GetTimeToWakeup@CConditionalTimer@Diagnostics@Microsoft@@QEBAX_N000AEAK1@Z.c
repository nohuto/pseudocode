/*
 * XREFs of ?GetTimeToWakeup@CConditionalTimer@Diagnostics@Microsoft@@QEBAX_N000AEAK1@Z @ 0x180051574
 * Callers:
 *     ?CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z @ 0x180029E50 (-CheckTimerExpired@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NPEAX@Z.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002A000 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CConditionalTimer::GetTimeToWakeup(
        Microsoft::Diagnostics::CConditionalTimer *this,
        char a2,
        char a3,
        char a4,
        bool a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  unsigned int *v8; // r14
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // rax
  const GUID *v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // [rsp+38h] [rbp-81h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-71h] BYREF
  const GUID *v19; // [rsp+68h] [rbp-51h]
  int v20; // [rsp+70h] [rbp-49h]
  int v21; // [rsp+74h] [rbp-45h]
  char *v22; // [rsp+78h] [rbp-41h]
  __int64 v23; // [rsp+80h] [rbp-39h]
  char *v24; // [rsp+88h] [rbp-31h]
  __int64 v25; // [rsp+90h] [rbp-29h]
  char *v26; // [rsp+98h] [rbp-21h]
  __int64 v27; // [rsp+A0h] [rbp-19h]
  bool *v28; // [rsp+A8h] [rbp-11h]
  __int64 v29; // [rsp+B0h] [rbp-9h]
  int *v30; // [rsp+B8h] [rbp-1h]
  __int64 v31; // [rsp+C0h] [rbp+7h]
  char v32; // [rsp+110h] [rbp+57h] BYREF
  char v33; // [rsp+118h] [rbp+5Fh] BYREF
  char v34; // [rsp+120h] [rbp+67h] BYREF

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v7 = a6;
  v8 = a7;
  *a6 = -1;
  *v8 = 0;
  v10 = *((_DWORD *)this + 10);
  if ( a4 && v10 < *((_DWORD *)this + 12) )
    v10 = *((_DWORD *)this + 12);
  if ( a3 )
  {
    if ( v10 < *((_DWORD *)this + 11) )
      v10 = *((_DWORD *)this + 11);
    if ( a2 && v10 < *((_DWORD *)this + 13) )
      v10 = *((_DWORD *)this + 13);
  }
  if ( a5 && v10 < *((_DWORD *)this + 14) )
    v10 = *((_DWORD *)this + 14);
  v11 = GetTickCount64() - *(_DWORD *)this;
  v17 = v11;
  if ( v11 < v10 )
  {
    *v8 = *((_DWORD *)this + 15);
    *v7 = v10 - v11;
  }
  else
  {
    *v7 = 0;
    *v8 = 0;
    if ( (unsigned int)dword_180143610 > 4
      && (qword_180143620 & 0x10000) != 0
      && (TraceLoggingHProvider)((unsigned __int64)hProvider & 0x10000) == hProvider )
    {
      v14 = (const GUID *)((char *)this + 8);
      if ( *((_QWORD *)this + 4) >= 8uLL )
        v14 = *(const GUID **)&v14->Data1;
      v15 = &psz;
      v16 = 0LL;
      if ( v14 )
      {
        v15 = v14;
        v16 = -1LL;
        do
          ++v16;
        while ( *((_WORD *)&v14->Data1 + v16) );
      }
      v19 = v15;
      v20 = 2 * v16 + 2;
      v22 = &v32;
      v24 = &v33;
      v26 = &v34;
      v28 = &a5;
      v30 = (int *)&v17;
      v21 = 0;
      v23 = 1LL;
      v25 = 1LL;
      v27 = 1LL;
      v29 = 1LL;
      v31 = 4LL;
      TlgWrite((TraceLoggingHProvider)v16, &unk_180111728, v12, v13, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
