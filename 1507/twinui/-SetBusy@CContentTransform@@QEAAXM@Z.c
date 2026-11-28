/*
 * XREFs of ?SetBusy@CContentTransform@@QEAAXM@Z @ 0x180562BE4
 * Callers:
 *     ?Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z @ 0x180561E80 (-Schedule@CStoryboard@@QEAAXPEAVCMotionBackground@@PEA_N@Z.c)
 * Callees:
 *     Template_pd @ 0x180562C38 (Template_pd.c)
 */

void __fastcall CContentTransform::SetBusy(CContentTransform *this, float a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx

  *((_DWORD *)this + 10) = clock() - (int)(float)(a2 * -1000.0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_pd(v4, v3, *((_QWORD *)this + 20));
}
