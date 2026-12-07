/*
 * XREFs of ResFwBackgroundTransition
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryDisable
 *     BgpFwLibraryEnable
 * Callees:
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 */

void __fastcall ResFwBackgroundTransition(int a1)
{
  int v1; // ecx

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
      {
        ResFwpDestroyBackground();
      }
    }
    else
    {
      ResFwpPageOutBackground();
    }
  }
  else
  {
    ResFwpPageInBackground();
  }
}
