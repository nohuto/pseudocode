/*
 * XREFs of ?ndisIsLwfGuaranteedStackSpaceAvailable@@YA_NXZ
 * Callers:
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callees:
 *     <none>
 */

bool ndisIsLwfGuaranteedStackSpaceAvailable(void)
{
  unsigned __int64 v0; // rdi
  __int64 v1; // rcx
  unsigned __int64 v2; // rdx
  unsigned __int64 LowLimit; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 HighLimit; // [rsp+28h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v0 = (unsigned int)Size;
  v1 = KeGetPcr()->Prcb.Number << 12;
  v2 = *(_QWORD *)(v1 + qword_140125010);
  LowLimit = v2;
  HighLimit = *(_QWORD *)(v1 + qword_140125008);
  if ( (unsigned __int64)&retaddr >= HighLimit || v2 > (unsigned __int64)&retaddr )
  {
    IoGetStackLimits(&LowLimit, &HighLimit);
    v2 = LowLimit;
  }
  return (unsigned __int64)&retaddr - v2 >= v0;
}
