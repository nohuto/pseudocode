/*
 * XREFs of DpiQueryIntegratedDescriptorWrapper
 * Callers:
 *     ?PerformSwitch@DISPLAY_MUX_SWITCH_OPERATION@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_STATUS@@PEAH@Z
 *     DpiFdoCreateRelatedObjects
 * Callees:
 *     DpiFdoQueryAdapterInfoIntegratedDisplay
 *     DpiFdoQueryAdapterInfoIntegratedDisplay2
 *     DpiFdoValidateIntegratedDisplayDescriptor
 *     DxgkGetDriverVersionNoLock
 *     memset
 */

__int64 __fastcall DpiQueryIntegratedDescriptorWrapper(struct _DEVICE_OBJECT *a1)
{
  _QWORD *DeviceExtension; // rdi
  __int64 result; // rax
  _QWORD *v4; // r14
  unsigned int v5; // ebx
  unsigned int v6; // esi
  _QWORD *v7; // r15
  __int64 v8; // r12
  __int64 v9; // rax
  PVOID Pool2; // rax
  __int64 v11; // rax
  int AdapterInfoIntegratedDisplay2; // eax
  int AdapterInfoIntegratedDisplay; // eax
  int v14; // edx

  DeviceExtension = a1->DeviceExtension;
  if ( *((_BYTE *)DeviceExtension + 6448) == 1 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1->DeviceExtension);
    result = 0LL;
    WdLogGlobalForLineNumber = 1449;
  }
  else
  {
    v4 = (_QWORD *)DeviceExtension[450];
    v5 = 0;
    v6 = 0;
    while ( v4 != DeviceExtension + 450 )
    {
      v7 = v4;
      v8 = (__int64)(v4 - 4);
      v4 = (_QWORD *)*v4;
      v9 = *((unsigned __int16 *)v7 + 30);
      if ( (_WORD)v9 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9 + 128, 'trpD');
        v7[9] = Pool2;
        if ( !Pool2 )
        {
          WdLogSingleEntry1(6LL, (int)v5);
          result = 3221225626LL;
          WdLogGlobalForLineNumber = 1481;
          return result;
        }
        memset(Pool2, 0, *((unsigned __int16 *)v7 + 30) + 128LL);
        v11 = v7[9] + 128LL;
        v7[10] = v11;
        v7[11] = v11;
        if ( (int)DxgkGetDriverVersionNoLock(DeviceExtension[504]) < 2400 )
        {
          AdapterInfoIntegratedDisplay = DpiFdoQueryAdapterInfoIntegratedDisplay((__int64)a1, v8);
          v5 = AdapterInfoIntegratedDisplay;
          if ( AdapterInfoIntegratedDisplay < 0 )
          {
            WdLogSingleEntry1(2LL, AdapterInfoIntegratedDisplay);
            WdLogGlobalForLineNumber = 1524;
            return v5;
          }
        }
        else
        {
          AdapterInfoIntegratedDisplay2 = DpiFdoQueryAdapterInfoIntegratedDisplay2((__int64)a1, v8);
          v5 = AdapterInfoIntegratedDisplay2;
          if ( AdapterInfoIntegratedDisplay2 < 0 )
          {
            WdLogSingleEntry1(2LL, AdapterInfoIntegratedDisplay2);
            WdLogGlobalForLineNumber = 1509;
            return v5;
          }
        }
        result = DpiFdoValidateIntegratedDisplayDescriptor((__int64)DeviceExtension, v8);
        v5 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        v14 = 1 << *(_BYTE *)(v7[9] + 122LL);
        if ( (v14 & v6) != 0 )
        {
          WdLogSingleEntry2(2LL, *(unsigned __int8 *)(v7[9] + 122LL), *((unsigned int *)v7 - 2));
          result = 3221225485LL;
          WdLogGlobalForLineNumber = 1540;
          return result;
        }
        v6 |= v14;
      }
    }
    *((_BYTE *)DeviceExtension + 6448) = 1;
    if ( ((v6 + 1) & v6) != 0 )
    {
      v5 = -1073741811;
      WdLogSingleEntry1(2LL, v6);
      WdLogGlobalForLineNumber = 1559;
    }
    return v5;
  }
  return result;
}
