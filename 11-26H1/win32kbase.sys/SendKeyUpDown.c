/*
 * XREFs of ?SendKeyUpDown@@YAXEE@Z
 * Callers:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     GetCurrentKbdTables
 *     InternalMapVirtualKeyEx
 *     xxxProcessKeyEvent
 */

void __fastcall SendKeyUpDown(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 CurrentKbdTables; // rax
  __int64 v5; // r8
  _OWORD v6[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = (unsigned __int8)a1;
  v3 = (unsigned __int8)a1;
  LOWORD(v3) = (unsigned __int8)a1 | 0x4000;
  memset(v6, 0, sizeof(v6));
  WORD1(v6[0]) = v3;
  if ( (_BYTE)a2 )
  {
    LOWORD(v3) = (unsigned __int8)a1 | 0xC000;
    WORD1(v6[0]) = v3;
  }
  CurrentKbdTables = GetCurrentKbdTables(a1, a2, v3);
  if ( CurrentKbdTables )
  {
    LOBYTE(v6[0]) = InternalMapVirtualKeyEx(v2, 0, CurrentKbdTables);
  }
  LOBYTE(v5) = 1;
  xxxProcessKeyEvent((unsigned __int8 *)v6, 0LL, v5, 0, 0LL, 0LL, -1LL);
}
