/*
 * XREFs of ?_StopThread@@YAXPEAULINKPROP_DATA@@@Z
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall _StopThread(struct LINKPROP_DATA *a1)
{
  if ( *((_DWORD *)a1 + 11) )
  {
    *((_DWORD *)a1 + 12) = 0;
    SetEvent(*((HANDLE *)a1 + 7));
  }
}
