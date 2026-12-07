/*
 * XREFs of ?TPAAPShouldAllowNow@@YAHKH@Z
 * Callers:
 *     EditionLegacyTouchPadMouseAllowTap
 * Callees:
 *     <none>
 */

__int64 __fastcall TPAAPShouldAllowNow()
{
  unsigned int v0; // ebx
  int v1; // edi
  __int64 v2; // rsi
  signed __int64 v3; // r14
  LARGE_INTEGER v4; // r15
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // r12
  __int64 UserSessionState; // rax
  unsigned int v13; // r9d
  signed __int64 v14; // rax
  LONGLONG v15; // rax
  LARGE_INTEGER v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-39h]
  _DWORD v19[4]; // [rsp+30h] [rbp-29h]
  __int64 v20; // [rsp+40h] [rbp-19h]
  int v21; // [rsp+48h] [rbp-11h]
  int v22; // [rsp+4Ch] [rbp-Dh]
  int v23; // [rsp+50h] [rbp-9h]
  __int64 v24; // [rsp+54h] [rbp-5h]
  int v25; // [rsp+5Ch] [rbp+3h]
  int v26; // [rsp+60h] [rbp+7h]
  int v27; // [rsp+64h] [rbp+Bh]
  __int64 v28; // [rsp+68h] [rbp+Fh]
  int v29; // [rsp+70h] [rbp+17h]
  int v30; // [rsp+74h] [rbp+1Bh]
  int v31; // [rsp+78h] [rbp+1Fh]
  int v32; // [rsp+7Ch] [rbp+23h]
  int v33; // [rsp+80h] [rbp+27h]
  int v34; // [rsp+84h] [rbp+2Bh]
  int v35; // [rsp+88h] [rbp+2Fh]
  int v36; // [rsp+8Ch] [rbp+33h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp+77h] BYREF

  v21 = 250;
  v19[2] = 750;
  v23 = 750;
  v19[3] = 1250;
  v0 = 0;
  v20 = 1250LL;
  v1 = 4;
  v24 = 750LL;
  v28 = 750LL;
  v31 = 1000;
  v32 = 1000;
  v34 = 1000;
  v19[0] = 0;
  v19[1] = 500;
  v22 = 500;
  v25 = 150;
  v26 = 300;
  v27 = 500;
  v29 = 4000;
  v30 = 2000;
  v33 = 2000;
  v35 = 500;
  v36 = 50;
  PerformanceFrequency.QuadPart = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v11 = *(int *)(W32GetUserSessionState(v6, v5, v7) + 17820);
  if ( !(_DWORD)v11 )
  {
    v1 = 0;
    goto LABEL_9;
  }
  UserSessionState = W32GetUserSessionState(v9, v8, v10);
  v13 = v19[v11];
  v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17768), 0LL, 0LL);
  v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(UserSessionState + 17776), 0LL, 0LL);
  v3 = v14;
  if ( v2 <= 0 )
  {
LABEL_9:
    v16 = PerformanceFrequency;
    goto LABEL_10;
  }
  if ( v14 <= v2 )
  {
    v13 = 2000;
    v15 = 1000 * (v4.QuadPart - v2);
  }
  else
  {
    v15 = 1000 * (v4.QuadPart - v14);
  }
  v16 = PerformanceFrequency;
  if ( v15 / PerformanceFrequency.QuadPart < v13 )
  {
    v0 = 1;
  }
LABEL_10:
  LODWORD(v18) = v1;
  EtwTraceTouchPadAAP(
    1000 * v2 / v16.QuadPart,
    (unsigned int)(1000 * v3 / v16.QuadPart),
    1000 * v4.QuadPart / v16.QuadPart,
    v0,
    v18);
  return v0 ^ 1;
}
