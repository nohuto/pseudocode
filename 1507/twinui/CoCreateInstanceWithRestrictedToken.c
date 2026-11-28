/*
 * XREFs of CoCreateInstanceWithRestrictedToken @ 0x180529C88
 * Callers:
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180511DA0 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     CloseHandle_0 @ 0x18013B4A6 (CloseHandle_0.c)
 *     ?_InitRestrictedProcess@@YAJPEAPEAX0@Z @ 0x180529AF0 (-_InitRestrictedProcess@@YAJPEAPEAX0@Z.c)
 *     _CreateInstanceInProcess @ 0x180529CF4 (_CreateInstanceInProcess.c)
 */

__int64 __fastcall CoCreateInstanceWithRestrictedToken(void *a1, void *a2, _QWORD *a3)
{
  int inited; // ebx
  HANDLE v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp+10h] BYREF

  hObject = a2;
  v6 = a1;
  *a3 = 0LL;
  inited = _InitRestrictedProcess(&hObject, &v6);
  if ( inited >= 0 )
  {
    inited = CreateInstanceInProcess(hObject, (__int64)a3);
    CloseHandle_0(hObject);
    CloseHandle_0(v6);
  }
  return (unsigned int)inited;
}
