/*
 * XREFs of IsRoamingEnabled @ 0x1805929AC
 * Callers:
 *     IsSettingSyncEnabled @ 0x1805823CC (IsSettingSyncEnabled.c)
 * Callees:
 *     sub_1805926C0 @ 0x1805926C0 (sub_1805926C0.c)
 *     sub_180592828 @ 0x180592828 (sub_180592828.c)
 *     GetSettingSyncPolicy @ 0x18059295C (GetSettingSyncPolicy.c)
 */

char __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_1805926C0((int *)&v3, 0);
  v1 = 0;
  if ( !(_DWORD)v3 && sub_180592828() && (GetSettingSyncPolicy(&v3) < 0 || (v3 & 4) == 0) )
    return 1;
  return v1;
}
