/*
 * XREFs of PopFxRegisterDevice
 * Callers:
 *     PoFxEnableDStateReporting
 *     PoFxRegisterDevice
 *     PoFxRegisterPrimaryDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PopFxActivateComponent
 *     PopFxAssignDeviceToDevNode
 *     PopFxBugCheck
 *     PopFxDereferenceDevice
 *     PopFxGetParentFxDevice
 *     PopFxIdleComponent
 *     PopFxInsertDevice
 *     PopFxInsertDeviceRelation
 *     PopFxRegisterDeviceWorker
 *     PopFxTraceDeviceRegistration
 *     PopGenerateDeviceFriendlyName
 */

__int64 __fastcall PopFxRegisterDevice(
        _QWORD *Object,
        __int128 *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        UNICODE_STRING **a7)
{
  _QWORD *DeviceAttachmentBaseRefWithTag; // r14
  int v9; // ebx
  wchar_t *AttachedDeviceReferenceWithTag; // rsi
  __int64 v11; // rdi
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  PVOID Pool2; // r15
  __int64 v15; // r12
  __int64 ParentFxDevice; // rax
  ULONG_PTR v17; // r13
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct _KLOCK_ENTRIES *v21; // r9
  __int64 result; // rax
  UNICODE_STRING *v23; // [rsp+50h] [rbp-18h] BYREF

  v23 = 0LL;
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(Object, 'xFoP');
  if ( DeviceAttachmentBaseRefWithTag )
  {
    AttachedDeviceReferenceWithTag = (wchar_t *)IoGetAttachedDeviceReferenceWithTag(Object, 'xFoP');
    if ( !AttachedDeviceReferenceWithTag )
    {
      v9 = -1073741811;
      goto LABEL_33;
    }
    v11 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
    if ( v11 )
    {
      _m_prefetchw((const void *)(v11 + 296));
      v12 = *(_DWORD *)(v11 + 296);
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 296), v12, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 1) != 0 )
      {
        Pool2 = 0LL;
        v15 = 0LL;
        ParentFxDevice = PopFxGetParentFxDevice(v11);
        v17 = ParentFxDevice;
        if ( !ParentFxDevice
          || (v18 = *(unsigned int *)(ParentFxDevice + 952), (_DWORD)v18 == -1)
          || (v15 = *(_QWORD *)(*(_QWORD *)(v17 + 872) + 8 * v18),
              PopFxActivateComponent(v17, v15, 1, 0),
              (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'MXFP')) != 0LL) )
        {
          v9 = PopFxRegisterDeviceWorker(
                 *(_QWORD *)(v11 + 144),
                 (UNICODE_STRING *)(v11 + 128),
                 a2,
                 a3,
                 a4,
                 a5,
                 *((_BYTE *)AttachedDeviceReferenceWithTag + 76) + 1,
                 a6,
                 (char **)&v23);
          if ( v9 >= 0 )
          {
            *(_QWORD *)&v23[3].Length = v11;
            if ( *(_QWORD *)(v11 + 80) )
            {
              PopFxBugCheck(0x600uLL, *(_QWORD *)(v11 + 32), 0LL, 0LL);
            }
            PopGenerateDeviceFriendlyName(v11, 1, v23 + 77);
            PopFxAssignDeviceToDevNode(v11, (__int64)v23);
            ObfReferenceObjectWithTag(Object, 'xFoP');
            *(_QWORD *)&v23[6].Length = Object;
            v23[6].Buffer = AttachedDeviceReferenceWithTag;
            if ( (*(_DWORD *)&v23[54].Length & 1) == 0 && Pool2 )
            {
              PopFxInsertDeviceRelation(v15, (__int64)v23, 2, (__int64)Pool2);
              Pool2 = 0LL;
              v15 = 0LL;
            }
            PopFxTraceDeviceRegistration((__int64)v23, 0);
            PopFxInsertDevice(v20, v19, v23, v21);
            AttachedDeviceReferenceWithTag = 0LL;
            DeviceAttachmentBaseRefWithTag = 0LL;
            v9 = 0;
          }
          else
          {
            v23 = 0LL;
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 'MXFP');
          }
        }
        else
        {
          v9 = -1073741670;
        }
        if ( v15 )
        {
          PopFxIdleComponent(v17, *(unsigned int *)(v15 + 16), 2, 0LL);
        }
        if ( v17 )
        {
          PopFxDereferenceDevice(v17, 6);
        }
        if ( !AttachedDeviceReferenceWithTag )
        {
LABEL_32:
          if ( !DeviceAttachmentBaseRefWithTag )
          {
            goto LABEL_34;
          }
LABEL_33:
          ObfDereferenceObjectWithTag(DeviceAttachmentBaseRefWithTag, 'xFoP');
          goto LABEL_34;
        }
      }
      else
      {
        v9 = -1073741661;
      }
    }
    else
    {
      v9 = -1073741811;
    }
    ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'xFoP');
    goto LABEL_32;
  }
  v9 = -1073741811;
LABEL_34:
  result = (unsigned int)v9;
  *a7 = v23;
  return result;
}
