/*
 * XREFs of SHELL32_GetIconOverlayManager
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IconOverlayManagerInit
 */

__int64 __fastcall SHELL32_GetIconOverlayManager(_QWORD *a1)
{
  unsigned int v2; // ebx

  *a1 = 0LL;
  v2 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit() )
  {
    if ( !g_fLoadExternalOverlays )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180728A78 + 40LL))(qword_180728A78, 3LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180728A78 + 8LL))(qword_180728A78);
    v2 = 0;
    *a1 = qword_180728A78;
  }
  return v2;
}
