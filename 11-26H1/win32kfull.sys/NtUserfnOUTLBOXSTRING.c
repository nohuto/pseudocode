/*
 * XREFs of NtUserfnOUTLBOXSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     IsPseudoPwnd
 *     NtUserfnGETDBCSTEXTLENGTHS
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnOUTLBOXSTRING(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        volatile void *a4,
        __int64 a5,
        char a6,
        int a7)
{
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rbx
  unsigned int v13; // edx
  int v14; // ecx
  int v15; // ecx
  ULONG v16; // r8d
  SIZE_T v17; // rdx
  __int64 UserSessionState; // rax
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF

  v20 = 0LL;
  PtiCurrent();
  if ( IsPseudoPwnd(a1) )
  {
    return -1LL;
  }
  v10 = NtUserfnGETDBCSTEXTLENGTHS(a1, 0x18Au, a3, (__int64)a4, a5, a6, a7);
  v12 = -1LL;
  if ( v10 != -1 )
  {
    v13 = v10 + 1;
    v14 = (a7 << 31) | DWORD1(v20) & 0x7FFFFFFF;
    DWORD1(v20) = v14;
    if ( a7 )
    {
      v15 = v13 & 0x7FFFFFFF | v14 & 0x80000000;
    }
    else
    {
      v15 = v14 ^ (v14 ^ (2 * v13)) & 0x7FFFFFFF;
    }
    DWORD1(v20) = v15;
    if ( (v15 & 0x7FFFFFFFu) < v13 )
    {
      UserSetLastError(0);
      return v12;
    }
    LODWORD(v20) = 0;
    *((_QWORD *)&v20 + 1) = a4;
    if ( (v15 & 0x7FFFFFFF) != 0 )
    {
      v16 = (v15 >> 31) + 2;
      v17 = v15 & 0x7FFFFFFF;
    }
    else
    {
      if ( !a4 )
      {
LABEL_13:
        UserSessionState = W32GetUserSessionState(v15, v13, v11);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64))(UserSessionState
                                                                                       + 8LL * ((a6 + 6) & 0x1F)
                                                                                       + 72184))(
                a1,
                a2,
                a3,
                &v20,
                a5);
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 28LL) & 0x30) != 0
          && (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 28LL) & 0x40) == 0 )
        {
          return a7 != 0 ? 8LL : 4LL;
        }
        return v12;
      }
      v17 = ((__int64)v15 >> 63) + 2;
      v16 = (v15 >> 31) + 2;
    }
    ProbeForWrite(a4, v17, v16);
    goto LABEL_13;
  }
  return v12;
}
