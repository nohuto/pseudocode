/*
 * XREFs of ??1DEVEXCLUDEWNDOBJ@@QEAA@XZ
 * Callers:
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callees:
 *     EngControlSprites
 */

void __fastcall DEVEXCLUDEWNDOBJ::~DEVEXCLUDEWNDOBJ(WNDOBJ **this)
{
  WNDOBJ *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    EngControlSprites(v1, 2u);
  }
}
