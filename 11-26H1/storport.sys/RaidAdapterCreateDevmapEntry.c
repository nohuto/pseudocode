/*
 * XREFs of RaidAdapterCreateDevmapEntry
 * Callers:
 *     RaidAdapterRegisterDeviceInterface
 * Callees:
 *     PortMapBuildAdapterEntry
 *     PortMapBuildBusEntry
 *     PortMapOpenKey
 *     RaidAdapterGetInitiatorBusId
 *     RaidDriverGetName
 */

__int64 __fastcall RaidAdapterCreateDevmapEntry(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // r9d
  __int64 v4; // r8
  unsigned int v5; // r14d
  unsigned __int8 InitiatorBusId; // al
  _QWORD *v7; // r9
  int v9; // [rsp+20h] [rbp-38h]
  void *v10; // [rsp+30h] [rbp-28h]
  __int64 v11[3]; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF
  HANDLE v13; // [rsp+70h] [rbp+18h] BYREF

  Handle = (HANDLE)-1LL;
  v13 = (HANDLE)-1LL;
  *(_OWORD *)v11 = 0LL;
  v2 = 0;
  if ( PortMapOpenKey(&v13) >= 0 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)v11);
    if ( (int)PortMapBuildAdapterEntry(
                v13,
                *(_DWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 872),
                v3,
                v9,
                (wchar_t **)v11,
                v10,
                &Handle) >= 0 )
    {
      v5 = *(unsigned __int8 *)(a1 + 456);
      if ( *(_BYTE *)(a1 + 456) )
      {
        do
        {
          if ( v2 >= 0xFF )
          {
            break;
          }
          InitiatorBusId = RaidAdapterGetInitiatorBusId((_DWORD *)a1, v2, v4, a1 + 8 * (v2 + 268LL));
          PortMapBuildBusEntry(Handle, v2++, InitiatorBusId, v7);
        }
        while ( v2 < v5 );
      }
    }
    if ( Handle != (HANDLE)-1LL )
    {
      ZwClose(Handle);
    }
  }
  if ( v13 != (HANDLE)-1LL )
  {
    ZwClose(v13);
  }
  return 0LL;
}
