/*
 * XREFs of ?GetView@CDefView@@UEAAJPEAU_GUID@@K@Z @ 0x180197CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18003FDA4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::GetView(struct IViewSettings **this, struct _GUID *a2, int a3)
{
  int v3; // eax
  __int64 result; // rax

  if ( a3 < 0 )
  {
    if ( a3 != -2 )
    {
      if ( a3 == -1 )
      {
        IViewSettings_GetViewMode(this[173]);
        return SVIDFromViewMode();
      }
      return 2147942487LL;
    }
LABEL_7:
    result = 0LL;
    *a2 = VID_DefaultView;
    return result;
  }
  v3 = 8;
  if ( (unsigned int)a3 <= 8 )
    v3 = a3;
  if ( (unsigned int)(v3 + 1) <= 8 )
    return SVIDFromViewMode();
  if ( v3 == a3 )
    goto LABEL_7;
  return 2147942487LL;
}
