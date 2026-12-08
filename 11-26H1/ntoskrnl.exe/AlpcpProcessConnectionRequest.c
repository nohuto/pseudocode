/*
 * XREFs of AlpcpProcessConnectionRequest
 * Callers:
 *     AlpcpConnectPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpDispatchConnectionRequest
 *     AlpcpExposeAttributes
 *     AlpcpFormatConnectionRequest
 *     AlpcpGetDataFromMessage
 *     AlpcpLogConnectFail
 *     AlpcpLogConnectRequest
 *     AlpcpLogConnectSuccess
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpProbeForWriteMessageHeader
 *     AlpcpProbeMessageAttributes
 *     AlpcpReceiveSynchronousReply
 *     AlpcpUnlockMessage
 *     memset_0
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall AlpcpProcessConnectionRequest(
        __int64 a1,
        int a2,
        char *a3,
        unsigned __int64 *a4,
        unsigned int *a5,
        unsigned int *a6,
        LARGE_INTEGER *a7,
        char a8)
{
  __int64 v11; // rax
  char PreviousMode; // r12
  __int64 v13; // rbx
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  ULONG_PTR v18; // r14
  unsigned int v19; // ebx
  unsigned int v20; // eax
  unsigned int v21; // r14d
  int v22; // ecx
  ULONG_PTR v23; // rbx
  unsigned __int64 v24; // rax
  volatile void *v25; // rdx
  void *v26; // r12
  char *v27; // rdx
  unsigned __int16 v28; // dx
  unsigned __int64 v29; // r12
  int v30; // [rsp+50h] [rbp-128h]
  unsigned int v31; // [rsp+58h] [rbp-120h]
  ULONG_PTR BugCheckParameter2; // [rsp+60h] [rbp-118h] BYREF
  LARGE_INTEGER *v33; // [rsp+68h] [rbp-110h]
  __int64 v34; // [rsp+70h] [rbp-108h]
  unsigned __int64 ULong64FromUser; // [rsp+88h] [rbp-F0h]
  __int64 v36; // [rsp+90h] [rbp-E8h] BYREF
  unsigned int *v37; // [rsp+98h] [rbp-E0h]
  __int128 Destination; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v39; // [rsp+B0h] [rbp-C8h]
  __int64 v40; // [rsp+C0h] [rbp-B8h]
  unsigned __int64 v41; // [rsp+C8h] [rbp-B0h]
  __int64 *v42; // [rsp+D0h] [rbp-A8h]
  _QWORD v43[6]; // [rsp+E0h] [rbp-98h] BYREF
  int v44; // [rsp+110h] [rbp-68h]
  __int128 Source; // [rsp+120h] [rbp-58h] BYREF
  __int64 v46; // [rsp+130h] [rbp-48h]

  v34 = a1;
  v37 = a6;
  v33 = a7;
  memset_0(v43, 0, 0x40uLL);
  BugCheckParameter2 = 0LL;
  Destination = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v36 = 0LL;
  if ( (a2 & 0x10000) != 0 )
  {
    return 3221225485LL;
  }
  v30 = 0;
  ULong64FromUser = -1LL;
  if ( a8 )
  {
    if ( a3 )
    {
      AlpcpProbeForWriteMessageHeader((unsigned __int64)a3, a2);
      AlpcpProbeAndCaptureMessageHeader(a3, &Destination, a2);
    }
    if ( a4 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a4);
      v41 = ULong64FromUser;
      v11 = RtlReadULong64FromUser((__int64)a4);
      RtlWriteULong64ToUser(a4, v11);
    }
    PreviousMode = 1;
    if ( a6 )
    {
      v30 = AlpcpProbeMessageAttributes(a2, a6, 1);
    }
    if ( a7 )
    {
      v36 = RtlReadULong64FromUser((__int64)a7);
      v33 = (LARGE_INTEGER *)&v36;
      v42 = &v36;
    }
  }
  else
  {
    if ( a3 )
    {
      Destination = *(_OWORD *)a3;
      v39 = *((_OWORD *)a3 + 1);
      v40 = *((_QWORD *)a3 + 4);
    }
    if ( a4 )
    {
      ULong64FromUser = *a4;
    }
    PreviousMode = 1;
    if ( a6 )
    {
      v30 = *a6;
    }
  }
  v13 = v34;
  result = AlpcpFormatConnectionRequest(
             &BugCheckParameter2,
             a2,
             v34,
             (__int64)a3,
             (unsigned __int16 *)&Destination,
             a5,
             0LL,
             0LL,
             0,
             a8);
  if ( (int)result >= 0 )
  {
    v18 = BugCheckParameter2;
    v31 = *(_DWORD *)(BugCheckParameter2 + 264);
    if ( AlpcpLogEnabled )
    {
      AlpcpLogConnectRequest(BugCheckParameter2);
    }
    v43[0] = v13;
    v43[1] = v18;
    v44 = a2;
    result = AlpcpDispatchConnectionRequest((__int64)v43, v15, v16, v17);
    v19 = result;
    if ( (int)result >= 0 )
    {
      if ( (a2 & 0x20000) == 0 )
      {
        return result;
      }
      if ( (a2 & 0x100000) == 0 )
      {
        PreviousMode = KeGetCurrentThread()->PreviousMode;
      }
      BugCheckParameter2 = 0LL;
      v20 = AlpcpReceiveSynchronousReply((__int64)v43, PreviousMode, (__int64 *)&BugCheckParameter2, v30, v33);
      v21 = v20;
      if ( v20 )
      {
        if ( AlpcpLogEnabled )
        {
          AlpcpLogConnectFail(v31, v20);
        }
        if ( (*(_BYTE *)(v34 + 416) & 0x10) != 0 )
        {
          return (unsigned int)-1073741759;
        }
      }
      else
      {
        if ( AlpcpLogEnabled )
        {
          AlpcpLogConnectSuccess(v31);
        }
        if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
        {
          v22 = 40;
        }
        else
        {
          v22 = 24;
        }
        v23 = BugCheckParameter2;
        v24 = v22 + (unsigned int)*(unsigned __int16 *)(BugCheckParameter2 + 240);
        LODWORD(v33) = v22 + *(unsigned __int16 *)(BugCheckParameter2 + 240);
        if ( a4 )
        {
          v29 = (unsigned int)v24;
          if ( (unsigned int)v24 > ULong64FromUser )
          {
            AlpcpUnlockMessage(BugCheckParameter2);
            if ( a8 )
            {
              RtlWriteULong64ToUser(a4, (unsigned int)v29);
            }
            else
            {
              *a4 = v29;
            }
            return 3221225507LL;
          }
        }
        if ( a3 )
        {
          if ( a2 >= 0 || (a2 & 0x40000000) != 0 )
          {
            v25 = (volatile void *)(BugCheckParameter2 + 240);
            if ( a8 )
            {
              RtlCopyToUser(a3, v25, 0x28uLL);
            }
            else
            {
              RtlCopyVolatileMemory(a3, v25, 0x28uLL);
            }
            v26 = (void *)v34;
            if ( _bittest((const signed __int32 *)(v34 + 256), 0xCu) )
            {
              *((_WORD *)a3 + 2) = *(_WORD *)(v23 + 244) & 0xC00F;
            }
            v27 = a3 + 40;
          }
          else
          {
            Source = 0LL;
            v46 = 0LL;
            LOWORD(Source) = *(_WORD *)(BugCheckParameter2 + 240);
            WORD1(Source) = Source + 24;
            v28 = *(_WORD *)(BugCheckParameter2 + 244);
            DWORD1(Source) = v28 | 0x1000;
            DWORD2(Source) = *(_DWORD *)(BugCheckParameter2 + 248);
            HIDWORD(Source) = *(_DWORD *)(BugCheckParameter2 + 256);
            LODWORD(v46) = *(_DWORD *)(BugCheckParameter2 + 264);
            HIDWORD(v46) = *(_DWORD *)(BugCheckParameter2 + 272);
            v26 = (void *)v34;
            if ( (*(_DWORD *)(v34 + 256) & 0x1000) != 0 )
            {
              WORD2(Source) = v28 & 0xC00F;
            }
            if ( a8 )
            {
              RtlCopyToUser(a3, &Source, 0x18uLL);
            }
            else
            {
              RtlCopyVolatileMemory(a3, &Source, 0x18uLL);
            }
            v27 = a3 + 24;
          }
          AlpcpGetDataFromMessage((_KTHREAD *)v23, v27, a8);
          v24 = (unsigned int)v33;
        }
        else
        {
          v26 = (void *)v34;
        }
        if ( a4 )
        {
          if ( a8 )
          {
            RtlWriteULong64ToUser(a4, (unsigned int)v24);
          }
          else
          {
            *a4 = v24;
          }
        }
        if ( v37 )
        {
          AlpcpExposeAttributes(v26, a2, (_KTHREAD *)v23, v30, (__int64)v37, a8);
        }
        AlpcpUnlockMessage(v23);
      }
      return v21;
    }
    if ( AlpcpLogEnabled )
    {
      AlpcpLogConnectFail(v31, result);
    }
    AlpcpUnlockMessage(v18);
    return v19;
  }
  return result;
}
