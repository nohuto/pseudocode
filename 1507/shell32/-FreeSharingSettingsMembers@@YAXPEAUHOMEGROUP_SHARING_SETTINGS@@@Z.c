/*
 * XREFs of ?FreeSharingSettingsMembers@@YAXPEAUHOMEGROUP_SHARING_SETTINGS@@@Z @ 0x180558210
 * Callers:
 *     ?s_WizardThreadProc@CWizardThread@@CAKPEAX@Z @ 0x1803ECF40 (-s_WizardThreadProc@CWizardThread@@CAKPEAX@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x180559458 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall FreeSharingSettingsMembers(struct HOMEGROUP_SHARING_SETTINGS *a1)
{
  unsigned int v1; // edi
  unsigned int i; // esi

  v1 = 0;
  if ( *((_QWORD *)a1 + 2) )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 2); ++i )
      CoTaskMemFree(*(LPVOID *)(*((_QWORD *)a1 + 2) + 8LL * i));
    CoTaskMemFree(*((LPVOID *)a1 + 2));
  }
  if ( *((_QWORD *)a1 + 4) )
  {
    if ( *((_DWORD *)a1 + 6) )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*((_QWORD *)a1 + 4) + 8LL * v1++));
      while ( v1 < *((_DWORD *)a1 + 6) );
    }
    CoTaskMemFree(*((LPVOID *)a1 + 4));
  }
  memset_0(a1, 0, 0x28uLL);
}
