/*
 * XREFs of ??$CriticalFailure@AEAIH@ShellInfraCriticalFailureProvider@@SAXAEAI$$QEAH@Z @ 0x1804BE524
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x1804BFB04 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     atexit @ 0x18015722C (atexit.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@XZ @ 0x1804BFEB0 (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalF.c)
 */

char __fastcall ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>(__int64 a1, int *a2)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  if ( (`ShellInfraCriticalFailureProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ShellInfraCriticalFailureProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ShellInfraCriticalFailureProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v4 = wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get();
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      v7 = *a2;
      v13 = 0;
      v16 = 0;
      v9 = v7;
      v14 = &v9;
      v11 = a1;
      v12 = 4;
      v15 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_1806553E9, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
