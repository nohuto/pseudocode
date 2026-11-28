/*
 * XREFs of ?IsRunning@CBackstackApp@@UEAA_NXZ @ 0x1801F8EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_BOOL8 __fastcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 56LL))(*((_QWORD *)this + 2), &v2);
  return v2 != 0;
}
