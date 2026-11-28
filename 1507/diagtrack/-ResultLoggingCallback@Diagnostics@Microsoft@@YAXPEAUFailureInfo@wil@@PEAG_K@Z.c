/*
 * XREFs of ?ResultLoggingCallback@Diagnostics@Microsoft@@YAXPEAUFailureInfo@wil@@PEAG_K@Z @ 0x180002490
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ResultLoggingCallback(
        Microsoft::Diagnostics *this,
        struct wil::FailureInfo *a2,
        unsigned __int16 *a3)
{
  __int64 v4; // rcx
  const struct _TlgProvider_t *v5; // rbx
  char *v6; // rdx
  __int64 v7; // rax
  DWORD CurrentThreadId; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  bool v11; // zf
  const GUID *v12; // rdx
  const GUID *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  char *v16; // rcx
  char *v17; // rdx
  __int64 v18; // rax
  const struct _TlgProvider_t *v19; // rcx
  DWORD v20; // [rsp+38h] [rbp-89h] BYREF
  int v21; // [rsp+3Ch] [rbp-85h] BYREF
  char pData[32]; // [rsp+48h] [rbp-79h] BYREF
  char *v23; // [rsp+68h] [rbp-59h]
  int v24; // [rsp+70h] [rbp-51h]
  int v25; // [rsp+74h] [rbp-4Dh]
  char *v26; // [rsp+78h] [rbp-49h]
  __int64 v27; // [rsp+80h] [rbp-41h]
  int *v28; // [rsp+88h] [rbp-39h]
  __int64 v29; // [rsp+90h] [rbp-31h]
  char *v30; // [rsp+98h] [rbp-29h]
  __int64 v31; // [rsp+A0h] [rbp-21h]
  DWORD *v32; // [rsp+A8h] [rbp-19h]
  __int64 v33; // [rsp+B0h] [rbp-11h]
  char *v34; // [rsp+B8h] [rbp-9h]
  __int64 v35; // [rsp+C0h] [rbp-1h]
  const GUID *v36; // [rsp+C8h] [rbp+7h]
  int v37; // [rsp+D0h] [rbp+Fh]
  int v38; // [rsp+D4h] [rbp+13h]
  char *v39; // [rsp+D8h] [rbp+17h]
  int v40; // [rsp+E0h] [rbp+1Fh]
  int v41; // [rsp+E4h] [rbp+23h]
  const struct _TlgProvider_t *v42; // [rsp+E8h] [rbp+27h]
  int v43; // [rsp+F0h] [rbp+2Fh]
  int v44; // [rsp+F4h] [rbp+33h]

  if ( (unsigned int)dword_180143610 > 4
    && (qword_180143620 & 0x1000000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x1000000) == hProvider )
  {
    v4 = *((_QWORD *)this + 6);
    v5 = (const struct _TlgProvider_t *)((char *)&psz.Data1 + 2);
    v6 = (char *)&psz.Data1 + 2;
    LODWORD(v7) = 0;
    if ( v4 )
    {
      v6 = (char *)*((_QWORD *)this + 6);
      v7 = -1LL;
      do
        ++v7;
      while ( *(_BYTE *)(v4 + v7) );
    }
    v23 = v6;
    v24 = v7 + 1;
    v26 = (char *)this + 56;
    v21 = *(_DWORD *)this;
    v28 = &v21;
    v30 = (char *)this + 60;
    v25 = 0;
    v27 = 4LL;
    v29 = 4LL;
    v31 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v11 = *((_QWORD *)this + 2) == 0LL;
    v12 = &psz;
    v20 = CurrentThreadId;
    v13 = &psz;
    if ( !v11 )
      v13 = (const GUID *)*((_QWORD *)this + 2);
    v32 = &v20;
    v34 = (char *)this + 4;
    LODWORD(v14) = 0;
    v33 = 4LL;
    v35 = 4LL;
    if ( v13 )
    {
      v12 = v13;
      v14 = -1LL;
      do
        ++v14;
      while ( *((_WORD *)&v13->Data1 + v14) );
    }
    v11 = *((_QWORD *)this + 4) == 0LL;
    v15 = 2 * v14 + 2;
    v16 = (char *)&psz.Data1 + 2;
    v36 = v12;
    if ( !v11 )
      v16 = (char *)*((_QWORD *)this + 4);
    v17 = (char *)&psz.Data1 + 2;
    v37 = v15;
    LODWORD(v18) = 0;
    v38 = 0;
    if ( v16 )
    {
      v17 = v16;
      v18 = -1LL;
      do
        ++v18;
      while ( v16[v18] );
    }
    v39 = v17;
    v11 = *((_QWORD *)this + 5) == 0LL;
    v19 = (const struct _TlgProvider_t *)((char *)&psz.Data1 + 2);
    v40 = v18 + 1;
    LODWORD(v18) = 0;
    if ( !v11 )
      v19 = (const struct _TlgProvider_t *)*((_QWORD *)this + 5);
    v41 = 0;
    if ( v19 )
    {
      v5 = v19;
      v18 = -1LL;
      do
        ++v18;
      while ( *((_BYTE *)v19 + v18) );
    }
    v42 = v5;
    v43 = v18 + 1;
    v44 = 0;
    TlgWrite(v19, &unk_180110651, v9, v10, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
