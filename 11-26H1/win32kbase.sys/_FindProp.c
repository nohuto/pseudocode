/*
 * XREFs of _FindProp
 * Callers:
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     RealInternalSetProp
 * Callees:
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 */

__int64 __fastcall FindProp(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int16 v4; // di
  __int64 v6; // rax
  __int64 v7; // rcx
  int i; // eax
  __int16 v10; // dx

  v3 = a3;
  v4 = a2;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 20928)
    && (unsigned int)GET_USERCRIT_DISPOSITION() != 2
    && (!(unsigned int)GET_USERCRIT_DISPOSITION() || KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 8)) )
  {
    __int2c();
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 && v4 )
  {
    v7 = v6 + 8;
    for ( i = *(_DWORD *)(v6 + 4); i; --i )
    {
      if ( *(_WORD *)(v7 + 8) == v4 )
      {
        v10 = *(_WORD *)(v7 + 10) & 1;
        if ( v3 )
        {
          if ( v10 )
          {
            return v7;
          }
        }
        else if ( !v10 )
        {
          return v7;
        }
      }
      v7 += 16LL;
    }
  }
  return 0LL;
}
