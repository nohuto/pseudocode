/*
 * XREFs of NtQueryCompositionInputSink
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInputQueueTypes@CInputSink@@QEBAJPEAUCOMPOSITION_INPUT_SINK_QUERY_V2@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     __security_check_cookie
 *     RIMLockShared
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtQueryCompositionInputSink(void *a1, volatile void *Destination, __int64 a3)
{
  BOOL IsCurrentProcessDwm; // eax
  signed int InputQueueTypes; // ebx
  unsigned __int64 *v7; // rsi
  size_t v8; // r8
  int Destinationa; // [rsp+20h] [rbp-58h] BYREF
  PVOID Object; // [rsp+28h] [rbp-50h] BYREF
  int v12; // [rsp+30h] [rbp-48h]
  volatile void *v13; // [rsp+38h] [rbp-40h]
  __int128 Source; // [rsp+40h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]

  Object = a1;
  v13 = Destination;
  Source = 0LL;
  v15 = 0LL;
  Destinationa = 0;
  IsCurrentProcessDwm = UserIsCurrentProcessDwm((__int64)a1, (__int64)Destination, a3);
  InputQueueTypes = !IsCurrentProcessDwm ? 0xC0000022 : 0;
  if ( IsCurrentProcessDwm )
  {
    RtlCopyFromUser(&Destinationa, Destination, 4uLL);
    if ( Destinationa == 20 )
    {
      RtlCopyFromUser(&Source, Destination, 0x14uLL);
      HIDWORD(v15) = 0;
    }
    else if ( Destinationa == 24 )
    {
      RtlCopyFromUser(&Source, Destination, 0x18uLL);
    }
    else
    {
      InputQueueTypes = -1073741811;
      v12 = -1073741811;
    }
  }
  if ( InputQueueTypes >= 0 )
  {
    Object = 0LL;
    InputQueueTypes = CompositionInputObject::ResolveHandle(a1, 1u, 1, (struct CompositionInputObject **)&Object);
    if ( InputQueueTypes >= 0 )
    {
      v7 = (unsigned __int64 *)Object;
      RIMLockShared((PULONG_PTR)Object + 4);
      InputQueueTypes = CInputSink::QueryInputQueueTypes(
                          (CInputSink *)(v7 + 3),
                          (struct COMPOSITION_INPUT_SINK_QUERY_V2 *)&Source);
      CPushLock::ReleaseLock(v7 + 4);
      ObfDereferenceObject(v7);
    }
    if ( InputQueueTypes >= 0 )
    {
      if ( Destinationa == 20 )
      {
        v8 = 20LL;
        goto LABEL_14;
      }
      if ( Destinationa == 24 )
      {
        v8 = 24LL;
LABEL_14:
        RtlCopyToUser(Destination, &Source, v8);
      }
    }
  }
  return (unsigned int)InputQueueTypes;
}
