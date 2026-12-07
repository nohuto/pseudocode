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
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagHIDDATA **v11; // r14
  struct tagHIDDATA *i; // r15
  int v13; // eax
  struct tagHIDDATA *v14; // rdx
  struct tagHIDDATA **j; // rax
  unsigned int v17; // [rsp+30h] [rbp-58h] BYREF
  char *v18; // [rsp+38h] [rbp-50h]
  unsigned int v19[8]; // [rsp+40h] [rbp-48h] BYREF
  struct tagRAWINPUT *v20; // [rsp+98h] [rbp+10h] BYREF

  v20 = a2;
  v19[0] = 0;
  v17 = 0;
  v7 = 0;
  if ( *((int *)a1 + 296) > 500 )
  {
    CleanOutOldInputMessages(a1);
    if ( *((_DWORD *)a1 + 296) )
    {
      LODWORD(v18) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16098);
    }
  }
  ClearWakeBit(a1, 1024, 0);
  FlushPostedRawInput(v8);
  v11 = (struct tagHIDDATA **)((char *)a1 + 1168);
  v18 = (char *)a1 + 1168;
  for ( i = 0LL; *v11; i = v14 )
  {
    v13 = GRIB_CopyHidData(*v11, v19, &v17, &v20, a4);
    if ( !v13 )
    {
      break;
    }
    if ( v13 != 1 )
    {
      v7 = -1;
      goto LABEL_22;
    }
    ++v7;
    v14 = *v11;
    *v11 = (struct tagHIDDATA *)*((_QWORD *)*v11 + 4);
    *((_QWORD *)v14 + 4) = 0LL;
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
    *j = v14;
    ++*((_DWORD *)a1 + 296);
  }
  if ( a4 <= v17 )
  {
    if ( v20 )
    {
      v7 = -1;
      UserSetLastError(122);
      goto LABEL_21;
    }
  }
  else if ( v20 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*((_QWORD *)a1 + 60) + 20LL),
      (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    goto LABEL_22;
  }
  v7 = 0;
LABEL_21:
  RtlWriteULongToUser(a3, v17);
LABEL_22:
  if ( *v11 )
  {
    SetWakeBit((__int64)a1, 1024LL, v9, v10);
  }
  return v7;
}
