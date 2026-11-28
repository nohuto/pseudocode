/*
 * XREFs of ?PmIoctlQueryProperty@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002713C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x140004040 (RtlStringCbCopyW.c)
 *     memset @ 0x140012200 (memset.c)
 */

__int64 __fastcall PmIoctlQueryProperty(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // r14
  int v7; // ecx
  unsigned int v8; // ebp
  int v9; // ecx
  int v10; // r11d
  unsigned int v11; // ecx

  v3 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v3 + 16) >= 0xCu )
  {
    v5 = *((_QWORD *)a2 + 3);
    v6 = *((_QWORD *)a1 + 8);
    if ( *(_DWORD *)v5 != 58 || *(_DWORD *)(*(_QWORD *)(v6 + 232) + 28LL) == 18 )
    {
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) = v3 + 72;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), a2);
    }
    v7 = *(_DWORD *)(v5 + 4);
    if ( v7 )
    {
      if ( v7 == 1 )
        v4 = 0;
      else
        v4 = -1073741822;
    }
    else
    {
      v8 = *(_DWORD *)(v3 + 8);
      if ( v8 >= 8 )
      {
        v4 = 0;
        memset(*((void **)a2 + 3), 0, *(unsigned int *)(v3 + 8));
        *(_QWORD *)v5 = 36LL;
        if ( v8 >= 0x24 )
        {
          *(_OWORD *)(v5 + 8) = *(_OWORD *)(v6 + 408);
          *(_QWORD *)(v5 + 24) = *(_QWORD *)(v6 + 424);
        }
        *(_DWORD *)(v5 + 4) = 36;
        v9 = 36;
        v10 = *(unsigned __int16 *)(v6 + 450);
        if ( (_WORD)v10 && v10 + 36 <= v8 )
        {
          RtlStringCbCopyW((NTSTRSAFE_PWSTR)(v5 + 36), v8 - 36, *(NTSTRSAFE_PCWSTR *)(v6 + 456));
          v9 = *(_DWORD *)(v5 + 4);
          *(_DWORD *)(v5 + 32) = v9;
        }
        v11 = v10 + v9;
        *(_DWORD *)(v5 + 4) = v11;
        if ( v11 >= v8 )
          v11 = v8;
        *((_QWORD *)a2 + 7) = v11;
      }
      else
      {
        v4 = -1073741789;
      }
    }
  }
  else
  {
    v4 = -1073741820;
  }
  *((_DWORD *)a2 + 12) = v4;
  IofCompleteRequest(a2, 0);
  return v4;
}
