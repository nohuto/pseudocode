/*
 * XREFs of ?IsDelayTransition@CTopLevelWindow3D@@AEAA_NXZ
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callees:
 *     <none>
 */

bool __fastcall CTopLevelWindow3D::IsDelayTransition(CTopLevelWindow3D *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 70);
  return v1 >= 7 && v1 <= 9;
}
