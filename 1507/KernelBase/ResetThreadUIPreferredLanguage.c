/*
 * XREFs of ResetThreadUIPreferredLanguage @ 0x1800173A0
 * Callers:
 *     SetThreadUILanguage @ 0x180017590 (SetThreadUILanguage.c)
 * Callees:
 *     GetConsoleOutputCP @ 0x1800174A0 (GetConsoleOutputCP.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 ResetThreadUIPreferredLanguage()
{
  WCHAR *v0; // rbx
  NTSTATUS ThreadPreferredUILanguages; // edi
  ULONG v3; // esi
  WCHAR *Heap; // rax
  ULONG NumberOfLanguages; // [rsp+28h] [rbp-E0h] BYREF
  ULONG v6; // [rsp+2Ch] [rbp-DCh] BYREF
  UINT ConsoleOutputCP; // [rsp+30h] [rbp-D8h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-D4h] BYREF
  WCHAR Languages[264]; // [rsp+38h] [rbp-D0h] BYREF

  v6 = 0;
  NumberOfLanguages = 0;
  ConsoleOutputCP = 0;
  ReturnLength = 260;
  v0 = Languages;
  ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Languages, &ReturnLength);
  if ( ThreadPreferredUILanguages == -1073741789 )
  {
    v3 = ReturnLength;
    if ( ReturnLength > 0x104 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * ReturnLength);
      v0 = Heap;
      if ( !Heap )
        return (unsigned int)ThreadPreferredUILanguages;
      v6 = v3;
      ThreadPreferredUILanguages = RtlGetThreadPreferredUILanguages(0x40u, &NumberOfLanguages, Heap, &v6);
    }
  }
  else
  {
    v0 = Languages;
  }
  if ( v0 )
  {
    if ( ThreadPreferredUILanguages >= 0 )
    {
      ConsoleOutputCP = GetConsoleOutputCP();
      RtlSetThreadPreferredUILanguages(33024LL, 0LL, &ConsoleOutputCP);
      ThreadPreferredUILanguages = RtlSetThreadPreferredUILanguages(8LL, v0, &NumberOfLanguages);
    }
    if ( v0 != Languages )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v0);
  }
  return (unsigned int)ThreadPreferredUILanguages;
}
