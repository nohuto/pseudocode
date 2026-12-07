/*
 * XREFs of ?UpdateLayout@CVisual@@UEAAJ_N@Z
 * Callers:
 *     ?UpdateLayout@CContainerVisual@@UEAAJ_N@Z
 * Callees:
 *     ?DoCanvasLayout@CVisual@@SA_NAEBUtagSIZE@@AEBU_MARGINS@@0PEAUtagPOINT@@PEAU2@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CVisual::UpdateLayout(CVisual *this)
{
  const struct tagSIZE *v2; // rcx
  struct tagSIZE v4; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = (const struct tagSIZE *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    v4 = 0LL;
    v5 = 0LL;
    if ( CVisual::DoCanvasLayout(
           v2 + 8,
           (const struct _MARGINS *)((char *)this + 72),
           (const struct tagSIZE *)this + 8,
           &v5,
           &v4) )
    {
      CVisual::SetSize(this, &v4);
      CVisual::SetOffset((struct tagPOINT *)this, &v5);
    }
  }
  return 0LL;
}
