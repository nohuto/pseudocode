/*
 * XREFs of ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 * Callers:
 *     ?SendMouseInput@Mouse@IVRootDeliver@@YAJAEAUCONTAINER_ID@@AEAUContainerMouseInput@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ivrIVSend@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SerializeContainerMouseInput@Detail@Mouse@IVRootDeliver@@YAJAEAVCIVMouseSerializer@@AEBU_UNICODE_STRING@@_NAEBUContainerMouseInput@@@Z
 *     IsTouchpadDevice
 *     RawInputManagerDeviceObjectResolveHandle
 */

__int64 __fastcall IVRootDeliver::Mouse::Detail::SendMouseInputToContainer(
        IVRootDeliver::Mouse::Detail *this,
        const struct CONTAINER_ID *a2,
        const struct ContainerMouseInputData **a3,
        const struct ContainerMouseInput *a4)
{
  PVOID v4; // rbx
  const struct _UNICODE_STRING *v8; // r8
  int v9; // edi
  unsigned int v10; // esi
  char v11; // r14
  __int64 v12; // rdx
  int v13; // ebx
  struct _UNICODE_STRING v15; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v16[6]; // [rsp+30h] [rbp-30h] BYREF
  char *v17; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  CIVSerializer::CIVSerializer((__int64)v16, 4);
  v16[0] = &CIVGenericSerializer::`vftable';
  if ( v16[2] )
  {
    v10 = 0;
    v11 = *((_BYTE *)*a3 + 32);
    if ( a2 )
    {
      v13 = RawInputManagerDeviceObjectResolveHandle((char *)a2, 3u, 0, (PVOID *)&v17);
      if ( v13 < 0 )
      {
        CIVSerializer::~CIVSerializer((CIVSerializer *)v16);
        return (unsigned int)v13;
      }
      v4 = v17;
      v15 = *(struct _UNICODE_STRING *)(v17 + 264);
      if ( v11 && IsTouchpadDevice(*((_QWORD *)v17 + 9), v12) )
      {
        v10 = 2;
      }
    }
    LOBYTE(v8) = v11;
    v9 = IVRootDeliver::Mouse::Detail::SerializeContainerMouseInput((IVRootDeliver::Mouse::Detail *)v16, &v15, v8, a3);
    if ( v4 )
    {
      ObfDereferenceObject(v4);
    }
    if ( v9 >= 0 )
    {
      v9 = ivrIVSend((const struct CIVSerializer *)v16, v10, this);
    }
  }
  else
  {
    v9 = -1073741801;
  }
  v16[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v16);
  return (unsigned int)v9;
}
