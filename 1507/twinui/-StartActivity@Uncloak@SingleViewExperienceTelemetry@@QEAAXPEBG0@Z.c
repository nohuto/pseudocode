/*
 * XREFs of ?StartActivity@Uncloak@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x180018788
 * Callers:
 *     ??$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0@Z @ 0x180018940 (--$Start@PEBGPEBG@Uncloak@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800691D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006B640 (-LockExclusive@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x18013A614 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall SingleViewExperienceTelemetry::Uncloak::StartActivity(
        SingleViewExperienceTelemetry::Uncloak *this,
        const WCHAR *a2,
        const WCHAR *a3)
{
  __int64 v6; // rdi
  const struct _TlgProvider_t *v7; // rcx
  RTL_SRWLOCK *v8; // rcx
  const struct _TlgProvider_t *v9; // rdi
  const WCHAR *v10; // rdx
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  const GUID *v13; // rax
  PSRWLOCK SRWLock[2]; // [rsp+38h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-19h] BYREF
  PSRWLOCK *v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  const WCHAR *v18; // [rsp+78h] [rbp+17h]
  int v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+84h] [rbp+23h]
  const WCHAR *v21; // [rsp+88h] [rbp+27h]
  int v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+94h] [rbp+33h]

  wil::ActivityBase<1,35184372088832,5>::LockExclusive(this, SRWLock);
  v6 = *((_QWORD *)this + 6);
  v7 = *(const struct _TlgProvider_t **)(v6 + 40);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(v7, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  else
    *(_QWORD *)(v6 + 8) = 0LL;
  v8 = SRWLock[0];
  *(_DWORD *)v6 = 1;
  if ( v8 )
    ReleaseSRWLockExclusive(v8);
  v9 = *(const struct _TlgProvider_t **)(*((_QWORD *)this + 6) + 40LL);
  if ( *(_DWORD *)v9 > 5u
    && (*((_QWORD *)v9 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x200000000000LL) == *((_QWORD *)v9 + 3) )
  {
    LODWORD(v11) = GetCurrentThreadId();
    v17 = 4LL;
    LODWORD(SRWLock[0]) = v11;
    v16 = SRWLock;
    v10 = &pszStr1;
    LODWORD(v11) = 0;
    v12 = &pszStr1;
    if ( a2 )
    {
      v12 = a2;
      v11 = -1LL;
      do
        ++v11;
      while ( a2[v11] );
    }
    v18 = v12;
    v19 = 2 * v11 + 2;
    LODWORD(v11) = 0;
    v20 = 0;
    if ( a3 )
    {
      v10 = a3;
      v11 = -1LL;
      do
        ++v11;
      while ( a3[v11] );
    }
    v21 = v10;
    v22 = 2 * v11 + 2;
    v23 = 0;
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(this);
    TlgWrite(v9, &unk_18061D5DE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SingleViewExperienceTelemetry::Uncloak *)((char *)this + 8));
}
