/*
 * XREFs of KdpPrint
 * Callers:
 *     KdpTrap
 * Callees:
 *     __security_check_cookie
 *     KdCopyToUser
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdLogDbgPrint
 *     KdpPrintString
 *     ProbeForRead
 */

__int64 __fastcall KdpPrint(
        unsigned int a1,
        unsigned int a2,
        _BYTE *a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        _BYTE *a8)
{
  _BYTE *v8; // r15
  __int64 v9; // r11
  unsigned int v10; // r10d
  unsigned int v11; // ebx
  unsigned __int16 v12; // si
  void *v13; // rsp
  __int64 v14; // r9
  bool v15; // di
  __int64 v16; // rcx
  _BYTE v18[480]; // [rsp+0h] [rbp-200h] BYREF
  __int128 v19; // [rsp+200h] [rbp+0h] BYREF

  v8 = a3;
  v19 = 0LL;
  v9 = 101LL;
  if ( a1 < 0x9C )
  {
    v9 = a1;
  }
  v10 = 3;
  if ( a1 < 0x9C )
  {
    v10 = a2;
  }
  *a8 = 0;
  if ( v10 <= 0x1F )
  {
    v10 = 1 << v10;
  }
  if ( (v10 & Kd_WIN2000_Mask) != 0 || (_mm_lfence(), (v10 & *(_DWORD *)*(&KdComponentTable + v9)) != 0) )
  {
    v12 = 512;
    if ( a4 <= 0x200u )
    {
      v12 = a4;
    }
    if ( a5 )
    {
      ProbeForRead(a3, v12, 1u);
      v13 = alloca(512LL);
      KdCopyToUser(v18, v8, v12, v14);
      v8 = v18;
    }
    *((_QWORD *)&v19 + 1) = v8;
    LOWORD(v19) = v12;
    KdLogDbgPrint((unsigned __int16 *)&v19);
    if ( (_BYTE)KdDebuggerNotPresent && !KdEventLoggingPresent )
    {
      v11 = -1073741667;
      goto LABEL_24;
    }
    v15 = KdEnterDebugger(a6, a7);
    if ( KdpPrintString((unsigned __int16 *)&v19) )
    {
      v11 = -2147483645;
      if ( KdDisableNoUmExBreakFix || !a5 || !KdIgnoreUmExceptions )
      {
        goto LABEL_23;
      }
      LOBYTE(word_140F4C304) = 1;
    }
    v11 = 0;
LABEL_23:
    LOBYTE(v16) = v15;
    KdExitDebugger(v16);
    goto LABEL_24;
  }
  v11 = 0;
LABEL_24:
  *a8 = 1;
  return v11;
}
