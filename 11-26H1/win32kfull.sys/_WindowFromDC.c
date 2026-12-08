/*
 * XREFs of _WindowFromDC
 * Callers:
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     _ServerFixupMenuDC
 *     SfnINLPDRAWITEMSTRUCT
 *     SfnINPAINTCLIPBRD
 * Callees:
 *     <none>
 */

__int64 __fastcall WindowFromDC(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *i; // rbx

  GreLockVisRgnShared();
  v2 = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState(v4, v3) + 58104);
  for ( i = *(__int64 **)(v5 + 24); ; i = (__int64 *)*i )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(v6, v5) + 58104) + 24LL;
    if ( i == (__int64 *)v5 )
    {
      break;
    }
    if ( i[2] == a1 )
    {
      if ( (i[6] & 0x80C01000) == 0x1000 )
      {
        v2 = i[10];
      }
      break;
    }
  }
  GreUnlockVisRgn();
  return v2;
}
