/*
 * XREFs of SetThreadFlags @ 0x18014EA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SetThreadFlags(int a1, int a2)
{
  __int64 v2; // rsi
  signed int v4; // ebx
  DWORD *v5; // rax
  signed int Value; // ebp
  signed int LastError; // eax
  DWORD *v8; // rax

  v2 = a2;
  v4 = -2147467259;
  if ( *(_DWORD *)Global_WindowsStorage_tlsThreadFlags() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_tlsThreadFlags();
    Value = (unsigned int)TlsGetValue(*v5);
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 >= 0 )
    {
      v8 = (DWORD *)Global_WindowsStorage_tlsThreadFlags();
      TlsSetValue(*v8, (LPVOID)(v2 | Value & (unsigned __int64)~a1));
    }
  }
  return (unsigned int)v4;
}
