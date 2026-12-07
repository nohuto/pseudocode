/*
 * XREFs of AlpcpCaptureAttributes
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpFormatConnectionRequest
 *     AlpcpSendMessage
 * Callees:
 *     AlpcpCaptureContextAttribute
 *     AlpcpCaptureContextAttribute32
 *     AlpcpCaptureDirectAttribute
 *     AlpcpCaptureDirectAttribute32
 *     AlpcpCaptureHandleAttribute
 *     AlpcpCaptureHandleAttribute32
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttribute32
 *     AlpcpCaptureViewAttribute
 *     AlpcpCaptureViewAttribute32
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     AlpcpGetMessageAttributeOffset
 *     AlpcpGetMessageAttributeOffset32
 *     AlpcpProbeMessageAttributes
 *     AlpcpReleaseAttributes
 *     memset_0
 *     RtlReadULongFromUser
 */

__int64 __fastcall AlpcpCaptureAttributes(__int64 a1, int a2, unsigned int *a3, __int64 a4, _QWORD *a5)
{
  char AccessMode; // r12
  int v9; // r15d
  int ULongFromUser; // ebx
  int v11; // edi
  __int64 MessageAttributeOffset; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  void *v16; // rdx
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 MessageAttributeOffset32; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  void *v25; // rdx

  memset_0(a5, 0, 0x48uLL);
  *a5 = *(_QWORD *)(a4 + 104);
  a5[1] = *(_QWORD *)(a4 + 112);
  if ( !a3 )
  {
    return 0LL;
  }
  AccessMode = KeGetCurrentThread()->PreviousMode;
  if ( AccessMode )
  {
    v9 = AlpcpProbeMessageAttributes(a2, a3, 0);
    ULongFromUser = RtlReadULongFromUser(a3 + 1);
  }
  else
  {
    v9 = *a3;
    ULongFromUser = a3[1];
  }
  if ( (~v9 & ULongFromUser) != 0 )
  {
    return 3221225485LL;
  }
  v11 = 0;
  if ( a2 < 0 )
  {
    if ( ULongFromUser < 0 )
    {
      MessageAttributeOffset32 = AlpcpGetMessageAttributeOffset32(v9, 0x80000000);
      v11 = AlpcpCaptureSecurityAttribute32(
              a1,
              (unsigned int *)((char *)a3 + MessageAttributeOffset32),
              (__int64)a5,
              AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x40000000) != 0 )
    {
      v22 = AlpcpGetMessageAttributeOffset32(v9, 0x40000000);
      v11 = AlpcpCaptureViewAttribute32(a1, (unsigned int *)((char *)a3 + v22), a4, (__int64)a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x20000000) != 0 )
    {
      v20 = AlpcpGetMessageAttributeOffset32(v9, 0x20000000);
      v11 = AlpcpCaptureContextAttribute32(a1, (unsigned int *)((char *)a3 + v20), a4, a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x10000000) != 0 )
    {
      v23 = AlpcpGetMessageAttributeOffset32(v9, 0x10000000);
      v11 = AlpcpCaptureHandleAttribute32((unsigned int *)((char *)a3 + v23), (__int64)a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x4000000) == 0 )
    {
      goto LABEL_15;
    }
    v15 = AlpcpGetMessageAttributeOffset32(v9, 0x4000000);
    v17 = AlpcpCaptureDirectAttribute32(
            (unsigned int *)((char *)a3 + v15),
            v16,
            (__int64)a5,
            a2,
            ULongFromUser,
            AccessMode);
  }
  else
  {
    if ( ULongFromUser < 0 )
    {
      MessageAttributeOffset = AlpcpGetMessageAttributeOffset(v9, 0x80000000);
      v11 = AlpcpCaptureSecurityAttribute(a1, (__int64)a3 + MessageAttributeOffset, (__int64)a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x40000000) != 0 )
    {
      v18 = AlpcpGetMessageAttributeOffset(v9, 0x40000000);
      v11 = AlpcpCaptureViewAttribute(a1, (char *)a3 + v18, a4, (__int64)a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x20000000) != 0 )
    {
      v14 = AlpcpGetMessageAttributeOffset(v9, 0x20000000);
      v11 = AlpcpCaptureContextAttribute(a1, (char *)a3 + v14, a4, a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x10000000) != 0 )
    {
      v19 = AlpcpGetMessageAttributeOffset(v9, 0x10000000);
      v11 = AlpcpCaptureHandleAttribute((char *)a3 + v19, (__int64)a5, AccessMode);
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( (ULongFromUser & 0x4000000) == 0 )
    {
LABEL_15:
      if ( (ULongFromUser & 0x2000000) != 0 )
      {
        v11 = AlpcpCaptureWorkOnBehalfAttribute((__int64)a5);
      }
      goto LABEL_8;
    }
    v24 = AlpcpGetMessageAttributeOffset(v9, 0x4000000);
    v17 = AlpcpCaptureDirectAttribute(
            (unsigned __int64 *)((char *)a3 + v24),
            v25,
            (__int64)a5,
            a2,
            ULongFromUser,
            AccessMode);
  }
  v11 = v17;
  if ( v17 >= 0 )
  {
    goto LABEL_15;
  }
LABEL_8:
  if ( v11 < 0 )
  {
    AlpcpReleaseAttributes(0LL, a5);
  }
  return (unsigned int)v11;
}
