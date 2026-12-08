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
  unsigned int v4; // r14d
  unsigned __int8 InitiatorBusId; // al
  _QWORD *v6; // r9
  int v8; // [rsp+20h] [rbp-38h]
  void *v9; // [rsp+30h] [rbp-28h]
  __int64 v10[3]; // [rsp+40h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+10h] BYREF
  HANDLE v12; // [rsp+70h] [rbp+18h] BYREF

  Handle = (HANDLE)-1LL;
  v12 = (HANDLE)-1LL;
  *(_OWORD *)v10 = 0LL;
  v2 = 0;
  if ( PortMapOpenKey(&v12) >= 0 )
  {
    RaidDriverGetName(*(_QWORD *)(a1 + 16), (__int64)v10);
    if ( (int)PortMapBuildAdapterEntry(
                v12,
                *(_DWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 872),
                v3,
                v8,
                (wchar_t **)v10,
                v9,
                &Handle) >= 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 456);
      if ( *(_BYTE *)(a1 + 456) )
      {
        do
        {
          if ( v2 >= 0xFF )
          {
            break;
          }
          InitiatorBusId = RaidAdapterGetInitiatorBusId((_DWORD *)a1, v2);
          PortMapBuildBusEntry(Handle, v2++, InitiatorBusId, v6);
        }
        while ( v2 < v4 );
      }
    }
    if ( Handle != (HANDLE)-1LL )
    {
      ZwClose(Handle);
    }
  }
  if ( v12 != (HANDLE)-1LL )
  {
    ZwClose(v12);
  }
  return 0LL;
}
