/*
 * XREFs of _CmDeleteDevicePanelWorker
 * Callers:
 *     _CmDeleteDevicePanel
 * Callees:
 *     _CmDeleteDevicePanelRegKey
 *     _CmGetDevicePanelMappedPropertyKeys
 *     _CmRaiseDeleteEvent
 *     _CmSetDevicePanelMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlULongLongToULong
 */

__int64 __fastcall CmDeleteDevicePanelWorker(_QWORD *a1, const wchar_t *a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  int i; // ebx
  int v8; // eax
  PVOID Pool2; // rbx
  unsigned int v10; // ebp
  int DevicePanelMappedPropertyKeys; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 j; // r11
  int v15; // eax
  int v16; // r11d
  unsigned int v18; // [rsp+70h] [rbp+18h] BYREF
  ULONG pulResult; // [rsp+78h] [rbp+20h] BYREF

  if ( (_WORD)a3 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = 0;
  v18 = 352;
  for ( i = 0; !i; i = 1 )
  {
    v8 = CmDeleteDevicePanelRegKey(a1, a2, v18);
    if ( v8 && v8 != -1073741772 && v8 != -1073741811 && v8 != -1073741637 )
    {
      v6 = v8;
      if ( v8 < 0 )
      {
        return (unsigned int)v6;
      }
      break;
    }
  }
  Pool2 = 0LL;
  v10 = 0;
  pulResult = 0;
  v18 = 0;
  while ( 1 )
  {
    DevicePanelMappedPropertyKeys = CmGetDevicePanelMappedPropertyKeys(
                                      (__int64)a1,
                                      (__int64)a2,
                                      a3,
                                      a4,
                                      (__int64)Pool2,
                                      v10,
                                      &v18);
    if ( DevicePanelMappedPropertyKeys != -1073741789 )
    {
      break;
    }
    v10 = v18;
    if ( RtlULongLongToULong(20LL * v18, &pulResult) < 0 )
    {
      v6 = -1073741811;
      goto LABEL_36;
    }
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, pulResult, 'RPNP');
    if ( !Pool2 )
    {
      v6 = -1073741801;
      goto LABEL_36;
    }
  }
  if ( DevicePanelMappedPropertyKeys && DevicePanelMappedPropertyKeys != -1073741275 )
  {
    goto LABEL_21;
  }
  for ( j = 0LL; (unsigned int)j < v18; j = (unsigned int)(v16 + 1) )
  {
    v15 = CmSetDevicePanelMappedProperty(5 * j, v12, v13, 0LL, (__int64)Pool2 + 20 * j);
    if ( v15 && v15 != -1073741275 && v15 != -1073741790 && v15 != -1073741802 && v15 != -1073741637 )
    {
      v6 = v15;
      break;
    }
  }
  if ( v6 < 0 )
  {
    goto LABEL_36;
  }
  DevicePanelMappedPropertyKeys = CmDeleteDevicePanelRegKey(a1, a2, 96);
  if ( !DevicePanelMappedPropertyKeys
    || DevicePanelMappedPropertyKeys == -1073741772
    || DevicePanelMappedPropertyKeys == -1073741811 )
  {
    CmRaiseDeleteEvent((__int64)a1, (__int64)a2, 6u);
  }
  else
  {
LABEL_21:
    v6 = DevicePanelMappedPropertyKeys;
  }
LABEL_36:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v6;
}
