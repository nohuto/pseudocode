/*
 * XREFs of ?_AreSameGroup@CTileRearrangeEngine@@AEAA_NII@Z @ 0x1802F7DE4
 * Callers:
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CTileRearrangeEngine::_AreSameGroup(CTileRearrangeEngine *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 v6; // rdi
  int v8; // [rsp+38h] [rbp-29h] BYREF
  __int64 v9; // [rsp+40h] [rbp-21h]
  __int64 v10; // [rsp+48h] [rbp-19h]
  int v11; // [rsp+50h] [rbp-11h]
  int v12; // [rsp+54h] [rbp-Dh]
  int v13; // [rsp+58h] [rbp-9h]
  int v14; // [rsp+5Ch] [rbp-5h]
  int v15; // [rsp+60h] [rbp-1h]
  int v16; // [rsp+64h] [rbp+3h]
  __int64 v17; // [rsp+68h] [rbp+7h]
  int v18; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v19; // [rsp+78h] [rbp+17h]
  __int64 v20; // [rsp+80h] [rbp+1Fh]
  int v21; // [rsp+88h] [rbp+27h]
  int v22; // [rsp+8Ch] [rbp+2Bh]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]
  int v25; // [rsp+98h] [rbp+37h]
  int v26; // [rsp+9Ch] [rbp+3Bh]
  __int64 v27; // [rsp+A0h] [rbp+3Fh]

  v3 = *((_QWORD *)this + 28);
  v23 = -1;
  v24 = -1;
  v18 = 0;
  v19 = 0LL;
  v22 = 1;
  v26 = 1;
  v20 = 0LL;
  v21 = 0;
  v25 = 0;
  v27 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v3 + 32LL))(
    v3,
    a2,
    0LL,
    &v18,
    0LL,
    0LL);
  v6 = *((_QWORD *)this + 28);
  v13 = -1;
  v14 = -1;
  v12 = 1;
  v16 = 1;
  v8 = 0;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v15 = 0;
  v17 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
    v6,
    a3,
    0LL,
    &v8,
    0LL,
    0LL);
  return v19 == v9;
}
