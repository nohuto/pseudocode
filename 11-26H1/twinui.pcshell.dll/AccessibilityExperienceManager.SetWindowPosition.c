/*
 * XREFs of ?SetWindowPosition@AccessibilityExperienceManager@@UEAAJIIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@666@Z
 *     ?Provider@GazeUITraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___
 */

__int64 __fastcall AccessibilityExperienceManager::SetWindowPosition(
        AccessibilityExperienceManager *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5)
{
  char *v5; // rdi
  __int64 v7; // rcx
  volatile int *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rbx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  bool v18; // [rsp+60h] [rbp-51h] BYREF
  bool v19[3]; // [rsp+61h] [rbp-50h] BYREF
  unsigned int v20; // [rsp+64h] [rbp-4Dh] BYREF
  int v21; // [rsp+68h] [rbp-49h] BYREF
  int v22; // [rsp+6Ch] [rbp-45h] BYREF
  int v23; // [rsp+70h] [rbp-41h] BYREF
  const wchar_t *v24; // [rsp+78h] [rbp-39h] BYREF
  __int64 v25; // [rsp+80h] [rbp-31h] BYREF
  char *v26; // [rsp+90h] [rbp-21h] BYREF
  int v27; // [rsp+98h] [rbp-19h]
  int v28; // [rsp+9Ch] [rbp-15h]
  int v29; // [rsp+A0h] [rbp-11h]
  unsigned int v30; // [rsp+A4h] [rbp-Dh]
  _DWORD v31[4]; // [rsp+B0h] [rbp-1h] BYREF

  v5 = (char *)this - 144;
  v31[0] = a2;
  v7 = *((_QWORD *)this + 29);
  v31[1] = a4;
  v31[2] = a3;
  v31[3] = a5;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 64LL))(v7, v31);
    v11 = (volatile int *)*((_QWORD *)this + 18);
    v26 = v5;
    v27 = a2;
    v28 = a3;
    v29 = a4;
    v30 = a5;
    CreationThreadDispatcher::RunAsync__lambda_0659b3364d1f42626f7c5867fa6af3a9___(v11, (volatile int *)&v26);
  }
  v12 = *((_QWORD *)this + 29);
  v13 = *((_QWORD *)this + 33);
  v14 = GazeUITraceLogging::Provider(v7);
  if ( *(_DWORD *)v14 > 5u )
  {
    v20 = a5;
    v21 = a3;
    v24 = (const wchar_t *)"AccessibilityExperienceManager::SetWindowPosition - Triggered";
    v22 = a4;
    v18 = v13 != 0;
    v23 = a2;
    v25 = 0x1000000LL;
    v19[0] = v12 != 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v14,
      byte_18085D912,
      v15,
      v16,
      (__int64)&v25,
      &v24,
      (__int64)v19,
      (__int64)&v18,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20);
  }
  return 0LL;
}
