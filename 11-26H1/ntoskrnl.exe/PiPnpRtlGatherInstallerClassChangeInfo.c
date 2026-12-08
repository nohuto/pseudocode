/*
 * XREFs of PiPnpRtlGatherInstallerClassChangeInfo
 * Callers:
 *     PiPnpRtlCmActionCallback
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAllocatePool2
 *     PiDmAddCacheReferenceForObject
 *     PiDmGetObject
 *     PiPnpRtlFreeInstallerClassChangeInfo
 */

__int64 __fastcall PiPnpRtlGatherInstallerClassChangeInfo(unsigned __int16 *a1, unsigned __int16 *a2, PVOID *a3)
{
  _QWORD *Pool2; // rax
  int Object; // ebx
  int ObjectProperty; // eax
  int v9; // eax
  int v11; // [rsp+60h] [rbp-98h] BYREF
  int v12; // [rsp+64h] [rbp-94h] BYREF
  int v13[6]; // [rsp+68h] [rbp-90h] BYREF
  wchar_t v14[40]; // [rsp+80h] [rbp-78h] BYREF

  v12 = 0;
  v11 = 0;
  *(_OWORD *)v13 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x18uLL, 'GpnP');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    Object = -1073741670;
    goto LABEL_13;
  }
  if ( a2 )
  {
    Object = PiDmAddCacheReferenceForObject(2, a2, Pool2 + 2);
    if ( Object < 0 )
    {
      goto LABEL_13;
    }
  }
  Object = PiDmGetObject(1, a1, *a3);
  if ( (int)(Object + 0x80000000) >= 0 && Object != -1073741772 )
  {
    goto LABEL_13;
  }
  ObjectProperty = PnpGetObjectProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     (__int64)a1,
                     1u,
                     0LL,
                     0LL,
                     (__int64)&DEVPKEY_Device_ClassGuid,
                     &v12,
                     v13,
                     0x10u,
                     (__int64)&v11,
                     0);
  Object = ObjectProperty;
  if ( ObjectProperty == -1073741772 || ObjectProperty == -1073741275 )
  {
    return 0;
  }
  if ( ObjectProperty < 0 )
  {
    goto LABEL_13;
  }
  Object = PnpStringFromGuid((const GUID *)v13, v14);
  if ( Object < 0 )
  {
    goto LABEL_13;
  }
  v9 = PiDmGetObject(2, v14, (_QWORD *)*a3 + 1);
  Object = v9;
  if ( v9 == -1073741772 )
  {
    return 0;
  }
  if ( v9 < 0 )
  {
LABEL_13:
    PiPnpRtlFreeInstallerClassChangeInfo(*a3);
    *a3 = 0LL;
  }
  return (unsigned int)Object;
}
