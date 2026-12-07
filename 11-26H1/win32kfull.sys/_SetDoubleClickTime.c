/*
 * XREFs of _SetDoubleClickTime
 * Callers:
 *     NtUserSetDoubleClickTime
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     CheckWinstaAttributeAccess
 */

__int64 __fastcall SetDoubleClickTime(unsigned int a1)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx

  result = CheckWinstaAttributeAccess(16LL);
  if ( (_DWORD)result )
  {
    if ( a1 )
    {
      if ( a1 > 0x1388 )
      {
        a1 = 5000;
      }
    }
    else
    {
      a1 = 500;
    }
    *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 15728) = a1;
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21040);
    *(_DWORD *)(v9 + 4980) = 4 * a1;
    v12 = *(_QWORD *)(W32GetUserSessionState(v9, v10, v11) + 21040);
    v13 = *(_DWORD *)(v12 + 4980) / 5u;
    v15 = *(_QWORD *)(W32GetUserSessionState(
                        v12,
                        (3435973837u * (unsigned __int64)*(unsigned int *)(v12 + 4980)) >> 32,
                        v14)
                    + 21040);
    result = 1LL;
    *(_DWORD *)(v15 + 4976) = v13;
  }
  return result;
}
