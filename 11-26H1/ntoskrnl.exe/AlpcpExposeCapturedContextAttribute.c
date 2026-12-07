/*
 * XREFs of AlpcpExposeCapturedContextAttribute
 * Callers:
 *     AlpcpProcessSynchronousRequest
 *     AlpcpReceiveMessage
 * Callees:
 *     AlpcpContextAttribute64to32
 *     AlpcpGetMessageAttributeOffset
 *     AlpcpGetMessageAttributeOffset32
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

void __fastcall AlpcpExposeCapturedContextAttribute(int a1, int *a2, int a3, __int64 a4)
{
  _DWORD *v4; // rbx
  char PreviousMode; // di
  volatile void *v10; // rcx
  __int64 MessageAttributeOffset32; // rax

  if ( a4 )
  {
    v4 = (_DWORD *)(a4 + 4);
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      RtlWriteULongToUser((_DWORD *)(a4 + 4), 0);
    }
    else
    {
      *v4 = 0;
    }
    if ( (a3 & 0x20000000) != 0 )
    {
      if ( a1 < 0 )
      {
        MessageAttributeOffset32 = AlpcpGetMessageAttributeOffset32(a3, 0x20000000);
        AlpcpContextAttribute64to32(a2, (int *)(MessageAttributeOffset32 + a4), PreviousMode);
      }
      else
      {
        v10 = (volatile void *)(AlpcpGetMessageAttributeOffset(a3, 0x20000000) + a4);
        if ( PreviousMode )
        {
          RtlCopyToUser(v10, a2, 0x20uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v10, a2, 0x20uLL);
        }
      }
      if ( *(_QWORD *)a2 )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(v4, 0x20000000);
        }
        else
        {
          *v4 = 0x20000000;
        }
      }
    }
  }
}
