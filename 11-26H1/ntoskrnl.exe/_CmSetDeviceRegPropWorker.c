/*
 * XREFs of _CmSetDeviceRegPropWorker
 * Callers:
 *     _CmSetDeviceRegProp
 * Callees:
 *     _CmDevicePropertyRead
 *     _CmDevicePropertyWrite
 *     _CmIsRootDevice
 *     _CmOpenDeviceRegKey
 *     _CmRaisePropertyChangeEvent
 *     _MapCmDevicePropertyToRegType
 *     _MapCmDevicePropertyToRegValue
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegSetValue
 *     RtlLengthSecurityDescriptor
 *     RtlValidRelativeSecurityDescriptor
 *     ZwClose
 */

__int64 __fastcall CmSetDeviceRegPropWorker(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        int a4,
        ULONG a5,
        _DWORD *SecurityDescriptorInput,
        ULONG SecurityDescriptorLength,
        __int16 a8)
{
  _DWORD *v12; // rbp
  int v13; // ebx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  const wchar_t *v17; // rax
  __int64 v18; // rcx
  HANDLE v19; // rdx
  int v20; // eax
  HANDLE v21; // r9
  int v22; // eax
  HANDLE Handle[9]; // [rsp+40h] [rbp-48h] BYREF

  Handle[0] = 0LL;
  if ( a8 )
  {
    return (unsigned int)-1073741811;
  }
  if ( SecurityDescriptorLength )
  {
    v12 = SecurityDescriptorInput;
    if ( !SecurityDescriptorInput )
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v12 = 0LL;
  }
  if ( (unsigned int)(a4 - 1) > 0x24 || !CmDevicePropertyRead(a1, a4) )
  {
    goto LABEL_33;
  }
  if ( !CmDevicePropertyWrite(v14, a4) )
  {
    return (unsigned int)-1073741790;
  }
  v15 = MapCmDevicePropertyToRegType(a4);
  if ( !v15 )
  {
    return (unsigned int)-1073741264;
  }
  if ( a5 != v15 )
  {
    return (unsigned int)-1073741811;
  }
  if ( a4 == 11 )
  {
    if ( SecurityDescriptorLength )
    {
      if ( !v12 || SecurityDescriptorLength != 4 )
      {
        return (unsigned int)-1073741811;
      }
      if ( *v12 && CmIsRootDevice(a2) )
      {
        v13 = -1073741808;
        goto LABEL_30;
      }
    }
  }
  else if ( a4 == 8 )
  {
    if ( SecurityDescriptorLength > 0x40 )
    {
      return (unsigned int)-1073741811;
    }
  }
  else if ( a4 == 24
         && SecurityDescriptorLength
         && (!RtlValidRelativeSecurityDescriptor(v12, SecurityDescriptorLength, 0)
          || RtlLengthSecurityDescriptor(v12) != SecurityDescriptorLength) )
  {
    v13 = -1073741811;
    goto LABEL_30;
  }
  v13 = 0;
  if ( a3 || (v13 = CmOpenDeviceRegKey((_QWORD *)a1, a2, 16, 0, 33554434, 0, (__int64)Handle, 0LL), v13 >= 0) )
  {
    if ( a4 == 8 )
    {
      goto LABEL_23;
    }
    v17 = MapCmDevicePropertyToRegValue(v16, a4);
    if ( v17 )
    {
      v19 = Handle[0];
      if ( SecurityDescriptorLength )
      {
        if ( a3 )
        {
          v19 = a3;
        }
        v20 = PnpCtxRegSetValue(v18, v19, v17, a5, v12, SecurityDescriptorLength);
        if ( v20 == -1073741444 )
        {
          v13 = -1073741810;
          goto LABEL_30;
        }
        if ( v20 < 0 )
        {
          v13 = v20;
          goto LABEL_30;
        }
      }
      else
      {
        if ( a3 )
        {
          v19 = a3;
        }
        v22 = PnpCtxRegDeleteValue(v18, v19, v17);
        v13 = v22;
        if ( v22 == -1073741772 || v22 == -1073741444 )
        {
          v13 = -1073741275;
          goto LABEL_30;
        }
      }
      if ( v13 < 0 )
      {
        goto LABEL_30;
      }
LABEL_23:
      v21 = Handle[0];
      if ( a3 )
      {
        v21 = a3;
      }
      CmRaisePropertyChangeEvent(a1, a2, 1u, v21, a4);
      goto LABEL_30;
    }
LABEL_33:
    v13 = -1073741264;
  }
LABEL_30:
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v13;
}
