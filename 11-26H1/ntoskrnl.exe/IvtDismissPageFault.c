/*
 * XREFs of IvtDismissPageFault
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IvtIommuSendCommand
 */

char __fastcall IvtDismissPageFault(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, int a5)
{
  unsigned __int64 v6; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]

  v9 = 0LL;
  v8[0] = 9LL;
  WORD1(v8[0]) = a3;
  v6 = v8[0];
  if ( a2 != -1 )
  {
    v6 = ((unsigned __int64)a2 << 32) & 0xFFFFF00000000LL ^ (v8[0] & 0xFFF00000FFFFFFEFuLL | 0x10);
    v8[0] = v6;
  }
  v8[1] = (8LL * (a4 & 0x1FF)) | 4;
  if ( a5 < 0 )
  {
    v8[0] = v6 & 0xFFFFFFFFFFFF0FFFuLL | 0x1000;
  }
  return IvtIommuSendCommand(a1, v8, 0);
}
