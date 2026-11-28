/*
 * XREFs of ?_UpdateGFAAndGVIInfoCB@@YAKPEAX@Z @ 0x180440E00
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?Release@GFAGVICALL@@QEAAXXZ @ 0x1804401A8 (-Release@GFAGVICALL@@QEAAXXZ.c)
 */

__int64 __fastcall _UpdateGFAAndGVIInfoCB(LPVOID a1)
{
  __int64 v2; // rdi
  DWORD FileAttributesW; // eax
  BOOL VolumeInformationW; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MtPtRemote_UpdateInfoThread_Start);
  _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  v2 = *((_QWORD *)a1 + 3);
  FileAttributesW = GetFileAttributesW((LPCWSTR)a1 + 8);
  *(_DWORD *)v2 = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    VolumeInformationW = GetVolumeInformationW(
                           (LPCWSTR)a1 + 8,
                           (LPWSTR)(v2 + 4),
                           0x21u,
                           (LPDWORD)(v2 + 72),
                           (LPDWORD)(v2 + 76),
                           (LPDWORD)(v2 + 80),
                           (LPWSTR)(v2 + 84),
                           0x1Eu);
    *(_DWORD *)(v2 + 144) = VolumeInformationW;
    if ( VolumeInformationW )
      *(_DWORD *)(v2 + 148) = GetTickCount();
  }
  SetEvent(*((HANDLE *)a1 + 1));
  GFAGVICALL::Release((GFAGVICALL *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MtPtRemote_UpdateInfoThread_Stop);
  return 0LL;
}
