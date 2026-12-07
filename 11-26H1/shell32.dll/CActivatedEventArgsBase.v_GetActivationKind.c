/*
 * XREFs of ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBackgroundExtensionContract@@YA_NPEBG@Z
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 __fastcall CActivatedEventArgsBase::v_GetActivationKind(
        CActivatedEventArgsBase *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Activation::ActivationKind *a3)
{
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v6; // r8
  int v7; // r14d
  unsigned int i; // ebx
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF

  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  *(_DWORD *)a3 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = SplitActionAndServiceId(a2, &string, v6);
  if ( v7 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  }
  for ( i = 0; i < 0x2F; ++i )
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, (&off_180627B80)[2 * i], -1, 0) == 2 )
    {
      *(_DWORD *)a3 = *((_DWORD *)&off_180627B80 + 4 * i + 2);
      goto LABEL_12;
    }
  }
  if ( !IsBackgroundExtensionContract(StringRawBuffer) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
LABEL_12:
  WindowsDeleteString(string);
  return (unsigned int)v7;
}
