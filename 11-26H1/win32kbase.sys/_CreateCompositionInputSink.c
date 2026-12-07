/*
 * XREFs of ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 * Callers:
 *     NtCreateCompositionInputSink
 *     NtCreateImplicitCompositionInputSink
 * Callees:
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     __security_check_cookie
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall _CreateCompositionInputSink(const struct COMPOSITION_INPUT_SINK *Source, int a2, void **a3)
{
  int CompositionInputSink; // ebx
  _DWORD Destination[2]; // [rsp+20h] [rbp-178h] BYREF
  HANDLE Handle[3]; // [rsp+28h] [rbp-170h] BYREF
  _DWORD v10[76]; // [rsp+40h] [rbp-158h] BYREF

  Handle[1] = a3;
  CompositionInputSink = 0;
  Handle[0] = (HANDLE)-1LL;
  memset(v10, 0, 0x128uLL);
  Destination[0] = 0;
  if ( Source )
  {
    RtlCopyFromUser(Destination, Source, 4uLL);
    if ( Destination[0] < 0x128u )
    {
      RtlCopyFromUser(v10, Source, 0xE8uLL);
      v10[58] = 0;
      v10[72] = a2 != 0;
    }
    else
    {
      RtlCopyFromUser(v10, Source, 0x128uLL);
      if ( a2 )
      {
        v10[72] |= 1u;
      }
    }
    v10[0] = 296;
  }
  else
  {
    CompositionInputSink = -1073741811;
  }
  if ( CompositionInputSink >= 0 )
  {
    CompositionInputSink = CompositionInputObject::KernelCreateCompositionInputSink(
                             (const struct COMPOSITION_INPUT_SINK_V2 *)v10,
                             Handle);
  }
  if ( a3 )
  {
    RtlCopyToUser(a3, Handle, 8uLL);
  }
  else
  {
    CompositionInputSink = -1073741811;
    Destination[1] = -1073741811;
  }
  if ( CompositionInputSink < 0 && Handle[0] != (HANDLE)-1LL )
  {
    NtClose(Handle[0]);
  }
  return (unsigned int)CompositionInputSink;
}
