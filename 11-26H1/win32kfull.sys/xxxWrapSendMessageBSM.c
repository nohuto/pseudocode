/*
 * XREFs of xxxWrapSendMessageBSM
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 *     xxxSendMessageBSM
 */

__int64 __fastcall xxxWrapSendMessageBSM(
        struct tagWND *a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        volatile void *Address)
{
  int v9; // eax
  __int64 v10; // rsi
  _OWORD Destination[2]; // [rsp+70h] [rbp-68h] BYREF
  __int64 v13; // [rsp+90h] [rbp-48h]

  memset(Destination, 0, sizeof(Destination));
  v13 = 0LL;
  ProbeForWrite(Address, 0x28uLL, 1u);
  RtlCopyVolatileMemory(Destination, Address, 0x28uLL);
  if ( (Destination[0] & 0x10) != 0 && !(unsigned __int8)HasTcbPrivilege() )
  {
    LODWORD(Destination[0]) &= ~0x10u;
    RtlCopyVolatileMemory(Address, Destination, 0x28uLL);
  }
  v9 = xxxSendMessageBSM(a1, a2, a3, a4, (struct tagBROADCASTSYSTEMMSGPARAMS *)Destination, 0);
  v10 = v9;
  if ( !v9 && (BYTE4(Destination[0]) & 1) != 0 )
  {
    RtlCopyVolatileMemory(Address, Destination, 0x28uLL);
  }
  return v10;
}
