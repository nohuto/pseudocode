/*
 * XREFs of PspProcessContainmentConfigurationAttributeForProcessCreation
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     Feature_2275824952__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     SeCaptureHandles
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 */

int __fastcall PspProcessContainmentConfigurationAttributeForProcessCreation(
        struct _PS_ATTRIBUTE *a1,
        KPROCESSOR_MODE a2,
        __int64 a3)
{
  int result; // eax
  ULONG_PTR Value; // rdx
  _DWORD *Pool2; // rax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  NTSTATUS v12; // esi
  int Object; // [rsp+20h] [rbp-98h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-90h]
  PHANDLE v15; // [rsp+30h] [rbp-88h]
  __int128 Destination; // [rsp+58h] [rbp-60h] BYREF
  __int128 v17; // [rsp+68h] [rbp-50h]
  __int128 v18; // [rsp+78h] [rbp-40h] BYREF
  __int128 v19; // [rsp+88h] [rbp-30h]
  __int128 v20; // [rsp+98h] [rbp-20h]
  PVOID v21; // [rsp+C0h] [rbp+8h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Destination = 0LL;
  v17 = 0LL;
  if ( a1->Size < 0x20 )
  {
    return -1073741811;
  }
  Value = a1->Value;
  if ( a2 )
  {
    if ( (Value & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    RtlCopyFromUser(&Destination, (volatile void *)Value, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, (const volatile void *)Value, 0x20uLL);
  }
  if ( !(_DWORD)Destination )
  {
    return -1073741811;
  }
  if ( a2 && (BYTE8(Destination) & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( a2 )
  {
    RtlCopyFromUser(&v18, *((volatile void **)&Destination + 1), 0x30uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&v18, *((const volatile void **)&Destination + 1), 0x30uLL);
  }
  if ( (unsigned int)v18 > 0x30 )
  {
    return -1073741811;
  }
  if ( !(_QWORD)v19 )
  {
    return -1073741811;
  }
  if ( (_DWORD)v20 )
  {
    if ( *((_QWORD *)&v19 + 1) )
    {
      goto LABEL_22;
    }
    return -1073741776;
  }
  if ( *((_QWORD *)&v19 + 1) )
  {
    return -1073741776;
  }
LABEL_22:
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'cCsP');
  *(_QWORD *)(a3 + 512) = Pool2;
  if ( !Pool2 )
  {
    return -1073741801;
  }
  *(_DWORD *)(a3 + 504) = Destination;
  *Pool2 = v18;
  *(_DWORD *)(*(_QWORD *)(a3 + 512) + 4LL) = DWORD1(v18);
  IsEnabledDeviceUsageNoInline = Feature_2275824952__private_IsEnabledDeviceUsageNoInline();
  v11 = *(_QWORD *)(a3 + 512);
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)(v11 + 8) = 0LL;
    if ( *((_QWORD *)&v18 + 1) )
    {
      v21 = 0LL;
      result = ObReferenceObjectByHandle(*((HANDLE *)&v18 + 1), 2u, (POBJECT_TYPE)SeTokenObjectType, a2, &v21, 0LL);
      if ( result < 0 )
      {
        return result;
      }
      v12 = ObOpenObjectByPointer(
              v21,
              0x200u,
              0LL,
              2u,
              (POBJECT_TYPE)SeTokenObjectType,
              0,
              (PHANDLE)(*(_QWORD *)(a3 + 512) + 8LL));
      ObfDereferenceObjectWithTag(v21, 'tlfD');
      if ( v12 < 0 )
      {
        return v12;
      }
    }
  }
  else
  {
    *(_QWORD *)(v11 + 8) = *((_QWORD *)&v18 + 1);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 512) + 40LL) = DWORD2(v20);
  result = SeCaptureSid((_BYTE *)v19, a2, v9, v10, Object, 1, (PSID *)(*(_QWORD *)(a3 + 512) + 16LL));
  if ( result >= 0 )
  {
    if ( *((_QWORD *)&v19 + 1) )
    {
      result = SeCaptureSidAndAttributesArray(
                 *((_QWORD **)&v19 + 1),
                 v20,
                 a2,
                 0LL,
                 0,
                 (__int64)HandleInformation,
                 (size_t)v15,
                 (PVOID *)(*(_QWORD *)(a3 + 512) + 24LL),
                 (unsigned int *)&v21);
      if ( result < 0 )
      {
        return result;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 512) + 32LL) = v20;
    }
    result = SeCaptureHandles(DWORD2(v17), v17, (_QWORD *)(a3 + 520));
    if ( result >= 0 )
    {
      *(_DWORD *)(a3 + 528) = DWORD2(v17);
    }
  }
  return result;
}
