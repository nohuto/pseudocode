/*
 * XREFs of DbgkUnMapViewOfSection
 * Callers:
 *     MiFreeEnclaveModules
 *     MiUnmapViewOfSection
 *     MmFreeVirtualMemory
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     DbgkpSendApiMessage
 *     DbgkpSuppressDbgMsg
 *     memset_0
 */

__int64 __fastcall DbgkUnMapViewOfSection(_KPROCESS *Object, __int64 a2)
{
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rdx
  struct _KTHREAD *v6; // rcx
  __int64 Teb; // rcx
  _OWORD v8[2]; // [rsp+20h] [rbp-118h] BYREF
  __int128 v9; // [rsp+40h] [rbp-F8h]
  __int64 v10; // [rsp+50h] [rbp-E8h]
  _BYTE v11[224]; // [rsp+58h] [rbp-E0h] BYREF

  memset_0(v11, 0, 0xD8uLL);
  result = (__int64)KeGetCurrentThread();
  if ( *(_BYTE *)(result + 562) )
  {
    CurrentThread = KeGetCurrentThread();
    result = *((unsigned int *)&CurrentThread[1].SwapListEntry + 2);
    if ( (result & 4) == 0 )
    {
      if ( Object[1].UserTime )
      {
        v6 = KeGetCurrentThread();
        if ( (v6->MiscFlags & 0x400) != 0
          || v6->ApcStateIndex == 1
          || (Teb = (__int64)v6->Teb) == 0
          || Object != CurrentThread->Process
          || (result = DbgkpSuppressDbgMsg(Teb), !(_DWORD)result) )
        {
          v10 = a2;
          v9 = 0LL;
          v8[0] = 0x800380010uLL;
          DWORD2(v9) = 6;
          v8[1] = 0LL;
          return DbgkpSendApiMessage(Object, 1, (__int64)v8);
        }
      }
    }
  }
  return result;
}
