/*
 * XREFs of NtUserGetLatestInputMessageData
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLatestInputMessageData@Win32k@InputTraceLogging@@SAXAEBUtagINPUT_MESSAGE_DATA@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_HapticsDragDrop__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetLatestInputMessageData(volatile void *Destination)
{
  int v2; // ebx
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int128 Source; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v8; // [rsp+50h] [rbp-B8h]
  __int128 v9; // [rsp+60h] [rbp-A8h]
  __int128 v10; // [rsp+70h] [rbp-98h]
  __int128 v11; // [rsp+80h] [rbp-88h]
  __int128 v12; // [rsp+90h] [rbp-78h]
  _OWORD Destinationa[6]; // [rsp+A0h] [rbp-68h] BYREF

  memset_0(&Source, 0, 0x60uLL);
  v2 = 0;
  if ( !Destination )
  {
    goto LABEL_2;
  }
  memset_0(Destinationa, 0, sizeof(Destinationa));
  RtlCopyFromUser(Destinationa, Destination, 0x60uLL);
  Source = Destinationa[0];
  v8 = Destinationa[1];
  v9 = Destinationa[2];
  v10 = Destinationa[3];
  v11 = Destinationa[4];
  v12 = Destinationa[5];
  if ( LODWORD(Destinationa[0]) == 96 )
  {
    v3 = PtiCurrent();
    Source = *(_OWORD *)((char *)v3 + 1384);
    v8 = *(_OWORD *)((char *)v3 + 1400);
    v9 = *(_OWORD *)((char *)v3 + 1416);
    v10 = *(_OWORD *)((char *)v3 + 1432);
    v11 = *(_OWORD *)((char *)v3 + 1448);
    v12 = *(_OWORD *)((char *)v3 + 1464);
    if ( (unsigned int)Feature_HapticsDragDrop__private_IsEnabledDeviceUsageNoInline(v5, v4) )
    {
      InputTraceLogging::Win32k::GetLatestInputMessageData((const struct tagINPUT_MESSAGE_DATA *)&Source);
    }
    RtlCopyToUser(Destination, &Source, 0x60uLL);
    return 1;
  }
  else
  {
LABEL_2:
    UserSetLastError(87);
  }
  return v2;
}
