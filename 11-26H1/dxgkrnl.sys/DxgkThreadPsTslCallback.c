/*
 * XREFs of ?DxgkThreadPsTslCallback@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall DxgkThreadPsTslCallback(ReferenceCounted *a1)
{
  --dword_14016AD3C;
  ReferenceCounted::Release(a1);
}
