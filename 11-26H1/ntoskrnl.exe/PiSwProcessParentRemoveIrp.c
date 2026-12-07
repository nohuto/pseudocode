/*
 * XREFs of PiSwProcessParentRemoveIrp
 * Callers:
 *     IopRemoveDevice
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzzzdd_EtwWriteTransfer
 *     PiSwCloseDescendants
 *     PiSwDestroyDeviceObject
 *     PiSwFindSwDevice
 *     PiSwLock
 *     PiSwProcessRemove
 */

void __fastcall PiSwProcessParentRemoveIrp(__int64 a1)
{
  char *v1; // r14
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 *v5; // rsi
  __int64 *v6; // rax
  struct _DEVICE_OBJECT *v7; // r13
  __int64 *DeviceExtension; // r15
  char *DeviceNode; // rcx
  char *v10; // rax
  __int64 v11; // rax
  __int64 SwDevice; // rax
  __int64 v13; // rcx
  int v14; // r11d
  __int64 v15; // rax
  const wchar_t *v16; // r10
  const wchar_t *v17; // r8
  const wchar_t *v18; // r9
  const wchar_t *v19; // rdx

  v1 = 0LL;
  if ( a1 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 40LL);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (v3 + 40) & -(__int64)(v3 != 0);
  PiSwLock();
  v5 = (__int64 *)PiSwGlobalPdoAssociationList;
  while ( v5 != &PiSwGlobalPdoAssociationList )
  {
    v6 = v5;
    v5 = (__int64 *)*v5;
    if ( v6[2] == a1 )
    {
      v7 = (struct _DEVICE_OBJECT *)v6[3];
      DeviceExtension = (__int64 *)v7->DeviceExtension;
      DeviceNode = (char *)v7->DeviceObjectExtension->DeviceNode;
      v10 = DeviceNode + 40;
      if ( !DeviceNode )
      {
        v10 = v1;
      }
      v1 = v10;
      if ( (byte_140EF466C & 0x40) != 0 )
      {
        v13 = *DeviceExtension;
        if ( *DeviceExtension )
        {
          v14 = *(_DWORD *)(v13 + 4);
        }
        else
        {
          LOBYTE(v14) = 0;
        }
        if ( v4 )
        {
          v15 = v3 + 48;
          if ( !v3 )
          {
            v15 = 8LL;
          }
          v16 = *(const wchar_t **)v15;
        }
        else
        {
          v16 = &word_140B9AE10;
        }
        if ( v1 )
        {
          v17 = (const wchar_t *)*((_QWORD *)v1 + 1);
        }
        else
        {
          v17 = &word_140B9AE10;
        }
        if ( v13 )
        {
          v18 = *(const wchar_t **)(v13 + 8);
          v19 = *(const wchar_t **)(v13 + 16);
        }
        else
        {
          v19 = &word_140B9AE10;
          v18 = &word_140B9AE10;
        }
        McTemplateK0zzzzdd_EtwWriteTransfer(
          v13,
          (__int64)v19,
          (__int64)v17,
          v18,
          v19,
          v17,
          v16,
          v14,
          *((_DWORD *)DeviceExtension + 2));
      }
      if ( (DeviceExtension[1] & 0x20) == 0 )
      {
        PiSwProcessRemove((__int64)v7, 0);
      }
      PiSwDestroyDeviceObject(v7);
    }
  }
  if ( v4 )
  {
    v11 = v3 + 48;
    if ( !v3 )
    {
      v11 = 8LL;
    }
    if ( *(_QWORD *)v11 )
    {
      SwDevice = PiSwFindSwDevice(*(wchar_t **)v11);
      if ( !SwDevice || (*(_DWORD *)(SwDevice + 4) & 1) == 0 && !*(_DWORD *)(SwDevice + 180) )
      {
        PiSwCloseDescendants((v3 + 40) & -(__int64)(v3 != 0), 1);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
}
