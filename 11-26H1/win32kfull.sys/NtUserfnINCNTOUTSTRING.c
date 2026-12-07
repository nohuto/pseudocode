/*
 * XREFs of NtUserfnINCNTOUTSTRING
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlReadUShortFromUser
 */

__int64 __fastcall NtUserfnINCNTOUTSTRING(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 *a4,
        __int64 a5,
        char a6,
        int a7)
{
  unsigned __int16 UShortFromUser; // ax
  SIZE_T v12; // rdx
  __int64 result; // rax
  ULONG v14; // r8d
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  __int64 UserSessionState; // rax
  int v19; // [rsp+48h] [rbp-20h] BYREF
  int v20; // [rsp+4Ch] [rbp-1Ch]
  unsigned __int16 *v21; // [rsp+50h] [rbp-18h]

  PtiCurrent();
  UShortFromUser = RtlReadUShortFromUser(a4);
  v12 = UShortFromUser | (unsigned int)(a7 << 31);
  v20 = UShortFromUser | (a7 << 31);
  if ( !a7 )
  {
    v12 = 2 * (unsigned int)UShortFromUser;
    v20 = 2 * UShortFromUser;
  }
  if ( (v12 & 0x7FFFFFFF) < 2 )
  {
    return 0LL;
  }
  v19 = 0;
  v21 = a4;
  v14 = ((int)v12 >> 31) + 2;
  LODWORD(v12) = v12 & 0x7FFFFFFF;
  ProbeForWrite(a4, v12, v14);
  UserSessionState = W32GetUserSessionState(v16, v15, v17);
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 72184))(
             a1,
             a2,
             a3,
             &v19,
             a5);
  if ( !result )
  {
    if ( a7 )
    {
      *(_BYTE *)a4 = 0;
    }
    else
    {
      *a4 = 0;
    }
  }
  return result;
}
