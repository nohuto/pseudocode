/*
 * XREFs of InitAnsiOem
 * Callers:
 *     NtUserInitAnsiOem
 * Callees:
 *     <none>
 */

__int64 __fastcall InitAnsiOem(volatile void *a1, volatile void *a2)
{
  int v2; // edx
  int v3; // ecx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  _OWORD *v7; // rax
  _OWORD *v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  _OWORD *v12; // rax
  _OWORD *v13; // rcx

  ProbeForRead(a1, 1uLL, 1u);
  ProbeForRead(a2, 1uLL, 1u);
  v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 21040);
  v7 = a1;
  v8 = (_OWORD *)(v5 + 1380);
  v9 = 2LL;
  v10 = 2LL;
  do
  {
    *v8 = *v7;
    v8[1] = v7[1];
    v8[2] = v7[2];
    v8[3] = v7[3];
    v8[4] = v7[4];
    v8[5] = v7[5];
    v8[6] = v7[6];
    v8 += 8;
    *(v8 - 1) = v7[7];
    v7 += 8;
    --v10;
  }
  while ( v10 );
  v11 = *(_QWORD *)(W32GetUserSessionState((_DWORD)v8, 0, v6) + 21040);
  v12 = a2;
  v13 = (_OWORD *)(v11 + 1636);
  do
  {
    *v13 = *v12;
    v13[1] = v12[1];
    v13[2] = v12[2];
    v13[3] = v12[3];
    v13[4] = v12[4];
    v13[5] = v12[5];
    v13[6] = v12[6];
    v13 += 8;
    *(v13 - 1) = v12[7];
    v12 += 8;
    --v9;
  }
  while ( v9 );
  return 1LL;
}
