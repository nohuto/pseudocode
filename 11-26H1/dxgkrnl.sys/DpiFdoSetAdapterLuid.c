/*
 * XREFs of ?DpiFdoSetAdapterLuid@@YAJPEAU_FDO_CONTEXT@@@Z
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     <none>
 */

int __fastcall DpiFdoSetAdapterLuid(struct _FDO_CONTEXT *a1)
{
  char *Data; // rsi
  int result; // eax
  _DEVICE_OBJECT *v4; // rcx
  __int64 i; // rdi
  __int64 v6; // rax
  __int64 v7; // rbp
  int v8; // [rsp+70h] [rbp+8h] BYREF

  Data = (char *)a1 + 2696;
  if ( *((_DWORD *)a1 + 710) )
  {
    result = 0;
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 710); i = (unsigned int)(i + 1) )
    {
      v6 = *((_QWORD *)a1 + 354);
      v8 = i;
      v7 = *(_QWORD *)(*(_QWORD *)(v6 + 8 * i) + 64LL);
      result = IoSetDevicePropertyData(*(PDEVICE_OBJECT *)(v7 + 152), &DEVPKEY_Gpu_Luid, 0, 0, 9u, 8u, Data);
      if ( result < 0 )
      {
        break;
      }
      result = IoSetDevicePropertyData(
                 *(PDEVICE_OBJECT *)(v7 + 152),
                 &DEVPKEY_Gpu_PhysicalAdapterIndex,
                 0,
                 0,
                 7u,
                 4u,
                 &v8);
      if ( result < 0 )
      {
        break;
      }
    }
  }
  else
  {
    result = IoSetDevicePropertyData(*((PDEVICE_OBJECT *)a1 + 19), &DEVPKEY_Gpu_Luid, 0, 0, 9u, 8u, Data);
    if ( result >= 0 )
    {
      v4 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 19);
      v8 = 0;
      return IoSetDevicePropertyData(v4, &DEVPKEY_Gpu_PhysicalAdapterIndex, 0, 0, 7u, 4u, &v8);
    }
  }
  return result;
}
