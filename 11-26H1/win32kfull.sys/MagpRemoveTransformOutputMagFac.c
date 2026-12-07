/*
 * XREFs of MagpRemoveTransformOutputMagFac
 * Callers:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 * Callees:
 *     memcmp
 */

int __fastcall MagpRemoveTransformOutputMagFac(float *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm5_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm1_4

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  v6 = *(_QWORD *)(*(_QWORD *)(UserSessionState + 20312) + 232LL);
  if ( v6 )
  {
    LODWORD(UserSessionState) = *(_DWORD *)(v6 + 16);
    if ( (UserSessionState & 2) != 0 )
    {
      LODWORD(UserSessionState) = memcmp((const void *)(v6 + 88), &xmmword_1403635A0, 0x20uLL);
      if ( (_DWORD)UserSessionState )
      {
        v7 = *(double *)(v6 + 88);
        v8 = *(double *)(v6 + 104);
        v9 = *(double *)(v6 + 112);
        if ( v7 != 1.0 || v8 != 0.0 || v9 != 0.0 )
        {
          v10 = a1[12] - v8;
          v11 = a1[13] - v9;
          a1[12] = v10;
          a1[13] = v11;
          if ( v7 != 0.0 )
          {
            v12 = a1[5] / v7;
            *a1 = *a1 / v7;
            a1[5] = v12;
            a1[12] = v10 / v7;
            a1[13] = v11 / v7;
          }
        }
      }
    }
  }
  return UserSessionState;
}
