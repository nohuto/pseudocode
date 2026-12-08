/*
 * XREFs of ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 * Callers:
 *     NtUserGetRawInputBuffer
 * Callees:
 *     ?CleanOutOldInputMessages@@YAXPEAUtagTHREADINFO@@@Z
 *     ?ClearWakeBit@@YAXPEAUtagTHREADINFO@@IH@Z
 *     ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 *     ?GRIB_CopyHidData@@YAIQEAUtagHIDDATA@@PEAI1PEAPEAUtagRAWINPUT@@I@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     SetWakeBit
 *     UserSetLastError
 */

__int64 __fastcall GetRawInputBuffer_NoUserCrit(
        struct tagTHREADINFO *a1,
        struct tagRAWINPUT *a2,
        unsigned int *a3,
        unsigned int a4)
{
  unsigned int v7; // esi
  _SLIST_HEADER *v8; // rcx
  struct tagHIDDATA **v9; // r14
  struct tagHIDDATA *i; // r15
  int v11; // eax
  struct tagHIDDATA *v12; // rdx
  struct tagHIDDATA **j; // rax
  unsigned int v15; // [rsp+30h] [rbp-58h] BYREF
  char *v16; // [rsp+38h] [rbp-50h]
  unsigned int v17[8]; // [rsp+40h] [rbp-48h] BYREF
  struct tagRAWINPUT *v18; // [rsp+98h] [rbp+10h] BYREF

  v18 = a2;
  v17[0] = 0;
  v15 = 0;
  v7 = 0;
  if ( *((int *)a1 + 296) > 500 )
  {
    CleanOutOldInputMessages(a1);
    if ( *((_DWORD *)a1 + 296) )
    {
      LODWORD(v16) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16098);
    }
  }
  ClearWakeBit(a1, 1024, 0);
  FlushPostedRawInput(v8);
  v9 = (struct tagHIDDATA **)((char *)a1 + 1168);
  v16 = (char *)a1 + 1168;
  for ( i = 0LL; *v9; i = v12 )
  {
    v11 = GRIB_CopyHidData(*v9, v17, &v15, &v18, a4);
    if ( !v11 )
    {
      break;
    }
    if ( v11 != 1 )
    {
      v7 = -1;
      goto LABEL_22;
    }
    ++v7;
    v12 = *v9;
    *v9 = (struct tagHIDDATA *)*((_QWORD *)*v9 + 4);
    *((_QWORD *)v12 + 4) = 0LL;
    if ( i )
    {
      j = (struct tagHIDDATA **)((char *)i + 32);
    }
    else
    {
      for ( j = (struct tagHIDDATA **)((char *)a1 + 1176); *j; j = (struct tagHIDDATA **)((char *)*j + 32) )
      {
        ;
      }
    }
    *j = v12;
    ++*((_DWORD *)a1 + 296);
  }
  if ( a4 <= v15 )
  {
    if ( v18 )
    {
      v7 = -1;
      UserSetLastError(122);
      goto LABEL_21;
    }
  }
  else if ( v18 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*((_QWORD *)a1 + 60) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    goto LABEL_22;
  }
  v7 = 0;
LABEL_21:
  RtlWriteULongToUser(a3, v15);
LABEL_22:
  if ( *v9 )
  {
    SetWakeBit((__int64)a1, 1024LL);
  }
  return v7;
}
