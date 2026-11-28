/*
 * XREFs of ?Stub_WinHttpCompletionCallback@CHttpRequest@@KAXPEAX_KK0K@Z @ 0x1800C6260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CHttpRequest::Stub_WinHttpCompletionCallback(
        HINTERNET hInternet,
        DWORD_PTR dwContext,
        DWORD dwInternetStatus,
        _DWORD *lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  signed int v5; // ecx
  signed int v6; // eax
  void *v7; // rcx

  v5 = 0;
  if ( dwContext )
  {
    switch ( dwInternetStatus )
    {
      case 0x80000u:
        *(_DWORD *)(dwContext + 952) = dwStatusInformationLength;
        *(_QWORD *)(dwContext + 944) = lpvStatusInformation;
        break;
      case 0x100000u:
        *(_DWORD *)(dwContext + 944) = *lpvStatusInformation;
        break;
      case 0x200000u:
        v6 = *((unsigned __int16 *)lpvStatusInformation + 4) | 0x80070000;
        if ( (int)lpvStatusInformation[2] <= 0 )
          v6 = lpvStatusInformation[2];
        if ( v6 >= 0 )
          v6 = -2147467259;
        v5 = v6;
        break;
    }
    *(_DWORD *)(dwContext + 56) = v5;
    v7 = *(void **)(dwContext + 24);
    *(_DWORD *)(dwContext + 60) = dwInternetStatus;
    SetEvent(v7);
  }
}
