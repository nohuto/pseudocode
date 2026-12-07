/*
 * XREFs of IopRetrieveTransactionParameters
 * Callers:
 *     IopAllocRealFileObject
 *     IopParseDevice
 * Callees:
 *     IopCheckStackForTransactionSupport
 *     IopGetSetSpecificExtension
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 */

__int64 __fastcall IopRetrieveTransactionParameters(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int16 ULongFromUser; // r15
  int SetSpecificExtension; // ebx
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int *Teb; // rcx
  PVOID v12; // r14
  _WORD *v13; // rax
  HANDLE Handle; // [rsp+38h] [rbp-50h] BYREF
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF
  _WORD *v16; // [rsp+48h] [rbp-40h] BYREF

  v16 = 0LL;
  Handle = 0LL;
  ULongFromUser = 0;
  SetSpecificExtension = TmCurrentTransaction((__int64)&Handle);
  if ( SetSpecificExtension == -1073741637 )
  {
    SetSpecificExtension = 0;
  }
  if ( SetSpecificExtension < 0 )
  {
    return (unsigned int)SetSpecificExtension;
  }
  if ( Handle )
  {
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
    {
      Teb = 0LL;
    }
    else
    {
      Teb = (unsigned int *)CurrentThread->Teb;
    }
    if ( Teb )
    {
      ULongFromUser = RtlReadULongFromUser(Teb + 186);
    }
    else
    {
      SetSpecificExtension = -1072103400;
    }
  }
  if ( SetSpecificExtension < 0 || !Handle )
  {
    return (unsigned int)SetSpecificExtension;
  }
  if ( IopCheckStackForTransactionSupport(a1)
    || (*(_WORD *)(a2 + 70) &= 1u, *(_DWORD *)(a2 + 88) == 1) && (a3 & 0xFEEDFF56) == 0
    || *(_BYTE *)(a2 + 137) )
  {
    Object = 0LL;
    if ( ObReferenceObjectByHandle(Handle, 0x120037u, (POBJECT_TYPE)TmTransactionObjectType, 1, &Object, 0LL) < 0 )
    {
      return (unsigned int)-1072103400;
    }
    else
    {
      v12 = Object;
      SetSpecificExtension = IopGetSetSpecificExtension(a4, 0, 0x10u, 1, &v16, 0LL);
      if ( SetSpecificExtension < 0 )
      {
        ObfDereferenceObject(v12);
      }
      else
      {
        v13 = v16;
        *v16 = 16;
        v13[1] = ULongFromUser;
        *((_QWORD *)v13 + 1) = v12;
      }
    }
    return (unsigned int)SetSpecificExtension;
  }
  return 3222863935LL;
}
