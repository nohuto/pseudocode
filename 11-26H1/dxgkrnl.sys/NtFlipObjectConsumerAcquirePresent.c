/*
 * XREFs of NtFlipObjectConsumerAcquirePresent
 * Callers:
 *     <none>
 * Callees:
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?ConsumerAcquirePresent@FlipManagerObject@@QEAAJIIPEAXPEAPEAVCFlipPropertySet@@@Z
 *     ?Release@CFlipPropertySetBase@@QEAAKXZ
 *     ?ResolveHandle@FlipManagerObject@@KAJPEAXKDPEAPEAU1@@Z
 *     CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___
 *     Feature_1706022201__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyToUser
 */

__int64 __fastcall NtFlipObjectConsumerAcquirePresent(
        void *a1,
        unsigned int a2,
        int a3,
        volatile void *Destination,
        __int64 a5)
{
  size_t v7; // rsi
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rdx
  volatile void *v12; // rdx
  CFlipPropertySetBase *v14; // [rsp+38h] [rbp-40h] BYREF
  PVOID Object; // [rsp+40h] [rbp-38h] BYREF
  volatile void *Source; // [rsp+48h] [rbp-30h] BYREF

  v7 = a2;
  if ( (!a2 || Destination) && (!a3 || a5) )
  {
    Object = 0LL;
    v14 = 0LL;
    KeEnterCriticalRegion();
    v9 = FlipManagerObject::ResolveHandle(a1, 1u, v10, (struct FlipManagerObject **)&Object);
    if ( (unsigned int)Feature_1706022201__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v9 >= 0 )
      {
        v9 = FlipManagerObject::ConsumerAcquirePresent((FlipManagerObject *)Object, v7, a3, (void *)Destination, &v14);
        if ( v9 >= 0 )
        {
          if ( a3 )
          {
            CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___(
              (__int64)v14,
              v11,
              a5);
          }
        }
      }
    }
    else
    {
      Source = 0LL;
      if ( v9 >= 0 )
      {
        v9 = FlipManagerObject::ConsumerAcquirePresent((FlipManagerObject *)Object, v7, a3, (void **)&Source, &v14);
        v12 = Source;
        if ( v9 >= 0 )
        {
          if ( (_DWORD)v7 )
          {
            RtlCopyToUser(Destination, Source, v7);
          }
          if ( a3 )
          {
            CFlipPropertySetBase::WriteSerializedProperties__lambda_d1ebd8c39279d4c8368868ee71d532dd___(
              (__int64)v14,
              (__int64)v12,
              a5);
          }
        }
      }
    }
    if ( v14 )
    {
      CFlipPropertySetBase::Release(v14);
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v9;
}
