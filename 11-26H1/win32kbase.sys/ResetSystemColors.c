/*
 * XREFs of ?ResetSystemColors@@YAXXZ
 * Callers:
 *     xxxResetDisplayDevice
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     xxxSetSysColors
 */

void __fastcall ResetSystemColors(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD v6[1103]; // [rsp+0h] [rbp-1264h]
  _BYTE v7[8]; // [rsp+114Ch] [rbp-118h] BYREF
  __int64 v8; // [rsp+1154h] [rbp-110h]
  int v9[32]; // [rsp+115Ch] [rbp-108h] BYREF
  char v10[136]; // [rsp+11DCh] [rbp-88h] BYREF

  v3 = 0;
  v4 = 1111LL;
  do
  {
    v6[v4 + 32] = v3++;
    a1 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
    v6[v4] = *(_DWORD *)(v4 * 4 + a1);
    ++v4;
  }
  while ( v3 < 0x1F );
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v7);
  xxxSetSysColors(v5, v3, v10, v9, 6);
  if ( v7[0] )
  {
    --*(_DWORD *)(v8 + 28);
  }
}
