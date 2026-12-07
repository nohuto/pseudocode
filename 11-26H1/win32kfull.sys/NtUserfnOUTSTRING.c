/*
 * XREFs of NtUserfnOUTSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnOUTSTRING(__int64 a1, unsigned int a2, SIZE_T a3, _BYTE *a4, __int64 a5, char a6, int a7)
{
  __int64 v11; // r8
  int v12; // ecx
  SIZE_T v13; // rdx
  ULONG v14; // r8d
  __int64 v15; // rbx
  __int64 UserSessionState; // rax
  int v18; // [rsp+48h] [rbp-20h] BYREF
  int v19; // [rsp+4Ch] [rbp-1Ch]
  _BYTE *v20; // [rsp+50h] [rbp-18h]

  PtiCurrent();
  v11 = 0x7FFFFFFFLL;
  v12 = (a7 << 31) ^ (a3 ^ (a7 << 31)) & 0x7FFFFFFF;
  v19 = v12;
  if ( !a7 )
  {
    v12 ^= (v12 ^ (2 * v12)) & 0x7FFFFFFF;
    v19 = v12;
  }
  v13 = v12 & 0x7FFFFFFF;
  if ( v13 < a3 )
  {
    v15 = 0LL;
    UserSetLastError(0);
    return v15;
  }
  v18 = 0;
  v20 = a4;
  if ( (v12 & 0x7FFFFFFF) != 0 )
  {
    v14 = (v12 >> 31) + 2;
  }
  else
  {
    if ( !a4 )
    {
      goto LABEL_10;
    }
    v13 = ((__int64)v12 >> 63) + 2;
    v14 = (v12 >> 31) + 2;
  }
  ProbeForWrite(a4, v13, v14);
LABEL_10:
  UserSessionState = W32GetUserSessionState(v12, v13, v11);
  v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, SIZE_T, int *, __int64))(UserSessionState
                                                                           + 8LL * ((a6 + 6) & 0x1F)
                                                                           + 72184))(
          a1,
          a2,
          a3,
          &v18,
          a5);
  if ( !v15 && a3 )
  {
    if ( a7 )
    {
      *a4 = 0;
    }
    else
    {
      *(_WORD *)a4 = 0;
    }
  }
  return v15;
}
