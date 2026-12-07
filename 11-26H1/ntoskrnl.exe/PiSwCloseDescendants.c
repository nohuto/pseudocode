/*
 * XREFs of PiSwCloseDescendants
 * Callers:
 *     PiSwCloseDescendants
 *     PiSwIrpCleanup
 *     PiSwProcessParentRemoveIrp
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     PiSwCloseDescendants
 *     PiSwCloseDevice
 *     PiSwFindBusRelations
 */

void __fastcall PiSwCloseDescendants(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  char *BusRelations; // rdi
  __int64 v7; // r8
  _QWORD **v8; // rdi
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rbp
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8

  BusRelations = (char *)PiSwFindBusRelations(a1);
  if ( BusRelations )
  {
    if ( (byte_140EF466C & 0x40) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        v5,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_CloseDescendants,
        v7,
        *(const wchar_t **)(a1 + 8));
    }
    v8 = (_QWORD **)(BusRelations + 16);
    v9 = *v8;
    while ( v9 != v8 )
    {
      v10 = *((_DWORD *)v9 - 23);
      v11 = (__int64)(v9 - 12);
      v12 = v9;
      v9 = (_QWORD *)*v9;
      if ( (v10 & 1) == 0 && (!a2 || (_QWORD *)v12[4] == v12 + 4) )
      {
        LOBYTE(v4) = a2;
        PiSwCloseDescendants(v12 - 3, v4);
        PiSwCloseDevice(v11, v13, v14);
      }
    }
  }
}
