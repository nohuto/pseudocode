/*
 * XREFs of ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 * Callers:
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 *     ndisCmSetThreadState
 *     NdisSetSessionCompartmentId
 * Callees:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisIfGetCompartmentNamespaceGuid@@YAJIPEAU_GUID@@@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     memcmp
 *     NdisGetProcessObjectCompartmentId
 */

_DWORD *__fastcall ndisCmValidateCompartmentChange(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 CurrentProcess; // rax
  unsigned int ProcessObjectCompartmentId; // eax
  unsigned int v6; // esi
  _DWORD *v8; // rbx
  struct _GUID Buf2; // [rsp+20h] [rbp-28h] BYREF
  struct _GUID Buf1; // [rsp+30h] [rbp-18h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  Buf1 = 0LL;
  v3 = a1;
  Buf2 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1);
  ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(CurrentProcess);
  v6 = ProcessObjectCompartmentId;
  if ( ProcessObjectCompartmentId != v3
    && ProcessObjectCompartmentId != 1
    && ((int)ndisIfGetCompartmentNamespaceGuid(ProcessObjectCompartmentId, &Buf1) < 0
     || (int)ndisIfGetCompartmentNamespaceGuid(v3, &Buf2) < 0
     || memcmp(&Buf1, &Buf2, 0x10uLL)) )
  {
    return 0LL;
  }
  v11 = 0LL;
  ndisIfReferenceCompartmentForUser(0LL, a2, (struct _NDIS_IF_COMPARTMENT_BLOCK **)&v11);
  v8 = v11;
  if ( v11
    && v6 != a2
    && v6 != 1
    && ((int)ndisIfGetCompartmentNamespaceGuid(v6, &Buf1) < 0
     || (int)ndisIfGetCompartmentNamespaceGuid(a2, &Buf2) < 0
     || memcmp(&Buf1, &Buf2, 0x10uLL)) )
  {
    ndisIfDereferenceCompartmentForUser(v8);
    return 0LL;
  }
  return v8;
}
