/*
 * XREFs of FatalAppExitA @ 0x1800C0680
 * Callers:
 *     <none>
 * Callees:
 *     FatalAppExitW @ 0x1800C06F0 (FatalAppExitW.c)
 */

void __stdcall FatalAppExitA(UINT uAction, LPCSTR lpMessageText)
{
  struct _TEB *v2; // rbx
  int inited; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = NtCurrentTeb();
  inited = RtlInitAnsiStringEx(&DestinationString, lpMessageText);
  if ( inited < 0 )
    RtlRaiseStatus(inited);
  if ( RtlAnsiStringToUnicodeString(&v2->StaticUnicodeString, &DestinationString, 0) < 0 )
    RtlExitUserProcess(0);
  FatalAppExitW(uAction, v2->StaticUnicodeString.Buffer);
}
