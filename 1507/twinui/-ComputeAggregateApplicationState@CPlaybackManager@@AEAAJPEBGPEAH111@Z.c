/*
 * XREFs of ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z @ 0x1801B74C8
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEBGW4IMM_APP_CHANGED@@@Z @ 0x180443D10 (-ApplicationChanged@CPlaybackManager@@UEAAJPEBGW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     ??$ForeachApplication@V_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@CPlaybackManager@@AEAAJPEBGV_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@Z @ 0x18013A518 (--$ForeachApplication@V_lambda_1609a087b2688f1f6b3ce93a606dc50c_@@@CPlaybackManager@@AEAAJPEBGV_.c)
 */

__int64 __fastcall CPlaybackManager::ComputeAggregateApplicationState(
        CPlaybackManager *this,
        const unsigned __int16 *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int *v6; // rsi
  int *v8; // r14
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-40h]
  __int128 v12; // [rsp+30h] [rbp-30h]
  _OWORD v13[2]; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF
  int v15; // [rsp+98h] [rbp+38h] BYREF

  *a3 = 0;
  v6 = a5;
  v8 = a6;
  *a4 = 0;
  LODWORD(a5) = 0;
  *v6 = 0;
  *v8 = 0;
  LODWORD(a6) = 0;
  v14 = 0;
  v15 = 0;
  *(_QWORD *)&v11 = &a5;
  *((_QWORD *)&v11 + 1) = &a6;
  *(_QWORD *)&v12 = &v14;
  *((_QWORD *)&v12 + 1) = &v15;
  v13[0] = v11;
  v13[1] = v12;
  result = CPlaybackManager::ForeachApplication<_lambda_1609a087b2688f1f6b3ce93a606dc50c_>(
             (__int64)this,
             (__int64)a2,
             v13);
  if ( (int)result >= 0 )
  {
    *a3 = (int)a5;
    *a4 = (int)a6;
    *v6 = v14;
    *v8 = v15;
  }
  return result;
}
