/*
 * XREFs of ObInitServerSilo
 * Callers:
 *     ObInitSystem
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByNameEx
 *     PsGetPermanentSiloContext
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     ZwClose
 */

NTSTATUS __fastcall ObInitServerSilo(_EJOB *Object)
{
  _QWORD *ServerSiloGlobals; // rdi
  __int64 v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  NTSTATUS result; // eax
  HANDLE v7; // rbx
  int v8; // r14d
  PVOID v9; // r14
  unsigned __int64 v10; // rbx
  _BYTE v11[48]; // [rsp+40h] [rbp-30h] BYREF
  PVOID ReturnedSiloContext; // [rsp+A8h] [rbp+38h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+40h] BYREF
  PVOID Objecta; // [rsp+B8h] [rbp+48h] BYREF

  Objecta = 0LL;
  Handle = 0LL;
  ReturnedSiloContext = 0LL;
  memset(v11, 0, 44);
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)Object);
  ServerSiloGlobals[15] = 0LL;
  ServerSiloGlobals[90] = 0LL;
  v3 = 0LL;
  do
  {
    v4 = 2 * v3++;
    v5 = &ServerSiloGlobals[v4 + 16];
    ServerSiloGlobals[v4 + 17] = v5;
    ServerSiloGlobals[v4 + 16] = v5;
  }
  while ( v3 != 37 );
  if ( PsIsHostSilo(Object) )
  {
    return 0;
  }
  result = PsGetPermanentSiloContext(Object, PsObjectDirectorySiloContextSlot, &ReturnedSiloContext);
  if ( result >= 0 )
  {
    result = ObOpenObjectByPointer(ReturnedSiloContext, 0x240u, 0LL, 2u, ObpDirectoryObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v7 = Handle;
      *(_QWORD *)&v11[16] = &ObpGlobalDirectoryName;
      *(_DWORD *)v11 = 48;
      *(_QWORD *)&v11[8] = Handle;
      *(_DWORD *)&v11[24] = 576;
      *(_OWORD *)&v11[32] = 0LL;
      v8 = ObReferenceObjectByNameEx(v11, 0LL, 2, (__int64)ObpDirectoryObjectType, 0, 0LL, &Objecta);
      ZwClose(v7);
      if ( v8 < 0 )
      {
        return v8;
      }
      v9 = Objecta;
      v10 = *((_QWORD *)Objecta + 38);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 240), 0x10uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      *ServerSiloGlobals = (v10 + 15) & ((unsigned __int128)-(__int128)v10 >> 64);
      ObfReferenceObjectWithTag(Object, 'mDbO');
      *(_QWORD *)(v10 + 16) = Object;
      ObfDereferenceObject(v9);
      return 0;
    }
  }
  return result;
}
